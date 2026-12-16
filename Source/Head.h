constexpr const char* FileDate_Head = "2026-10-18 20:00";
#pragma once
#define WIN32_LEAN_AND_MEAN
#define VAR_NAME(x) #x
#include <WinSock2.h>
#include <stdio.h>
#include <windows.h>
#include <stdlib.h>
#include <math.h>
#include <iostream>
#include <Mmsystem.h>
#include <thread>
#include <cstring>
#include <TlHelp32.h>
#include <time.h>
#include <ctime>
#include <sstream>
#include <iomanip>
#include <compare>
#include <string>
#include <string_view>
#include <fstream>
#include <algorithm>
#include <cctype>
#include <tchar.h>
#include <vfw.h>
#include <vector>
#include <io.h>
#include <gdiplus.h>
#include <gdiplusgraphics.h>
#include <dwmapi.h>
#include <urlmon.h>
#include <sapi.h>
#include <ws2tcpip.h>
#include <d2d1.h>
#include <d2d1_1.h>
#include <d2d1_2.h>
#include <d2d1_3.h>
#include <d2d1helper.h>
#include <d3d11.h>
#include <dxgi1_2.h>
#include <d3dcompiler.h>
#include <DirectXMath.h>
#include <dwrite.h>
#include <wininet.h>
#include <winhttp.h>
#include <mmdeviceapi.h>
#include <endpointvolume.h>
#include <audioclient.h>
#include <mutex>
#include <map>
#include <shellapi.h>
#include <unordered_map>
#include <Mfapi.h>
#include <Mfidl.h>
#include <Mfreadwrite.h>
#include <random>
#include <format>
#include <wincodec.h>
#include <shlwapi.h>
#include <commdlg.h>
#include <shlobj.h>
#include <FileSystem>
#include <xaudio2.h>
#include <xaudio2fx.h>
#include <x3daudio.h>
#include <psapi.h>
#pragma comment(lib, "mfplat.lib")
#pragma comment(lib, "mfreadwrite.lib")
#pragma comment(lib, "mfuuid.lib")
#pragma comment(lib, "avrt.lib")
#pragma comment(lib, "wininet.lib")
#pragma comment(lib, "dwrite.lib")
#pragma comment(lib, "d2d1.lib")
#pragma comment(lib, "d3d11.lib")
#pragma comment(lib, "dxgi.lib")
#pragma comment(lib, "d3dcompiler.lib")
#pragma comment(lib, "winmm.lib")
#pragma comment(lib, "MSIMG32.lib")
#pragma comment(lib, "ws2_32.lib")
#pragma comment(lib, "gdiplus.lib")
#pragma comment(lib, "Dwmapi.lib")
#pragma comment(lib, "urlmon.lib")
#pragma comment(lib, "sapi.lib")
#pragma comment(lib, "ole32.lib")
#pragma comment(lib, "winhttp.lib")
#pragma comment(lib, "windowscodecs.lib")
#pragma comment(lib, "shlwapi.lib")
#pragma comment(lib, "xaudio2.lib")
#pragma comment(lib, "mfplat.lib")
#pragma comment(lib, "mfreadwrite.lib")
#pragma comment(lib, "mfuuid.lib")
#pragma comment(lib, "psapi.lib")
#pragma execution_character_set("utf-8")
using std::string, std::wstring, std::vector, std::unordered_map;
namespace Variable//变量
{
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline string Hex_String(uint64_t Value) {//10进制整数转换16进制字符转
        if (!Value)return "0x0";
        constexpr char HexChar[] = "0123456789ABCDEF";
        char Buffer[20]{}; char* Ptr = Buffer + sizeof(Buffer);
        auto v = Value; while (v > 0) { *(--Ptr) = HexChar[v & 0xF]; v >>= 4; }
        *(--Ptr) = 'x'; *(--Ptr) = '0';
        return string(Ptr, Buffer + sizeof(Buffer) - Ptr);
    }
    inline string Float_Precision(float Value, short Precision) { std::stringstream Final{}; Final << std::fixed << std::setprecision(Precision) << Value; return Final.str(); }//保留小数值 (防止字符串过长)
    inline bool String_Find(const string& Raw, const string& Find) { return Raw.find(Find) != string::npos; }//查找字符串内是否有特定字符串
    inline string String_Replace(string Raw, const string& From, const string& To) { const auto Start = Raw.find(From); if (Start != string::npos)Raw.replace(Start, From.length(), To); return Raw; }//替换特定字符串
    inline string String_Delete(string Raw, const string& Delete) { const auto Start = Raw.find(Delete); if (Start != string::npos)Raw.erase(Start, Delete.size()); return Raw; }//删除特定字符
    inline string String_Upper(string Raw) { transform(Raw.begin(), Raw.end(), Raw.begin(), [](unsigned char c) { return toupper(c); }); return Raw; }//字符串转大写
    inline string String_Lower(string Raw) { transform(Raw.begin(), Raw.end(), Raw.begin(), [](unsigned char c) { return tolower(c); }); return Raw; }//字符串转小写
    inline string String_TwoDigit(int Value) { if (Value < 10 && Value >= 0)return "0" + std::to_string(Value); else return std::to_string(Value); }//字符串最低位数
    inline string String_PlainLine(string Raw) { for (auto& Char : Raw)if (Char == '\n' || Char == '\r')Char = ' '; return Raw; }//删除字符串中的换行符
    inline int String_int(const string& Raw) { try { return stoi(Raw); } catch (...) { return 0; } }//string转int
    inline float String_float(const string& Raw) { try { return stof(Raw); } catch (...) { return 0; } }//string转float
    inline uint64_t String_uint(const string& Raw) { return static_cast<uint64_t>(strtoull(Raw.c_str(), 0, 0)); }//string转uint64_t
    inline wstring stringTowstring(const string& Raw) {//string转wstring
        if (Raw.empty())return {};
        const auto StringSize = MultiByteToWideChar(CP_UTF8, 0, Raw.c_str(), -1, 0, 0); if (StringSize <= 0)return {};
        wstring Result(StringSize, L'\0'); if (!MultiByteToWideChar(CP_UTF8, 0, Raw.c_str(), -1, Result.data(), StringSize))return {}; Result.pop_back();
        return Result;
    }
    inline string wstringTostring(const wstring& Raw) {//wstring转string
        if (Raw.empty())return {};
        const auto StringSize = WideCharToMultiByte(CP_UTF8, 0, Raw.c_str(), -1, 0, 0, 0, 0); if (StringSize <= 0)return {};
        string Result(StringSize, '\0'); if (!WideCharToMultiByte(CP_UTF8, 0, Raw.c_str(), -1, Result.data(), StringSize, 0, 0))return {}; Result.pop_back();
        return Result;
    }
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    struct Vector2//用来储存坐标数据 XY
    {
        float x{}, y{};
        constexpr Vector2(float x = 0.f, float y = 0.f) : x(x), y(y) {}
        template<typename Type> constexpr Vector2(Type Other) { x = Other.x, y = Other.y; }
        template<typename Type1, typename Type2> constexpr Vector2(Type1 OtherX, Type2 OtherY) { x = OtherX, y = OtherY; }
        constexpr bool operator==(const Vector2& Other) const { return x == Other.x && y == Other.y; }
        constexpr bool operator!=(const Vector2& Other) const { return x != Other.x || y != Other.y; }
        constexpr Vector2 operator-() const { return { -x, -y }; }
        constexpr Vector2 operator+(const Vector2& Other) const { return { x + Other.x, y + Other.y }; }
        constexpr Vector2 operator-(const Vector2& Other) const { return { x - Other.x, y - Other.y }; }
        constexpr Vector2& operator+=(const Vector2& Other) { x += Other.x, y += Other.y; return *this; }
        constexpr Vector2& operator-=(const Vector2& Other) { x -= Other.x, y -= Other.y; return *this; }
        constexpr Vector2 operator*(float Other) const { return { x * Other, y * Other }; }
        constexpr Vector2 operator/(float Other) const { if (!Other)return *this; return { x / Other, y / Other }; }
        constexpr Vector2& operator*=(float Other) { x *= Other, y *= Other; return *this; }
        constexpr Vector2& operator/=(float Other) { if (!Other)return *this; x /= Other, y /= Other; return *this; }
        constexpr Vector2 Reverse() const { return { y,x }; }
        constexpr Vector2 FlippedX() const { return { -x,y }; }
        constexpr Vector2 FlippedY() const { return { x,-y }; }
        inline bool IsZero(float Threshold = 0.001f) const { return fabsf(x) < Threshold && fabsf(y) < Threshold; }//判断是否为0
        constexpr size_t ID() const { return ((size_t)y << 16) | ((size_t)x & 0xFFFF); }//获取坐标唯一ID
        template<typename Identifier> inline Vector2 Animation(float Smooth = 10, size_t Key = 0) const//Vector2坐标动画
        {
            static unordered_map<size_t, Vector2> Storage{}; if (!Storage.count(Key))Storage[Key] = *this;
            if (Smooth <= 1) { Storage[Key] = *this; return Storage[Key]; }
            if (x > Storage[Key].x)Storage[Key].x += (x - Storage[Key].x) / Smooth; else if (x < Storage[Key].x)Storage[Key].x -= (Storage[Key].x - x) / Smooth;
            if (y > Storage[Key].y)Storage[Key].y += (y - Storage[Key].y) / Smooth; else if (y < Storage[Key].y)Storage[Key].y -= (Storage[Key].y - y) / Smooth;
            return Storage[Key];
        }
    };
    struct Vector3//用来储存坐标数据 XYZ
    {
        float x{}, y{}, z{};
        constexpr Vector3(float x = 0.f, float y = 0.f, float z = 0.f) : x(x), y(y), z(z) {}
        template<typename Type> constexpr Vector3(Type Other) { x = Other.x, y = Other.y, z = Other.z; }
        template<typename Type1, typename Type2, typename Type3> constexpr Vector3(Type1 OtherX, Type2 OtherY, Type3 OtherZ) { x = OtherX, y = OtherY, z = OtherZ; }
        constexpr bool operator==(const Vector3& Other) const { return x == Other.x && y == Other.y && z == Other.z; }
        constexpr bool operator!=(const Vector3& Other) const { return x != Other.x || y != Other.y || z != Other.z; }
        constexpr Vector3 operator-() const { return { -x, -y, -z }; }
        constexpr Vector3 operator+(const Vector3& Other) const { return { x + Other.x, y + Other.y, z + Other.z }; }
        constexpr Vector3 operator-(const Vector3& Other) const { return { x - Other.x, y - Other.y, z - Other.z }; }
        constexpr Vector3& operator+=(const Vector3& Other) { x += Other.x, y += Other.y, z += Other.z; return *this; }
        constexpr Vector3& operator-=(const Vector3& Other) { x -= Other.x, y -= Other.y, z -= Other.z; return *this; }
        constexpr Vector3 operator*(float Other) const { return { x * Other, y * Other, z * Other }; }
        constexpr Vector3 operator/(float Other) const { if (!Other)return *this; return { x / Other, y / Other, z / Other }; }
        constexpr Vector3& operator*=(float Other) { x *= Other, y *= Other, z *= Other; return *this; }
        constexpr Vector3& operator/=(float Other) { if (!Other)return *this; x /= Other, y /= Other, z /= Other; return *this; }
        constexpr Vector3 FlippedX() const { return { -x,y,z }; }
        constexpr Vector3 FlippedY() const { return { x,-y,z }; }
        constexpr Vector3 FlippedZ() const { return { x,y,-z }; }
        inline bool IsZero(float Threshold = 0.001f) const { return fabsf(x) < Threshold && fabsf(y) < Threshold && fabsf(z) < Threshold; }//判断是否为0
        constexpr Vector2 ToVec2() const { return Vector2{ x,y }; }//转换为Vec2
        constexpr size_t ID() const { return ((size_t)z << 20) | (((size_t)y & 0x3FF) << 10) | ((size_t)x & 0x3FF); }//获取唯一ID
        constexpr Vector3 ToAngle() const { constexpr float RAD_TO_DEG = 180.f / 3.1415926535f; return { atan2(-z, hypot(x, y)) * RAD_TO_DEG,atan2(y, x) * RAD_TO_DEG }; }
        constexpr DirectX::XMFLOAT3 ToDXF3(float Except = 1.f) const { return DirectX::XMFLOAT3(x / Except, y / Except, z / Except); }
        inline DirectX::XMVECTOR ToXMVEC(float w = 1.f) const { return DirectX::XMVectorSet(x, y, z, w); }
        inline Vector3 Normalize() const { const auto len = sqrt(x * x + y * y + z * z); if (!len)return {}; return { x / len, y / len, z / len }; }//归一化向量
        constexpr bool Mat_IsVisible() const { return z >= 0.01f; }//视角矩阵是否可见
        template<typename Identifier> inline Vector3 Animation(float Smooth = 10, size_t Key = 0) const//Vector3坐标动画
        {
            static unordered_map<size_t, Vector3> Storage{}; if (!Storage.count(Key))Storage[Key] = *this;
            if (Smooth <= 1) { Storage[Key] = *this; return Storage[Key]; }
            if (x > Storage[Key].x)Storage[Key].x += (x - Storage[Key].x) / Smooth; else if (x < Storage[Key].x)Storage[Key].x -= (Storage[Key].x - x) / Smooth;
            if (y > Storage[Key].y)Storage[Key].y += (y - Storage[Key].y) / Smooth; else if (y < Storage[Key].y)Storage[Key].y -= (Storage[Key].y - y) / Smooth;
            if (z > Storage[Key].z)Storage[Key].z += (z - Storage[Key].z) / Smooth; else if (z < Storage[Key].z)Storage[Key].z -= (Storage[Key].z - z) / Smooth;
            return Storage[Key];
        }
    };
    struct Vector4//用来储存颜色数据 RGBA
    {
        float r{}, g{}, b{}, a = 255;
        constexpr Vector4(float r = 0.f, float g = 0.f, float b = 0.f, float a = 255.f) : r(r), g(g), b(b), a(a) {}
        template<typename Type> constexpr Vector4(Type Other) { r = Other.r, g = Other.g, b = Other.b, a = Other.a; }
        template<typename Type1, typename Type2, typename Type3, typename Type4> constexpr Vector4(Type1 OtherR, Type2 OtherG, Type3 OtherB, Type4 OtherA) { r = OtherR, g = OtherG, b = OtherB, a = OtherA; }
        constexpr bool operator==(const Vector4& Other) const { return r == Other.r && g == Other.g && b == Other.b && a == Other.a; }
        constexpr bool operator!=(const Vector4& Other) const { return r != Other.r || g != Other.g || b != Other.b || a != Other.a; }
        constexpr Vector4 operator+(const Vector4& Other) const { return { r + Other.r, g + Other.g, b + Other.b, a }; }
        constexpr Vector4 operator-(const Vector4& Other) const { return { r - Other.r, g - Other.g, b - Other.b, a }; }
        constexpr Vector4& operator+=(const Vector4& Other) { r += Other.r, g += Other.g, b += Other.b, a += Other.a; return *this; }
        constexpr Vector4& operator-=(const Vector4& Other) { r -= Other.r, g -= Other.g, b -= Other.b, a -= Other.a; return *this; }
        constexpr Vector4 operator*(float Other) const { return { r * Other, g * Other, b * Other, a }; }
        constexpr Vector4 operator/(float Other) const { if (!Other)return *this; return { r / Other, g / Other, b / Other, a }; }
        constexpr Vector4 operator*=(float Other) { r *= Other, g *= Other, b *= Other; return *this; }
        constexpr Vector4 operator/=(float Other) { if (!Other)return *this; r /= Other, g /= Other, b /= Other; return *this; }
        constexpr Vector4 UNORM() const { constexpr float Inv = 1.f / 255.f; return { r * Inv, g * Inv, b * Inv, a * Inv }; }//归一化向量
        inline bool IsZero(float Threshold = 1e-2f) const { return fabsf(r) < Threshold && fabsf(g) < Threshold && fabsf(b) < Threshold && fabsf(a) < Threshold; }//判断是否为0
        constexpr size_t Pack(int Step = 4) const { return (size_t(r / Step) << 24) | (size_t(g / Step) << 16) | (size_t(b / Step) << 8) | size_t(a / Step); }//获取编码
        constexpr Vector4 Alpha(int Alpha) const { return { r, g, b, Alpha }; }//原基础上修改透明度
        constexpr Vector4 Reverse() const { return { 255 - r, 255 - g, 255 - b, a }; }//反色
        constexpr Vector4 Limit() { r = min(max(r, 0.f), 255.f), g = min(max(g, 0.f), 255.f), b = min(max(b, 0.f), 255.f), a = min(max(a, 0.f), 255.f); return *this; }//限制颜色值过量 (0~255)
        constexpr Vector4 Min_Bri(int Bright = 0) const { return { max(r, Bright),max(g, Bright),max(b, Bright),a }; }//最小亮度
        constexpr Vector4 Max_Bri(int Bright = 0) const { return { min(r, Bright),min(g, Bright),min(b, Bright),a }; }//最大亮度
        constexpr string Hex(bool RemoveAlpha = false) const { if (RemoveAlpha)return std::format("#{:02X}{:02X}{:02X}", (int)r, (int)g, (int)b); return std::format("#{:02X}{:02X}{:02X}{:02X}", (int)r, (int)g, (int)b, (int)a); }//转换16进制字符串
        constexpr DirectX::XMFLOAT3 ToDXF3(float Except = 255.f) const { return DirectX::XMFLOAT3(r / Except, g / Except, b / Except); }
        constexpr DirectX::XMFLOAT4 ToDXF4(float Except = 255.f) const { return DirectX::XMFLOAT4(r / Except, g / Except, b / Except, a / Except); }
        template<typename Identifier> inline Vector4 Animation(float Smooth = 10, size_t Key = 0) const//Vector4颜色动画
        {
            static unordered_map<size_t, Vector4> Storage{}; if (!Storage.count(Key))Storage[Key] = *this;
            if (Smooth <= 1) { Storage[Key] = *this; return Storage[Key]; }
            if (r > Storage[Key].r)Storage[Key].r += (r - Storage[Key].r) / Smooth + 1; else if (r < Storage[Key].r)Storage[Key].r -= (Storage[Key].r - r) / Smooth + 1;
            if (g > Storage[Key].g)Storage[Key].g += (g - Storage[Key].g) / Smooth + 1; else if (g < Storage[Key].g)Storage[Key].g -= (Storage[Key].g - g) / Smooth + 1;
            if (b > Storage[Key].b)Storage[Key].b += (b - Storage[Key].b) / Smooth + 1; else if (b < Storage[Key].b)Storage[Key].b -= (Storage[Key].b - b) / Smooth + 1;
            if (a > Storage[Key].a)Storage[Key].a += (a - Storage[Key].a) / Smooth + 1; else if (a < Storage[Key].a)Storage[Key].a -= (Storage[Key].a - a) / Smooth + 1;
            return Storage[Key];
        }
    };
    inline Vector3 CalculateAngle(const Vector3& Local_Pos, const Vector3& Target_Pos, const Vector3& ViewAngle = { 0,0,0 }) { return (Target_Pos - Local_Pos).ToAngle() - ViewAngle; }
    struct ViewMatrix { float matrix[4][4]; float* operator[](int index) { return matrix[index]; } const float* operator[](int index) const { return matrix[index]; } };//视角矩阵
    inline ViewMatrix CreateViewMatrix(float Width, float Height, const Vector3& CameraPosition, const Vector2& CameraAngle, float Fov = 90)//相机数据转换视角矩阵
    {
        constexpr float Deg2Rad = 0.01745329251994329577f;
        const float SP = sin(CameraAngle.x * Deg2Rad), CP = cos(CameraAngle.x * Deg2Rad), SY = sin(CameraAngle.y * Deg2Rad), CY = cos(CameraAngle.y * Deg2Rad);
        const Vector3 Forward = { CP * SY,SP,CP * CY }, Right = { CY,0,-SY }, Up = { -SP * SY,CP,-SP * CY };
        const float Aspect = Width / Height, F = 1.f / tanf(Fov * 0.5f * Deg2Rad);
        ViewMatrix M{};
        M[0][0] = Right.x * F / Aspect, M[0][1] = Right.y * F / Aspect, M[0][2] = Right.z * F / Aspect, M[0][3] = -(Right.x * CameraPosition.x + Right.y * CameraPosition.z + Right.z * CameraPosition.y) * F / Aspect;
        M[1][0] = Up.x * F, M[1][1] = Up.y * F, M[1][2] = Up.z * F, M[1][3] = -(Up.x * CameraPosition.x + Up.y * CameraPosition.z + Up.z * CameraPosition.y) * F;
        M[3][0] = Forward.x, M[3][1] = Forward.y, M[3][2] = Forward.z, M[3][3] = -(Forward.x * CameraPosition.x + Forward.y * CameraPosition.z + Forward.z * CameraPosition.y);
        return M;
    }
    inline Vector3 WorldToScreen(float Width, float Height, const Vector3& Position, const ViewMatrix& Matrix)//世界坐标转换屏幕坐标
    {
        const float ClipW = Position.x * Matrix[3][0] + Position.y * Matrix[3][1] + Position.z * Matrix[3][2] + Matrix[3][3];
        if (ClipW <= 0.001f)return { 0,0,0 };
        const float ClipX = Position.x * Matrix[0][0] + Position.y * Matrix[0][1] + Position.z * Matrix[0][2] + Matrix[0][3];
        const float ClipY = Position.x * Matrix[1][0] + Position.y * Matrix[1][1] + Position.z * Matrix[1][2] + Matrix[1][3];
        return { max(Width * 0.5f * (1.f + ClipX * 1.f / ClipW),-5000), Height * 0.5f * (1.f - ClipY * 1.f / ClipW), ClipW };
    }
    inline Vector3 WorldToScreen_DirectX(float Width, float Height, const Vector3& Position, const ViewMatrix& Matrix)//世界坐标转换屏幕坐标
    {
        const float ClipW = Position.x * Matrix[3][0] + Position.z * Matrix[3][1] + Position.y * Matrix[3][2] + Matrix[3][3];
        if (ClipW <= 0.001f)return { 0,0,0 };
        const float ClipX = Position.x * Matrix[0][0] + Position.z * Matrix[0][1] + Position.y * Matrix[0][2] + Matrix[0][3];
        const float ClipY = Position.x * Matrix[1][0] + Position.z * Matrix[1][1] + Position.y * Matrix[1][2] + Matrix[1][3];
        return { max(Width * 0.5f * (1.f + ClipX * 1.f / ClipW),-5000), Height * 0.5f * (1.f - ClipY * 1.f / ClipW), ClipW };
    }
    struct Vertex { Vector3 vertex{}, normal{}, texture{}, barycentric{}; };//顶点数据 (顶点,法线,贴图,重心)
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline float Coor_Dis_2D(const Vector2& Start, const Vector2& End) { return hypot(Start.x - End.x, Start.y - End.y); }//2D坐标计算距离
    inline float Coor_Dis_3D(const Vector3& Start, const Vector3& End) { return hypot(hypot(Start.x - End.x, Start.y - End.y), Start.z - End.z); }//3D坐标计算距离
    inline Vector2 Pos_Angle(Vector3 Origin, Vector3 Target) {//坐标转角度
        constexpr float RadToDeg = 180.f / 3.1415926535f; const auto PointDis = Target - Origin;
        return { fmodf(atan2(PointDis.y, PointDis.x) * RadToDeg, 360.f),atan2(PointDis.z, sqrt(PointDis.x * PointDis.x + PointDis.y * PointDis.y)) * RadToDeg };
    }
    inline Vector2 Ang_Pos_2D(float Distance, float Angle) {//角度转坐标2D
        const float Radian = (fmodf(Angle, 360) * 3.1415926f) / 180.f;
        return { Distance * sin(Radian),Distance * cos(Radian) };
    }
    inline Vector3 Ang_Pos_3D(float Distance, Vector2 Angle) {//角度距离转坐标
        const Vector3 Radian = { Angle.y * 3.1415926f / 180.f,Angle.x * 3.1415926f / 180.f };
        return { Distance * cos(Radian.y) * sin(Radian.x),Distance * cos(Radian.y) * cos(Radian.x),Distance * sin(Radian.y) };
    }
    inline Vector3 Ang_Pos_3D_Reverse(float Distance, Vector2 Angle) {//角度距离转逆转坐标
        const Vector3 Radian = { (Angle.y - 90) * 3.1415926f / 180.f * -1,Angle.x * 3.1415926f / 180.f * -1 };
        return { Distance * cos(Radian.y) * sin(Radian.x),Distance * cos(Radian.y) * cos(Radian.x),Distance * sin(Radian.y) };
    }
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    template<typename Identifier> inline float Animation(float Value, float Speed, int64_t Key = 0)//平滑动画效果
    {
        thread_local unordered_map<int64_t, float> CacheValue{};
        thread_local unordered_map<int64_t, int64_t> OldTick{};
        const auto Tick = duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count();
        if (!CacheValue.count(Key)) { CacheValue[Key] = Value; OldTick[Key] = Tick; }
        if (Speed <= 0.0f) { CacheValue[Key] = Value; OldTick[Key] = Tick; return CacheValue[Key]; }
        const float dt = (Tick - OldTick[Key]) * 0.001f; OldTick[Key] = Tick;
        CacheValue[Key] += (Value - CacheValue[Key]) * (1.f - std::exp(-(120.f / Speed) * dt));
        return CacheValue[Key];
    }
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    template<typename Identifier, typename Type> inline bool Get_ChangeState_b(const Type& Value) { static Type Old_Value{}; if (Value != Old_Value) { Old_Value = Value; return true; } return false; }//检测值是否变化
    template<typename Identifier, typename Type> inline Type Get_ChangeState_c(const Type& Value) { static Type Old_Value{}; const auto ChangedValue = Value - Old_Value; if (Value != Old_Value)Old_Value = Value; return ChangedValue; }//检测值是否变化
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
}
namespace System//系统
{
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline double Tick() { return std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count(); }//本地系统滴答值
    inline void PlayMemSound(const void* Data) { PlaySound(LPCWSTR(Data), 0, SND_MEMORY | SND_ASYNC); }//播放内存声音
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline Variable::Vector4 RainbowColor(float Speed, float Alpha = 255) { const auto FloatingTime = fmod(Tick(), 99999.f) / Speed; return { sin(FloatingTime) * 127.f + 128.f, sin(FloatingTime + 2) * 127.f + 128.f, sin(FloatingTime + 4) * 127.f + 128.f,Alpha }; }//彩虹色值 速度越大越慢
    template<typename Identifier> inline const vector<Variable::Vector4>& RainbowColor_vec(size_t Amount, float Speed, float Alpha = 255) {//多段彩虹色值 速度越大越慢
        thread_local vector<Variable::Vector4> Vector{};
        if (Amount <= 0) { Vector.clear(); return Vector; }
        if (Amount != Vector.size())Vector.resize(Amount);
        const auto FloatingTime = fmod(Tick(), 99999.f) / Speed;
        for (size_t i = 0; i < Amount; ++i)Vector[i] = { sin(FloatingTime - i) * 127.f + 128.f, sin(FloatingTime + 2 - i) * 127.f + 128.f, sin(FloatingTime + 4 - i) * 127.f + 128.f,Alpha };
        return Vector;
    }
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline double FloatingValue(float Speed) { return (sin(fmod(Tick(), 99999.f) / Speed) + 1.f) / 2.f; }//浮动值 速度越大越慢
    template<typename Identifier> inline const vector<double>& FloatingValue_vec(size_t Amount, float Speed) {//多段浮动值 速度越大越慢
        thread_local vector<double> Vector{};
        if (Amount <= 0) { Vector.clear(); return Vector; }
        if (Amount != Vector.size())Vector.resize(Amount);
        for (size_t i = 0; i < Amount; ++i)Vector[i] = (sin(fmod(Tick(), 99999.f) / Speed - i) + 1.f) / 2.f;
        return Vector;
    }
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline void Open_Website(const string& Link) { ShellExecuteW(0, L"open", Variable::stringTowstring(Link).c_str(), 0, 0, SW_SHOWNORMAL); }//打开浏览器网址
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline SYSTEMTIME Time() { SYSTEMTIME SystemTime{}; GetLocalTime(&SystemTime); return SystemTime; }//获取系统时间
    inline string Date_String() {//获取格式系统日期
        string Date = "0000-00-00"; SYSTEMTIME SystemTime{}; GetLocalTime(&SystemTime);
        Date[0] = (SystemTime.wYear / 1000) + '0'; Date[1] = ((SystemTime.wYear / 100) % 10) + '0';
        Date[2] = ((SystemTime.wYear / 10) % 10) + '0'; Date[3] = (SystemTime.wYear % 10) + '0';
        Date[5] = (SystemTime.wMonth / 10) + '0'; Date[6] = (SystemTime.wMonth % 10) + '0';
        Date[8] = (SystemTime.wDay / 10) + '0'; Date[9] = (SystemTime.wDay % 10) + '0';
        return Date;
    }
    inline string Time_String() {//获取格式系统时间
        string Time = "00:00:00"; SYSTEMTIME SystemTime{}; GetLocalTime(&SystemTime);
        Time[0] = (SystemTime.wHour / 10) + '0'; Time[1] = (SystemTime.wHour % 10) + '0';
        Time[3] = (SystemTime.wMinute / 10) + '0'; Time[4] = (SystemTime.wMinute % 10) + '0';
        Time[6] = (SystemTime.wSecond / 10) + '0'; Time[7] = (SystemTime.wSecond % 10) + '0';
        return Time;
    }
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline bool Create_Folder(const string& FileName) { return CreateDirectoryW(Variable::stringTowstring(FileName).c_str(), 0); }//创建空文件夹
    inline bool Delete_File(const string& FileName) { return DeleteFileW(Variable::stringTowstring(FileName).c_str()); }//删除任何文件
    inline bool Judge_File(const string& FileName) { return _waccess(Variable::stringTowstring(FileName).c_str(), 0) != -1; }//判断文件or文件夹是否存在
    inline string Get_File(const string& FileName, size_t Row = 1) {//获取文件信息中的特定行数
        std::ifstream File(Variable::stringTowstring(FileName).c_str()); if (!File.is_open())return {};
        string ReadBuffer{}; for (size_t i = 0; i < Row; i++)getline(File, ReadBuffer); return ReadBuffer;
    }
    inline void Set_File(const string& FileName, const string& Content = "", bool Append = false) {//改写任何文件
        std::fstream File(Variable::stringTowstring(FileName).c_str(), Append ? std::ios::app : std::ios::out);
        if (File.is_open() && !Content.empty())File << Content;
    }
    inline string Get_SystemFolder(const KNOWNFOLDERID& FolderID) {//获取系统特定文件夹路径
        PWSTR PszPath{}; string StrPath = "";
        if (SUCCEEDED(SHGetKnownFolderPath(FolderID, KF_FLAG_DEFAULT, 0, &PszPath)))
            StrPath = Variable::wstringTostring(PszPath);
        CoTaskMemFree(PszPath);
        return StrPath;
    }
    inline string Get_File_Var(const string& FileName, const string& VariableName, int SkipNum = 0) {//获取文件信息中的变量内容
        const auto FileNameW = Variable::stringTowstring(FileName);
        if (_waccess(FileNameW.c_str(), 0) != -1) {//当文件存在时
            std::ifstream File(FileNameW.c_str()); if (File.is_open()) {
                string LineStr = "";//将文件流对象与文件连接起来 
                while (std::getline(File, LineStr)) {//行列遍历
                    if (LineStr.find(VariableName + " = ") != string::npos) {//当找到变量
                        if (SkipNum) { --SkipNum; continue; }//跳过
                        if (LineStr.find("//") != string::npos)LineStr.erase(LineStr.find("//"));//擦除掉注释
                        LineStr.erase(0, LineStr.find("=") + 2);//擦除变量值前缀
                        while (!LineStr.empty() && LineStr.back() == ' ')LineStr.pop_back();//去掉尾部空格
                        if (LineStr.back() == ';')LineStr.pop_back();//去掉结尾分号
                        if (LineStr.front() == '"' && LineStr.back() == '"') { LineStr.erase(0, 1); LineStr.pop_back(); }//如果为字符串时擦除掉""
                        return LineStr;//返回最终的变量值字符串
                    }
                }
            }
        }
        return "";
    }
    inline vector<string> Traversal_FindFile(const string& FileLocation, const string& Format, bool Erase_Format = false) {//通过遍历的方式获取目录下的所有文件
        vector<string> FileList{}; _wfinddata64i32_t FileInfo{}; const auto FileHandle = _wfindfirst64i32(Variable::stringTowstring(FileLocation.empty() ? "*" : FileLocation).c_str(), &FileInfo);
        if (FileHandle == -1)return {};
        do {
            auto FileName = Variable::wstringTostring(FileInfo.name);//未知类型转换为字符串
            if (FileName.ends_with(Format)) {
                if (Erase_Format)FileName.erase(FileName.size() - Format.size());//擦除格式 只输出名称
                FileList.push_back(FileName);//只输出指定格式
            }
        } while (!_wfindnext64i32(FileHandle, &FileInfo));//遍历所有文件
        _findclose(FileHandle);//关闭文件句柄
        return FileList;//最终返回文件列表
    }
    inline void DataToFile(const string& CreateFileName, const void* Data, size_t DataSize) {//二进制数据导出文件
        if (CreateFileName.empty())return;
        std::ofstream FileStream(Variable::stringTowstring(CreateFileName).c_str(), std::ios::binary);
        FileStream.write(reinterpret_cast<const char*>(Data), DataSize); FileStream.close();
    }
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    template<typename Type> inline Type Rand_Number(Type Min, Type Max) {//随机数字
        thread_local std::mt19937_64 RandomDevice(std::random_device{}());
        if constexpr (std::is_integral_v<Type>) { std::uniform_int_distribution<Type> Distribution(Min, Max); return Distribution(RandomDevice); }
        else { std::uniform_real_distribution<Type> Distribution(Min, Max); return Distribution(RandomDevice); }
    }
    inline void Self_Restart() {//重启自身程序
        TCHAR szPath[MAX_PATH]{}; GetModuleFileName(0, szPath, MAX_PATH);
        STARTUPINFO si{ sizeof(si) }; PROCESS_INFORMATION pi{};
        TCHAR cmdLine[MAX_PATH]; _tcscpy_s(cmdLine, szPath);
        if (CreateProcess(szPath, cmdLine, 0, 0, 0, 0, 0, 0, &si, &pi))exit(0);//创建自身克隆体
        CloseHandle(pi.hProcess); CloseHandle(pi.hThread);
    }
    inline string Get_UserName() {//获取用户名
        wchar_t szBuffer[MAX_PATH]{}; DWORD dwLen = _countof(szBuffer);
        if (GetUserNameW(szBuffer, &dwLen))return Variable::wstringTostring(szBuffer);
        return "Unknown";
    }
    inline float Get_CurrentCPUUsage() {//获取当前程序CPU占用率
        static ULARGE_INTEGER lastCPU{}, lastSysCPU{}, lastUserCPU{};
        static int numProcessors{}; static HANDLE selfHandle{};
        if (!numProcessors) {
            SYSTEM_INFO sysInfo{}; FILETIME ftime{}, fsys{}, fuser{};
            GetSystemInfo(&sysInfo); numProcessors = sysInfo.dwNumberOfProcessors;
            selfHandle = GetCurrentProcess();
            GetSystemTimeAsFileTime(&ftime);
            memcpy(&lastCPU, &ftime, sizeof(FILETIME));
            GetProcessTimes(selfHandle, &ftime, &ftime, &fsys, &fuser);
            memcpy(&lastSysCPU, &fsys, sizeof(FILETIME));
            memcpy(&lastUserCPU, &fuser, sizeof(FILETIME));
        }
        FILETIME ftime{}, fsys{}, fuser{}; ULARGE_INTEGER now{}, sys{}, user{};
        GetSystemTimeAsFileTime(&ftime); memcpy(&now, &ftime, sizeof(FILETIME));
        GetProcessTimes(selfHandle, &ftime, &ftime, &fsys, &fuser); memcpy(&sys, &fsys, sizeof(FILETIME)); memcpy(&user, &fuser, sizeof(FILETIME));
        auto percent = (static_cast<double>((sys.QuadPart - lastSysCPU.QuadPart) + (user.QuadPart - lastUserCPU.QuadPart)) / (now.QuadPart - lastCPU.QuadPart)) / numProcessors;
        lastCPU = now; lastUserCPU = user; lastSysCPU = sys;
        if (percent < 0)percent = 0; else if (percent > 1)percent = 1;
        return percent * 100.f;
    }
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline void Mouse_Move(int X, int Y) { mouse_event(MOUSEEVENTF_MOVE, X, Y, 0, 0); }//移动鼠标至附加坐标 (可实现游戏内改变视觉角度)
    inline Variable::Vector2 Get_MousePos() { POINT MousePos{}; GetCursorPos(&MousePos); return { MousePos.x, MousePos.y }; }//获取鼠标坐标
    inline void Set_MousePos(Variable::Vector2 Pos) { SetCursorPos(Pos.x, Pos.y); }//修改鼠标坐标
    inline bool Get_Key(int KeyCode) { return GetAsyncKeyState(KeyCode) & 0x8000; }//获取特定按键是否被按下
    inline bool Get_Key_Onest(int KeyCode) { if (GetAsyncKeyState(KeyCode) & 0x8000) { keybd_event(KeyCode, 0, KEYEVENTF_KEYUP, 0); return true; } return false; }//获取特定按键是否被按下 (只触发一次)
    inline int Get_Key_LastPressed() {//获取最后一个被按下的按键
        static bool Pressed[256]{}; for (int Key = 0; Key < 256; ++Key) {
            const bool Now = GetAsyncKeyState(Key) & 0x8000;
            if (Now && !Pressed[Key]) { Pressed[Key] = Now; return Key; }
            Pressed[Key] = Now;
        }
        return 0;
    }
    template<typename Identifier> inline bool Get_Key_IsUp(int KeyCode) {//获取特定按键是否被松开
        const auto KeyState = GetAsyncKeyState(KeyCode) & 0x8000;
        static bool UpValue = false; if (KeyState)UpValue = false;
        if (!KeyState && !UpValue) { UpValue = true; return true; }
        return false;
    }
    template<typename Identifier> inline bool Get_Key_Toggle(int KeyCode) {//切换模式按键触发 另一种写法: GetKeyState(VK_TAB)
        static bool State = true;
        if (GetAsyncKeyState(KeyCode) & 0x8000) { keybd_event(KeyCode, 0, KEYEVENTF_KEYUP, 0); State = !State; }
        return State;
    }
    inline void Key_Con_HWND(HWND WindowHWND, int KeyCode, bool Way = false) {//向指定窗口按下或松开特定按键
        if (Way)PostMessage(WindowHWND, WM_KEYDOWN, KeyCode, Way ? 0x00000001 : 0xC0000001);
        else PostMessage(WindowHWND, WM_KEYUP, KeyCode, Way ? 0x00000001 : 0xC0000001);
    }
    inline void Key_Click_HWND(HWND WindowHWND, int KeyCode, int Delay = 0) {//向指定窗口按下弹起键盘上的某个键位
        SendMessage(WindowHWND, WM_KEYDOWN, KeyCode, 1); Sleep(Delay);
        SendMessage(WindowHWND, WM_KEYUP, KeyCode, 1); Sleep(Delay);
    }
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline void Sleep_ms(double Interval) { if (Interval <= 0.0)return; timeBeginPeriod(1); Sleep(Interval); timeEndPeriod(1); }//精度更高的Sleep函数
    template<typename Identifier> inline bool Sleep_Tick(double Interval) {//无阻塞线程定时器
        if (Interval <= 0.0)return true;
        static double OldTick{}; const double CurrentTick = duration_cast<std::chrono::duration<double, std::milli>>(std::chrono::steady_clock::now().time_since_epoch()).count();
        if (CurrentTick - OldTick >= Interval) { OldTick = CurrentTick; return true; }
        else return false;
    }
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    class URL_Read//读取URL字符串
    {
    private:
        vector<string> File_Content{};//文件内容缓存变量
        inline bool DownloadToMemory(const string& URL, string& Content)//将文件内容下载至内存
        {
            bool bSuccess = false;
            using SafeHttpHandle = std::unique_ptr<void, decltype(&WinHttpCloseHandle)>;
            Content.clear(); URL_COMPONENTS URLCOM{}; URLCOM.dwStructSize = sizeof(URLCOM); wchar_t c_host[2048]{}, c_path[2048]{};
            URLCOM.lpszHostName = c_host; URLCOM.dwHostNameLength = _countof(c_host);
            URLCOM.lpszUrlPath = c_path; URLCOM.dwUrlPathLength = _countof(c_path);
            if (WinHttpCrackUrl(Variable::stringTowstring(URL).c_str(), 0, 0, &URLCOM))
            {
                wchar_t szBuffer[MAX_PATH]{}; DWORD dwLen = _countof(szBuffer); GetComputerNameW(szBuffer, &dwLen);
                SafeHttpHandle hSession(WinHttpOpen(szBuffer, WINHTTP_ACCESS_TYPE_AUTOMATIC_PROXY, 0, 0, 0), &WinHttpCloseHandle);
                if (hSession)
                {
                    WinHttpSetTimeouts(hSession.get(), 10000, 10000, 10000, 20000);
                    SafeHttpHandle hConnect(WinHttpConnect(hSession.get(), wstring(URLCOM.lpszHostName, URLCOM.dwHostNameLength).c_str(), INTERNET_DEFAULT_HTTPS_PORT, 0), &WinHttpCloseHandle);
                    if (hConnect)
                    {
                        SafeHttpHandle hRequest(WinHttpOpenRequest(hConnect.get(), L"GET", wstring(URLCOM.lpszUrlPath, URLCOM.dwUrlPathLength).c_str(), 0, 0, 0, WINHTTP_FLAG_SECURE), &WinHttpCloseHandle);
                        if (hRequest)
                        {
                            if (WinHttpSendRequest(hRequest.get(), 0, 0, 0, 0, 0, 0) && WinHttpReceiveResponse(hRequest.get(), 0))
                            {
                                char Buffer[8192]; DWORD Downloaded = 0;
                                while (true)
                                {
                                    if (!WinHttpReadData(hRequest.get(), Buffer, sizeof(Buffer), &Downloaded) || !Downloaded)break;
                                    Content.append(Buffer, Downloaded);
                                }
                                bSuccess = true;
                            }
                        }
                    }
                }
            }
            return bSuccess;
        }
    public:
        inline const vector<string>& Content() { return File_Content; }//获取文件内容
        inline bool Store_Mem(const string& URL)//将文件内容写入变量
        {
            File_Content.clear();//重置内容变量
            string Content{}; if (!DownloadToMemory(URL, Content))return false;//下载网站内容至内存
            std::istringstream Stream(Content); string Line = "";
            while (std::getline(Stream, Line))//分行
            {
                if (!Line.empty() && Line.back() == '\r')Line.pop_back();//去掉尾部换行符
                File_Content.push_back(Line);
            }
            return true;
        }
        inline string Read_Var(const string& VariableName, size_t SkipCount = 0)//获取文件内变量内容
        {
            for (const auto& RawLine : File_Content)//行列遍历
            {
                string LineStr = RawLine;//类型转换
                if (LineStr.find(VariableName + " = ") != string::npos)//当找到变量
                {
                    if (SkipCount) { --SkipCount; continue; }//跳过
                    if (LineStr.find("//") != string::npos)LineStr.erase(LineStr.find("//"), LineStr.size());//擦除掉注释
                    LineStr.erase(0, LineStr.find("=") + 2);//擦除变量值前缀
                    while (!LineStr.empty() && LineStr.back() == ' ')LineStr.pop_back();//去掉尾部空格
                    if (!LineStr.empty() && LineStr.back() == '\r')LineStr.pop_back();//去掉尾部换行符
                    if (!LineStr.empty() && LineStr.back() == ';')LineStr.pop_back();//去掉结尾分号
                    if (LineStr.size() >= 2 && LineStr.front() == '"' && LineStr.back() == '"') { LineStr.erase(0, 1); LineStr.erase(LineStr.size() - 1); }//如果为字符串时擦除掉""
                    return LineStr;//返回最终的变量值字符串
                }
            }
            return "";
        }
    };
    class SystemVolume//获取或修改系统音量
    {
    private:
        IMMDeviceEnumerator* pEnumerator{}; IMMDevice* pDevice{}; IAudioMeterInformation* pMeterInfo{}; IAudioEndpointVolume* pEndpointVolume{};
        float LastSetVolume = -1; bool bSuccess = false, bNeedUninit = false;
        template<typename Type> inline void SafeRelease(Type*& Pointer) { if (Pointer) { Pointer->Release(); Pointer = nullptr; } }//安全释放指针
    public:
        inline SystemVolume()//初始化设备枚举器
        {
            const auto Hresult = CoInitializeEx(0, COINIT_MULTITHREADED); if (SUCCEEDED(Hresult))bNeedUninit = true; else if (Hresult != RPC_E_CHANGED_MODE)return;//初始化COM
            if (SUCCEEDED(CoCreateInstance(__uuidof(MMDeviceEnumerator), 0, CLSCTX_ALL, IID_PPV_ARGS(&pEnumerator))))//嵌套结构
            {
                if (SUCCEEDED(pEnumerator->GetDefaultAudioEndpoint(eRender, eConsole, &pDevice)))
                {
                    if (SUCCEEDED(pDevice->Activate(__uuidof(IAudioMeterInformation), CLSCTX_ALL, 0, (void**)&pMeterInfo)) && SUCCEEDED(pDevice->Activate(__uuidof(IAudioEndpointVolume), CLSCTX_ALL, 0, (void**)&pEndpointVolume)))bSuccess = true;//全部接口安全拿到
                    if (!bSuccess) { SafeRelease(pEndpointVolume); SafeRelease(pMeterInfo); }//如果Activate失败则释放pDevice
                }
                if (!bSuccess)SafeRelease(pDevice);
            }
            if (!bSuccess) { SafeRelease(pEnumerator); if (bNeedUninit) { CoUninitialize(); bNeedUninit = false; } }
        }
        inline ~SystemVolume()//释放资源
        {
            if (bSuccess) { SafeRelease(pEndpointVolume); SafeRelease(pMeterInfo); SafeRelease(pDevice); SafeRelease(pEnumerator); bSuccess = false; }
            if (bNeedUninit) { CoUninitialize(); bNeedUninit = false; }
        }
        inline float GetPeak()//获取实时播放声音大小
        {
            if (!bSuccess || !pMeterInfo)return 0;
            float VolumeValue{}; pMeterInfo->GetPeakValue(&VolumeValue);
            return VolumeValue;
        }
        inline float GetVolume()//获取系统音量大小
        {
            if (!bSuccess || !pEndpointVolume)return 0;
            float VolumeLevel{}; pEndpointVolume->GetMasterVolumeLevelScalar(&VolumeLevel);
            return VolumeLevel;
        }
        inline void SetVolume(float Volume = 0.5f)//修改系统音量大小
        {
            if (!bSuccess || !pEndpointVolume)return;
            Volume = min(max(Volume, 0.f), 1.f);//限制大小 0~1
            if (LastSetVolume != Volume) { pEndpointVolume->SetMasterVolumeLevelScalar(Volume, 0); LastSetVolume = Volume; }//修改设备播放声音大小
        }
    };
    class Config//参数文件保存系统
    {
    private:
        string In_FileName{}, In_FileCache{}; vector<string> In_ConfigVar{};//参数文件名和文件缓存
        void XorCrypt(string& Data) { for (size_t i = 0; i < Data.size(); ++i)Data[i] ^= i * 0x1337; }//简单异或加密解密
        string GetVariable(const string& VariableName)//获取参数文件内变量
        {
            if (In_FileCache.empty())//如果缓存为空则读取文件内容到缓存
            {
                std::ifstream ConfigFile(Variable::stringTowstring(In_FileName).c_str(), std::ios::binary); if (!ConfigFile.is_open())return "";
                In_FileCache.assign((std::istreambuf_iterator<char>(ConfigFile)), std::istreambuf_iterator<char>());
                ConfigFile.close(); XorCrypt(In_FileCache);//释放资源和解密字符串
            }
            const auto VarKey = VariableName + "="; uint64_t VarKeyPos{};
            while (true)
            {
                VarKeyPos = In_FileCache.find(VarKey, VarKeyPos);
                if (VarKeyPos == string::npos)return "0";//防止崩溃
                if (!VarKeyPos || In_FileCache[VarKeyPos - 1] == ';')break;
                VarKeyPos += VarKey.size();
            }
            const auto ValuePos = VarKeyPos + VarKey.size();
            const auto ValueEndPos = In_FileCache.find(';', ValuePos); if (ValueEndPos == string::npos)return "";
            auto ReturnStr = In_FileCache.substr(ValuePos, ValueEndPos - ValuePos);
            while (!ReturnStr.empty() && ReturnStr.back() == ' ')ReturnStr.pop_back();
            if (ReturnStr.front() == '"' && ReturnStr.back() == '"') { ReturnStr.erase(0, 1); ReturnStr.pop_back(); }
            return ReturnStr;
        }
    public:
        Config(const string& FileName) { In_FileName = FileName, In_FileCache = ""; In_ConfigVar = {}; }
        inline void SaveConfig()//保存参数文件
        {
            std::ofstream ConfigFile(Variable::stringTowstring(In_FileName).c_str(), std::ios::binary); if (!ConfigFile.is_open())return;//打开文件流对象
            string FileInfo = ""; for (const auto& LineStr : In_ConfigVar)FileInfo += LineStr + ";"; XorCrypt(FileInfo);//读取并且加密字符串
            ConfigFile.write(FileInfo.data(), FileInfo.size());//将加密后的字符串写入文件
            ConfigFile.close(); In_ConfigVar.clear();//释放缓存
        }
        void RegiVar(const string& VariableName, bool Variable) { In_ConfigVar.push_back(VariableName + "=" + std::to_string(Variable)); }
        void RegiVar(const string& VariableName, int Variable) { In_ConfigVar.push_back(VariableName + "=" + std::to_string(Variable)); }
        void RegiVar(const string& VariableName, long Variable) { In_ConfigVar.push_back(VariableName + "=" + std::to_string(Variable)); }
        void RegiVar(const string& VariableName, float Variable) { In_ConfigVar.push_back(VariableName + "=" + std::to_string(Variable)); }
        void RegiVar(const string& VariableName, double Variable) { In_ConfigVar.push_back(VariableName + "=" + std::to_string(Variable)); }
        void RegiVar(const string& VariableName, char* Variable) { In_ConfigVar.push_back(VariableName + "=\"" + Variable + "\""); }
        void RegiVar(const string& VariableName, const string& Variable) { In_ConfigVar.push_back(VariableName + "=\"" + Variable + "\""); }
        bool GetVar_bool(const string& VariableName) { return stoi(GetVariable(VariableName)); }
        int GetVar_int(const string& VariableName) { return stoi(GetVariable(VariableName)); }
        long GetVar_long(const string& VariableName) { return stol(GetVariable(VariableName)); }
        float GetVar_float(const string& VariableName) { return stof(GetVariable(VariableName)); }
        double GetVar_double(const string& VariableName) { return stod(GetVariable(VariableName)); }
        string GetVar_string(const string& VariableName) { return GetVariable(VariableName); }
    };
    class OBJ_Parser//解析OBJ模型文件
    {
    private:
        vector<Variable::Vertex> BaseModelData{}, TransformedModelData{};
        Variable::Vector3 pr_OriginPosition{}; Variable::Vector2 pr_RotationAngle{}; float pr_ScaleFactor = 1;
        inline void UpdateTransform()//重新计算模型
        {
            TransformedModelData = BaseModelData;
            const Variable::Vector2 Sin = { sin(pr_RotationAngle.x * 0.0174533f), sin(pr_RotationAngle.y * 0.0174533f) }, Cos = { cos(pr_RotationAngle.x * 0.0174533f), cos(pr_RotationAngle.y * 0.0174533f) };
            for (auto& Vertex : TransformedModelData)
            {
                Vertex.vertex *= pr_ScaleFactor;//大小缩放
                auto CurrentVertex = Vertex.vertex;
                if (pr_RotationAngle.x) { const auto NewY = CurrentVertex.y * Cos.x - CurrentVertex.z * Sin.x, NewZ = CurrentVertex.y * Sin.x + CurrentVertex.z * Cos.x; CurrentVertex.y = NewY, CurrentVertex.z = NewZ; }
                if (pr_RotationAngle.y) { const auto BaseX = CurrentVertex.x, BaseZ = CurrentVertex.z; CurrentVertex.x = BaseX * Cos.y + BaseZ * Sin.y, CurrentVertex.z = -BaseX * Sin.y + BaseZ * Cos.y; }
                Vertex.vertex = CurrentVertex + pr_OriginPosition;//顶点旋转角度
                auto CurrentNormal = Vertex.normal;
                if (pr_RotationAngle.x) { const auto NewY = CurrentNormal.y * Cos.x - CurrentNormal.z * Sin.x, NewZ = CurrentNormal.y * Sin.x + CurrentNormal.z * Cos.x; CurrentNormal.y = NewY; CurrentNormal.z = NewZ; }
                if (pr_RotationAngle.y) { const auto BaseX = CurrentNormal.x, BaseZ = CurrentNormal.z; CurrentNormal.x = BaseX * Cos.y + BaseZ * Sin.y, CurrentNormal.z = -BaseX * Sin.y + BaseZ * Cos.y; }
                const auto NormalLen = std::sqrt(CurrentNormal.x * CurrentNormal.x + CurrentNormal.y * CurrentNormal.y + CurrentNormal.z * CurrentNormal.z);
                if (NormalLen)CurrentNormal.x /= NormalLen, CurrentNormal.y /= NormalLen, CurrentNormal.z /= NormalLen;
                Vertex.normal = CurrentNormal;//法线旋转角度
            }
        }
        inline void ParseAndPushVertex(const string& Token, const vector<Variable::Vector3>& Vertices, const vector<Variable::Vector3>& Normals, const vector<Variable::Vector3>& Textures, const Variable::Vector3& Barycentric, vector<Variable::Vertex>& OutData)
        {
            if (Token.empty())return;
            int V_Idx = 0, T_Idx = 0, N_Idx = 0;
            std::stringstream SS(Token); string SubStr{};
            if (std::getline(SS, SubStr, '/'))if (!SubStr.empty())V_Idx = std::stoi(SubStr);//提取顶点位置索引
            if (std::getline(SS, SubStr, '/'))if (!SubStr.empty())T_Idx = std::stoi(SubStr);//提取纹理坐标索引
            if (std::getline(SS, SubStr, '/'))if (!SubStr.empty())N_Idx = std::stoi(SubStr);//提取法线索引
            Variable::Vertex Vert{}; Vert.barycentric = Barycentric;
            if (V_Idx > 0 && V_Idx <= Vertices.size())Vert.vertex = Vertices[V_Idx - 1];
            if (N_Idx > 0 && N_Idx <= Normals.size())Vert.normal = Normals[N_Idx - 1];
            if (T_Idx > 0 && T_Idx <= Textures.size())Vert.texture = Textures[T_Idx - 1];
            OutData.push_back(Vert);
        }
    public:
        inline void Release()//释放资源
        {
            BaseModelData.clear(); TransformedModelData.clear();//清空模型数据
            BaseModelData.shrink_to_fit(); TransformedModelData.shrink_to_fit();//留出内存空间
            pr_OriginPosition = {}; pr_RotationAngle = {}; pr_ScaleFactor = 1;//重设模型参数
        }
        inline void Load_File(const string& FileName)//文件加载
        {
            if (FileName.empty())return;
            Release();
            std::ifstream FileStream(Variable::stringTowstring(FileName).c_str()); if (!FileStream.is_open())return;
            vector<Variable::Vector3> RawVertices{}, RawNormals{}, RawTextures{}; string FileLine = "";
            while (std::getline(FileStream, FileLine))
            {
                if (FileLine.empty())continue;
                std::stringstream StrStream(FileLine); string DataType{}; StrStream >> DataType;
                if (DataType == "v") { Variable::Vector3 Ver{}; StrStream >> Ver.x >> Ver.z >> Ver.y; RawVertices.push_back(Ver); }//原始顶点
                else if (DataType == "vn") { Variable::Vector3 Nor{}; StrStream >> Nor.x >> Nor.z >> Nor.y; RawNormals.push_back(Nor); }//法线数据
                else if (DataType == "vt") { Variable::Vector3 Tex{}; StrStream >> Tex.x >> Tex.y; Tex.y = 1.f - Tex.y; RawTextures.push_back(Tex); }//贴图数据
                else if (DataType == "f")//面数据
                {
                    vector<string> Tokens{}; string Token{}; while (StrStream >> Token)Tokens.push_back(Token);
                    if (Tokens.size() >= 3)
                    {
                        ParseAndPushVertex(Tokens[0], RawVertices, RawNormals, RawTextures, { 1,0,0 }, BaseModelData);
                        ParseAndPushVertex(Tokens[2], RawVertices, RawNormals, RawTextures, { 0,1,0 }, BaseModelData);
                        ParseAndPushVertex(Tokens[1], RawVertices, RawNormals, RawTextures, { 0,0,1 }, BaseModelData);
                        for (int i = 3; i < Tokens.size(); ++i)
                        {
                            ParseAndPushVertex(Tokens[0], RawVertices, RawNormals, RawTextures, { 1,0,0 }, BaseModelData);
                            ParseAndPushVertex(Tokens[i], RawVertices, RawNormals, RawTextures, { 0,1,0 }, BaseModelData);
                            ParseAndPushVertex(Tokens[i - 1], RawVertices, RawNormals, RawTextures, { 0,0,1 }, BaseModelData);
                        }
                    }
                }
            }
            FileStream.close();
            TransformedModelData = BaseModelData;
        }
        inline void Load_Memory(const void* Data, size_t DataSize)//内存加载
        {
            if (!Data || !DataSize)return;
            Release();
            std::string_view DataView(reinterpret_cast<const char*>(Data), DataSize); std::istringstream MemStream{ string(DataView) };
            vector<Variable::Vector3> RawVertices{}, RawNormals{}, RawTextures{}; string FileLine = "";
            while (std::getline(MemStream, FileLine))
            {
                if (FileLine.empty())continue;
                std::stringstream StrStream(FileLine); string DataType{}; StrStream >> DataType;
                if (DataType == "v") { Variable::Vector3 Ver{}; StrStream >> Ver.x >> Ver.z >> Ver.y; RawVertices.push_back(Ver); }//原始顶点
                else if (DataType == "vn") { Variable::Vector3 Nor{}; StrStream >> Nor.x >> Nor.z >> Nor.y; RawNormals.push_back(Nor); }//法线数据
                else if (DataType == "vt") { Variable::Vector3 Tex{}; StrStream >> Tex.x >> Tex.y; Tex.y = 1.f - Tex.y; RawTextures.push_back(Tex); }//贴图数据
                else if (DataType == "f")//面数据
                {
                    vector<string> Tokens{}; string Token{}; while (StrStream >> Token)Tokens.push_back(Token);
                    if (Tokens.size() >= 3)
                    {
                        ParseAndPushVertex(Tokens[0], RawVertices, RawNormals, RawTextures, { 1,0,0 }, BaseModelData);
                        ParseAndPushVertex(Tokens[2], RawVertices, RawNormals, RawTextures, { 0,1,0 }, BaseModelData);
                        ParseAndPushVertex(Tokens[1], RawVertices, RawNormals, RawTextures, { 0,0,1 }, BaseModelData);
                        for (int i = 3; i < Tokens.size(); ++i)
                        {
                            ParseAndPushVertex(Tokens[0], RawVertices, RawNormals, RawTextures, { 1,0,0 }, BaseModelData);
                            ParseAndPushVertex(Tokens[i], RawVertices, RawNormals, RawTextures, { 0,1,0 }, BaseModelData);
                            ParseAndPushVertex(Tokens[i - 1], RawVertices, RawNormals, RawTextures, { 0,0,1 }, BaseModelData);
                        }
                    }
                }
            }
            TransformedModelData = BaseModelData;
        }
        inline const vector<Variable::Vertex>& Get() const { return TransformedModelData; }//获取最终计算出的模型面点
        inline void Origin(Variable::Vector3 Position) { if (pr_OriginPosition != Position) { pr_OriginPosition = Position; UpdateTransform(); } }//修改模型原点坐标
        inline void Rotation(Variable::Vector2 Angle) { if (pr_RotationAngle != Angle) { pr_RotationAngle = Angle; UpdateTransform(); } }//旋转模型朝向角度
        inline void Scale(float Factor) { if (pr_ScaleFactor != Factor) { pr_ScaleFactor = Factor; UpdateTransform(); } }//缩放模型大小
        inline bool Raycasting(const Variable::Vector3& Start, const Variable::Vector3& End) const//射线检测
        {
            const Variable::Vector3 SegmentVec = { End.x - Start.x, End.y - Start.y, End.z - Start.z };
            const float SqLength = SegmentVec.x * SegmentVec.x + SegmentVec.y * SegmentVec.y + SegmentVec.z * SegmentVec.z; if (SqLength < 0.00001f)return true;
            const float Length = sqrt(SqLength); const Variable::Vector3 RayDir = { SegmentVec.x / Length, SegmentVec.y / Length, SegmentVec.z / Length };
            const auto VertexCount = TransformedModelData.size();
            for (size_t i = 0; i < VertexCount; i += 3)
            {
                if (i + 2 >= VertexCount)break;
                const auto& V0 = TransformedModelData[i].vertex, V1 = TransformedModelData[i + 1].vertex, V2 = TransformedModelData[i + 2].vertex;
                const Variable::Vector3 Edge1 = { V1.x - V0.x, V1.y - V0.y, V1.z - V0.z }, Edge2 = { V2.x - V0.x, V2.y - V0.y, V2.z - V0.z };//Möller–Trumbore 算法核心
                const Variable::Vector3 Pvec = { RayDir.y * Edge2.z - RayDir.z * Edge2.y,RayDir.z * Edge2.x - RayDir.x * Edge2.z,RayDir.x * Edge2.y - RayDir.y * Edge2.x };//计算 pvec = RayDir 叉乘 Edge2
                const float Det = Edge1.x * Pvec.x + Edge1.y * Pvec.y + Edge1.z * Pvec.z; if (Det > -0.00001f && Det < 0.00001f)continue;//计算行列式 Det
                const float InvDet = 1.f / Det;
                const Variable::Vector3 Tvec = { Start.x - V0.x, Start.y - V0.y, Start.z - V0.z };//计算 Tvec
                const float u = (Tvec.x * Pvec.x + Tvec.y * Pvec.y + Tvec.z * Pvec.z) * InvDet; if (u < 0.f || u > 1.f)continue;//计算重心坐标 u 并验证
                const Variable::Vector3 Qvec = { Tvec.y * Edge1.z - Tvec.z * Edge1.y,Tvec.z * Edge1.x - Tvec.x * Edge1.z,Tvec.x * Edge1.y - Tvec.y * Edge1.x };//计算 qvec = Tvec 叉乘 Edge1
                const float v = (RayDir.x * Qvec.x + RayDir.y * Qvec.y + RayDir.z * Qvec.z) * InvDet; if (v < 0.f || u + v > 1.f)continue;//计算重心坐标 v 并验证
                const float t = (Edge2.x * Qvec.x + Edge2.y * Qvec.y + Edge2.z * Qvec.z) * InvDet;//计算交点到起点的距离 t
                if (t >= 0.00001f && t <= Length)return false;//如果交点在射线正方向上 且距离小于等于线段的总长度 说明阻挡就在两点之间
            }
            return true;//遍历完所有面都没有阻挡，返回未阻挡
        }
    };
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
}
namespace Window//窗口
{
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline Variable::Vector2 Get_Resolution() { return { GetSystemMetrics(SM_CXSCREEN), GetSystemMetrics(SM_CYSCREEN) }; }//获取系统分辨率
    inline void Set_Resolution(int Width, int Height) {//更改系统分辨率
        if (Width == GetSystemMetrics(SM_CXSCREEN) && Height == GetSystemMetrics(SM_CYSCREEN))return;
        DEVMODE DevMode{}; DevMode.dmSize = sizeof(DevMode); if (!EnumDisplaySettingsW(0, ENUM_CURRENT_SETTINGS, &DevMode))return;
        DevMode.dmFields = DM_PELSWIDTH | DM_PELSHEIGHT; DevMode.dmPelsWidth = Width, DevMode.dmPelsHeight = Height;
        ChangeDisplaySettingsW(&DevMode, CDS_UPDATEREGISTRY);
    }
    inline string Get_WindowTitle(HWND Handle) { wchar_t TitleCache[2048]{}; GetWindowTextW(Handle, TitleCache, _countof(TitleCache)); return Variable::wstringTostring(TitleCache); }//获取特定窗口标题
    inline bool Set_WindowTitle(HWND Handle, const string& Title) { return SetWindowTextW(Handle, Variable::stringTowstring(Title).c_str()); }//修改特定窗口标题
    inline Variable::Vector2 Get_WindowPos(HWND Handle) { RECT rect{}; GetWindowRect(Handle, &rect); return { rect.left,rect.top }; }//获取窗口坐标
    inline bool Set_WindowPos(HWND Handle, int X, int Y) { return SetWindowPos(Handle, 0, X, Y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE); }//修改窗口坐标
    inline Variable::Vector2 Get_WindowSize(HWND Handle) { RECT rect{}; GetWindowRect(Handle, &rect); return { rect.right - rect.left,rect.bottom - rect.top }; }//获取窗口大小
    inline bool Set_WindowSize(HWND Handle, int Width, int Height) { return SetWindowPos(Handle, 0, 0, 0, Width, Height, SWP_NOMOVE | SWP_NOZORDER | SWP_NOACTIVATE); }//修改窗口大小
    inline Variable::Vector4 Get_WindowRes(HWND Handle) {//获取窗口分辨率
        RECT WindowRect{}; GetWindowRect(Handle, &WindowRect);//窗口坐标 (包括标题栏)
        RECT ClientRect{}; GetClientRect(Handle, &ClientRect);//显示区域坐标
        if ((WindowRect.bottom - WindowRect.top) != ClientRect.bottom)return { ClientRect.right, ClientRect.bottom,  WindowRect.left + 7, WindowRect.bottom - ClientRect.bottom - 8 };//窗口状态时 (带有标题栏)
        else return { WindowRect.right - WindowRect.left, WindowRect.bottom - WindowRect.top, WindowRect.left, WindowRect.top };//全屏窗口时
    }
    inline void Set_WindowRes(HWND Handle, int X, int Y, int Width, int Hight) { MoveWindow(Handle, X, Y, Width, Hight, true); }//修改窗口大小以及坐标
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline void Show_Window(HWND Handle) { SetForegroundWindow(Handle); ShowWindow(Handle, true); }//显示指定窗口
    inline void Hide_Window(HWND Handle) { ShowWindow(Handle, false); }//隐藏指定窗口
    inline void Mini_Window(HWND Handle) { ShowWindow(Handle, SW_MINIMIZE); }//最小化指定窗口
    inline void Kill_Window(HWND Handle) { SendMessageW(Handle, WM_CLOSE, 0, 0); }//关闭指定窗口
    inline void BypassCapture_Window(HWND Handle, bool Bypass) { SetWindowDisplayAffinity(Handle, Bypass ? WDA_EXCLUDEFROMCAPTURE : WDA_NONE); }//绕过截图捕捉
    inline void TopMost_Window(HWND Handle, bool IsTop = true) {//修改窗口为最前端覆盖窗口
        SetWindowPos(Handle, IsTop ? HWND_TOPMOST : HWND_NOTOPMOST, 0, 0, 0, 0, SWP_NOMOVE | SWP_NOSIZE | SWP_NOACTIVATE);
        CheckDlgButton(Handle, 102, (DWORD)GetWindowLongPtrW(Handle, GWL_EXSTYLE) & WS_EX_TOPMOST);
    }
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline int Message_Box(const string& Title, const string& Content, UINT Type = MB_OK) { return MessageBoxW(0, Variable::stringTowstring(Content).c_str(), Variable::stringTowstring(Title).c_str(), Type); }//弹出提示框
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
    inline void MessageLoop() { MSG Message{}; while (PeekMessage(&Message, 0, 0, 0, 1)) { TranslateMessage(&Message); DispatchMessage(&Message); } }
    LRESULT CALLBACK WindowCallback(HWND Handle, UINT Message, WPARAM wParam, LPARAM lParam) { if (Message == WM_CLOSE)exit(0); DefWindowProcW(Handle, Message, wParam, lParam); }//窗口消息循环
    class Window
    {
    public:
        HWND WindowHandle{};
        Window(const string& Title, const Variable::Vector2& Size, DWORD ExStyle = WS_EX_TOPMOST | WS_EX_LAYERED | WS_EX_TRANSPARENT | WS_EX_TOOLWINDOW, DWORD Style = WS_POPUP)//创建窗口
        {
            const auto WideTitle = Variable::stringTowstring(Title);
            WNDCLASSW WindowClass{}; WindowClass.lpfnWndProc = WindowCallback; WindowClass.lpszClassName = WideTitle.c_str(); WindowClass.hCursor = LoadCursor(0, IDC_ARROW); RegisterClassW(&WindowClass);
            WindowHandle = CreateWindowExW(ExStyle, WideTitle.c_str(), WideTitle.c_str(), Style, 0, 0, Size.x, Size.y, 0, 0, 0, 0);
            if (WindowHandle) { ShowWindow(WindowHandle, SW_SHOW); UpdateWindow(WindowHandle); SetLayeredWindowAttributes(WindowHandle, 0, 255, LWA_ALPHA); if (Style == WS_POPUP) { MARGINS margin{ -1 }; DwmExtendFrameIntoClientArea(WindowHandle, &margin); } }
        }
        ~Window() { if (WindowHandle) { DestroyWindow(WindowHandle); WindowHandle = nullptr; } }//销毁窗口
        bool Is_Active() { return WindowHandle == GetForegroundWindow(); }//获取最前端状态
        bool Is_Hovered() { POINT mouse{}; GetCursorPos(&mouse); const auto under = WindowFromPoint(mouse); return (under == WindowHandle || GetAncestor(under, GA_ROOT) == WindowHandle); }//获取指针悬停状态
        string Get_Title() { wchar_t title[1024]{}; GetWindowTextW(WindowHandle, title, _countof(title)); return Variable::wstringTostring(title); }//获取标题
        void Set_Title(const string& Title) { SetWindowTextW(WindowHandle, Variable::stringTowstring(Title).c_str()); }//修改标题
        Variable::Vector2 Get_Pos() { RECT rect{}; GetWindowRect(WindowHandle, &rect); return { rect.left,rect.top }; }//获取坐标
        void Set_Pos(int X, int Y) { SetWindowPos(WindowHandle, 0, X, Y, 0, 0, SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE); }//修改坐标
        Variable::Vector2 Get_Size() { RECT rect{}; GetWindowRect(WindowHandle, &rect); return { rect.right - rect.left,rect.bottom - rect.top }; }//获取大小
        void Set_Size(int Width, int Height) { SetWindowPos(WindowHandle, 0, 0, 0, Width, Height, SWP_NOMOVE | SWP_NOZORDER | SWP_NOACTIVATE); }//修改大小
        int Get_Alpha() { BYTE alpha = 255; DWORD flags = 0; GetLayeredWindowAttributes(WindowHandle, 0, &alpha, &flags); return (flags & LWA_ALPHA) ? alpha : 255; }//获取透明度
        void Set_Alpha(int Alpha) { if (Alpha < 0)Alpha = 0; else if (Alpha > 255)Alpha = 255; SetLayeredWindowAttributes(WindowHandle, 0, Alpha, LWA_ALPHA); }//修改透明度
        void BypassCapture(bool Bypass) { SetWindowDisplayAffinity(WindowHandle, Bypass ? WDA_EXCLUDEFROMCAPTURE : WDA_NONE); }//绕过截图捕捉
        void Parasitic(HWND Handle)//寄生/覆盖层同步 使窗口贴合目标窗口并同步状态（需在循环中调用）
        {
            if (!WindowHandle || !Handle || !IsWindow(Handle))return;
            ShowWindow(WindowHandle, (IsWindowVisible(Handle) && !IsIconic(Handle)) ? SW_SHOWNOACTIVATE : SW_HIDE);
            RECT rect{}; GetWindowRect(Handle, &rect); SetWindowPos(WindowHandle, 0, rect.left, rect.top, rect.right - rect.left, rect.bottom - rect.top, SWP_NOZORDER | SWP_NOACTIVATE);
        }
    };
    //-----------------------------------------------------------------------------------------------------------------------------
    //-----------------------------------------------------------------------------------------------------------------------------
}