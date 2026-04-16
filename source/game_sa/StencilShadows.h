#pragma once

#if defined(_MSC_VER)
    #define NOINLINE         __declspec(noinline)
    #define NOOPTIMIZE_BEGIN __pragma(optimize("", off))
    #define NOOPTIMIZE_END   __pragma(optimize("", on))
#else
    #define NOINLINE
    #define NOOPTIMIZE_BEGIN
    #define NOOPTIMIZE_END
#endif

class CStencilShadowObject;

class CStencilShadows {
public:
    static inline auto& m_StencilShadowObjects = StaticRef<std::array<CStencilShadowObject, 64>>(0xC6A198);

    static inline auto& pFirstAvailableStencilShadowObject = StaticRef<CStencilShadowObject*>(0xC6A168);
    static inline auto& pFirstActiveStencilShadowObject    = StaticRef<CStencilShadowObject*>(0xC6A16C);

    static void InjectHooks();

    static NOINLINE void Init();
    static NOINLINE void Shutdown();
    static NOINLINE void Process(CVector& cameraPos);

    // NOTSA/FIX_BUGS: It was named GraphicsLowQuality for some reason
    static NOINLINE bool GraphicsHighQuality();

    static NOINLINE void UpdateHierarchy(CStencilShadowObject*& firstAvailable, CStencilShadowObject*& firstActive, CStencilShadowObject* newOne);
    static NOINLINE void RegisterStencilShadows(CVector& cameraPos, bool doNotCreateNew);

    static NOINLINE void RenderStencilShadows();
    static NOINLINE void RenderForVehicle(CStencilShadowObject*);
    static NOINLINE void RenderForObject(CStencilShadowObject*);
    static NOINLINE void Render(const CRGBA& color);
    static NOINLINE void RenderBuffer(const CVector& pos);
    static NOINLINE void SunSetPositionFromEntity(const CEntity* entity);

    static NOINLINE void sub_710CC0(int32 indices, int32 vertices);
};
