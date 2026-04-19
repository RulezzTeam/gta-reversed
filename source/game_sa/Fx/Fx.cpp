/*
    Plugin-SDK file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/

#include "StdInc.h"

#include "Fx.h"
#include "FxPrtMult.h"
#include "Shadows.h"
#include "Entity.h"
#include "Vehicle.h"
#include "Enums/eVehicleType.h"

#include <cmath>
#include <cstdlib>

static auto& TempVertexBuffer = StaticRef<std::array<RxObjSpace3DVertex, 4>>(0xC4D958);

namespace {
uint32 g_AddDebrisPrimCycle = 0;

// Android DAT_0084432C / +4 (rodata floats) — wheel spray alpha scale by dry/wet; alpha = scale * (1 + speedBlend)
constexpr float kWheelSprayAlphaScale[2] = { 0.05f, 0.085f };
} // namespace

auto& g_fx = StaticRef<Fx_c>(0xA9AE00);

void Fx_c::InjectHooks() {
    RH_ScopedClass(Fx_c);
    RH_ScopedCategory("Fx");

    // + RH_ScopedInstall(Constructor, 0x49E620);
    // + RH_ScopedInstall(Destructor, 0x49E630);
    // + RH_ScopedInstall(InitStaticSystems, 0x49E660);
    // + RH_ScopedInstall(ExitStaticSystems, 0x49E850);
    // + RH_ScopedInstall(InitEntitySystems, 0x49EA60);
    // + RH_ScopedInstall(ExitEntitySystems, 0x4A12D0);
    // + RH_ScopedInstall(Init, 0x49EA90);
    // + RH_ScopedInstall(Exit, 0x4A1320);
    // + RH_ScopedInstall(Reset, 0x49EAE0);
    // + RH_ScopedInstall(CreateEntityFx, 0x4A11E0);
    // + RH_ScopedInstall(DestroyEntityFx, 0x4A1280);
    // + RH_ScopedInstall(Update, 0x49E640);
    // + RH_ScopedInstall(Render, 0x49E650);
    //RH_ScopedInstall(CreateMatFromVec, 0x49E950);
    // + RH_ScopedInstall(SetFxQuality, 0x49EA40);
    // + RH_ScopedInstall(GetFxQuality, 0x49EA50);
    /* RH_ScopedInstall(AddBlood, 0x49EB00);
    RH_ScopedInstall(AddWood, 0x49EE10);
    RH_ScopedInstall(AddSparks, 0x49F040);
    RH_ScopedInstall(AddTyreBurst, 0x49F300);
    RH_ScopedInstall(AddBulletImpact, 0x49F3D0);
    RH_ScopedInstall(AddPunchImpact, 0x49F670);
    RH_ScopedInstall(AddDebris, 0x49F750);
    RH_ScopedInstall(AddGlass, 0x49F970);
    RH_ScopedInstall(AddWheelSpray, 0x49FB30);
    RH_ScopedInstall(AddWheelGrass, 0x49FF20);
    RH_ScopedInstall(AddWheelGravel, 0x4A0170);
    RH_ScopedInstall(AddWheelMud, 0x4A03C0);
    RH_ScopedInstall(AddWheelSand, 0x4A0610);
    RH_ScopedInstall(AddWheelDust, 0x4A09C0);
    RH_ScopedInstall(TriggerWaterHydrant, 0x4A0D70);
    RH_ScopedInstall(TriggerGunshot, 0x4A0DE0);
    RH_ScopedInstall(TriggerTankFire, 0x4A0FA0);*/
    RH_ScopedInstall(TriggerWaterSplash, 0x4A1070);
    RH_ScopedInstall(TriggerBulletSplash, 0x4A10E0);
    RH_ScopedInstall(TriggerFootSplash, 0x4A1150);

    RH_ScopedGlobalInstall(RenderAddTri_, 0x4A1410);
    RH_ScopedGlobalInstall(RenderEnd, 0x4A1600);
    RH_ScopedGlobalInstall(RenderBegin, 0x4A13B0);
    RH_ScopedGlobalInstall(RotateVecIntoVec, 0x4A1660);
    RH_ScopedGlobalInstall(RotateVecAboutVec, 0x4A1780);
}

Fx_c* Fx_c::Constructor() { this->Fx_c::Fx_c(); return this; }
Fx_c* Fx_c::Destructor() { this->Fx_c::~Fx_c(); return this; }

// 0x49E660
void Fx_c::InitStaticSystems() {
    m_Blood          = g_fxMan.CreateFxSystem("prt_blood",            CVector{}, nullptr, true);
    m_BoatSplash     = g_fxMan.CreateFxSystem("prt_boatsplash",       CVector{}, nullptr, true);
    m_Bubble         = g_fxMan.CreateFxSystem("prt_bubble",           CVector{}, nullptr, true);
    m_Cardebris      = g_fxMan.CreateFxSystem("prt_cardebris",        CVector{}, nullptr, true);
    m_CollisionSmoke = g_fxMan.CreateFxSystem("prt_collisionsmoke",   CVector{}, nullptr, true);
    m_GunShell       = g_fxMan.CreateFxSystem("prt_gunshell",         CVector{}, nullptr, true);
    m_Sand           = g_fxMan.CreateFxSystem("prt_sand",             CVector{}, nullptr, true);
    m_Sand2          = g_fxMan.CreateFxSystem("prt_sand2",            CVector{}, nullptr, true);
    m_SmokeHuge      = g_fxMan.CreateFxSystem("prt_smoke_huge",       CVector{}, nullptr, true);
    m_SmokeII3expand = g_fxMan.CreateFxSystem("prt_smokeII_3_expand", CVector{}, nullptr, true);
    m_Spark          = g_fxMan.CreateFxSystem("prt_spark",            CVector{}, nullptr, true);
    m_Spark2         = g_fxMan.CreateFxSystem("prt_spark_2",          CVector{}, nullptr, true);
    m_Splash         = g_fxMan.CreateFxSystem("prt_splash",           CVector{}, nullptr, true);
    m_Wake           = g_fxMan.CreateFxSystem("prt_wake",             CVector{}, nullptr, true);
    m_WaterSplash    = g_fxMan.CreateFxSystem("prt_watersplash",      CVector{}, nullptr, true);
    m_WheelDirt      = g_fxMan.CreateFxSystem("prt_wheeldirt",        CVector{}, nullptr, true);
    m_Glass          = g_fxMan.CreateFxSystem("prt_glass",            CVector{}, nullptr, true);
}

// 0x49E850
void Fx_c::ExitStaticSystems() {
    g_fxMan.DestroyFxSystem(m_Blood);
    g_fxMan.DestroyFxSystem(m_BoatSplash);
    g_fxMan.DestroyFxSystem(m_Bubble);
    g_fxMan.DestroyFxSystem(m_Cardebris);
    g_fxMan.DestroyFxSystem(m_CollisionSmoke);
    g_fxMan.DestroyFxSystem(m_GunShell);
    g_fxMan.DestroyFxSystem(m_Sand);
    g_fxMan.DestroyFxSystem(m_Sand2);
    g_fxMan.DestroyFxSystem(m_SmokeHuge);
    g_fxMan.DestroyFxSystem(m_SmokeII3expand);
    g_fxMan.DestroyFxSystem(m_Spark);
    g_fxMan.DestroyFxSystem(m_Spark2);
    g_fxMan.DestroyFxSystem(m_Splash);
    g_fxMan.DestroyFxSystem(m_Wake);
    g_fxMan.DestroyFxSystem(m_WaterSplash);
    g_fxMan.DestroyFxSystem(m_WheelDirt);
    g_fxMan.DestroyFxSystem(m_Glass);
}

// 0x49EA60
void Fx_c::InitEntitySystems() {
    // NOP
}

// NOTSA
static void CreateFxWithinCameraRange(const char* name, const CVector& pos, float range) {
    if (DistanceBetweenPointsSquared(TheCamera.GetPosition(), pos) <= range) {
        if (auto* fxSystem = g_fxMan.CreateFxSystem(name, pos, nullptr, false)) {
            fxSystem->PlayAndKill();
        }
    }
}

// 0x4A12D0
void Fx_c::ExitEntitySystems() {
    for (auto it = m_FxEntities.GetHead(); it; it = m_FxEntities.GetNext(it)) {
        m_FxEntities.RemoveItem(it);
        g_fxMan.DestroyFxSystem(it->m_System);
        delete it;
    }
}

// 0x49EA90
void Fx_c::Init() {
    ZoneScoped;

    g_fxMan.Init();
    g_fxMan.LoadFxProject("models\\effects.fxp");
    g_fxMan.SetWindData(&CWeather::WindDir, &CWeather::Wind);
    InitStaticSystems();
    InitEntitySystems();
    m_Randomizer = 0;
}

// 0x4A1320
void Fx_c::Exit() {
    ExitEntitySystems();
    ExitStaticSystems();
    g_fxMan.Exit();
}

// 0x49EAE0
void Fx_c::Reset() {
    g_fxMan.DestroyAllFxSystems();
    InitStaticSystems();
    InitEntitySystems(); // NOTSA
}

// 0x4A11E0
void Fx_c::CreateEntityFx(CEntity* entity, const char* fxName, const CVector& pos, RwMatrix* transform) {
    // ((void(__thiscall*)(Fx_c*, CEntity*, char*, RwV3d*, RwMatrix*))0x4A11E0)(this, entity, fxName, pos transform);

    auto* particle = g_fxMan.CreateFxSystem(fxName, pos, transform, true);
    if (particle) {
        auto it = new FxEntitySystem();
        it->m_System = particle;
        it->m_Entity = entity;
        m_FxEntities.AddItem(it);
        it->m_System->Play();
    }
}

// 0x4A1280
void Fx_c::DestroyEntityFx(CEntity* entity) {
    // ((void(__thiscall*)(Fx_c*, CEntity*))0x4A1280)(this, entity);

    for (auto it = m_FxEntities.GetHead(); it; it = m_FxEntities.GetNext(it)) {
        if (it->m_Entity == entity) {
            m_FxEntities.RemoveItem(it);
            it->m_System->Kill();
            operator delete(it);
        }
    }
}

// 0x49E640
void Fx_c::Update(RwCamera* camera, float timeDelta) {
    ZoneScoped;

    g_fxMan.Update(camera, timeDelta);
}

// 0x49E650
void Fx_c::Render(RwCamera* camera, bool heatHaze) {
    ZoneScoped;

    g_fxMan.Render(camera, heatHaze);
}

// 0x49E950
void Fx_c::CreateMatFromVec(RwMatrix* resMat, const CVector* pos, const CVector* dir) {
    float fVar7 = -1.0f;
    float fVar8 = 0.0f;
    if (dir->x == 0.0f) {
        fVar8 = 0.0f;
        fVar7 = -1.0f;
        if (dir->y == 0.0f) {
            fVar7 = -1.0f;
            fVar8 = 0.0f;
            if (dir->z == -1.0f) {
                fVar7 = 0.0f;
                fVar8 = 1.0f;
            }
        }
    } else {
        fVar8 = 0.0f;
    }
    resMat->at.z    = 1.0f;
    resMat->up.y    = 1.0f;
    resMat->up.z    = 0.0f;
    resMat->right.x = 1.0f;
    resMat->right.y = 0.0f;
    RwV3d* out      = &resMat->up;
    out->x          = 0.0f;
    const uint32 uVar1 = resMat->flags;
    resMat->at.x    = 0.0f;
    resMat->at.y    = 0.0f;
    resMat->pos.y   = 0.0f;
    resMat->pos.z   = 0.0f;
    resMat->pos.x   = 0.0f;
    resMat->right.z = 0.0f;
    resMat->flags   = uVar1 | 0x20003;
    resMat->pos.z   = pos->z;
    const float RVar2 = pos->y;
    resMat->pos.x   = pos->x;
    resMat->pos.y   = RVar2;
    out->x          = dir->x;
    resMat->up.y    = dir->y;
    resMat->up.z    = dir->z;
    RwV3dNormalize(out, out);
    const float fVar3 = resMat->up.y;
    const float fVar4 = resMat->up.z;
    const float fVar6 = out->x;
    float       fVar5 = fVar8 * fVar4 - fVar7 * fVar3;
    fVar7             = fVar7 * fVar6 - fVar4 * 0.0f;
    fVar8             = fVar3 * 0.0f - fVar8 * fVar6;
    resMat->right.x   = fVar5;
    resMat->right.y   = fVar7;
    resMat->right.z   = fVar8;
    resMat->at.x      = fVar7 * fVar4 - fVar8 * fVar3;
    resMat->at.y      = fVar8 * fVar6 - fVar5 * fVar4;
    resMat->at.z      = fVar5 * fVar3 - fVar7 * fVar6;
    RwMatrixUpdate(resMat);
}

// 0x49EA40
void Fx_c::SetFxQuality(FxQuality_e quality) {
    m_FxQuality = quality;
}

// 0x49EA50
FxQuality_e Fx_c::GetFxQuality() const {
    return m_FxQuality;
}

// 0x49EB00
void Fx_c::AddBlood(const CVector& pos, const CVector& direction, int32 amount, float lightMult) {
    if (!CLocalisation::Blood()) {
        return;
    }
    if (DistanceBetweenPointsSquared(TheCamera.GetPosition(), pos) > 625.0f) {
        return;
    }

    FxPrtMult_c mult(0.5f, 0.0f, 0.0f, 1.0f, 0.8f, 0.0f, 0.8f);
    for (int32 n = amount; n > 0; n--) {
        mult.m_fSize = static_cast<float>(rand() % 10000) * 0.0001f * 0.3f + 0.7f;
        CVector vel{
            direction.x * 1.5f + static_cast<float>(rand() % 10000) * 0.0001f * 2.0f - 1.0f,
            direction.y * 1.5f + static_cast<float>(rand() % 10000) * 0.0001f * 2.0f - 1.0f,
            direction.z * 1.5f + static_cast<float>(rand() % 10000) * 0.0001f * 2.0f - 1.0f
        };
        m_Blood->AddParticle(const_cast<CVector*>(&pos), &vel, 0.0f, &mult, -1.0f, lightMult, 0.6f, false);
    }

    float   forwardX = 0.2f;
    float   sideY    = -0.1f;
    CVector poolPos{
        pos.x + direction.x * 0.5f + static_cast<float>(rand() % 10000) * 0.0001f * 0.2f - 0.1f,
        pos.y + direction.y * 0.5f + static_cast<float>(rand() % 10000) * 0.0001f * 0.2f - 0.1f,
        pos.z + direction.z * 0.5f + 1.0f
    };
    m_Randomizer++;
    const uint32 k = m_Randomizer & 7u;
    uint32       duration{};
    if (k == 2u) {
        duration = (static_cast<uint32>(rand()) & 0xFFFu) + 8000u;
        sideY    = -0.2f;
    } else if (k == 5u) {
        duration = (static_cast<uint32>(rand()) & 0xFFFu) + 2000u;
        forwardX = 0.1f;
    } else {
        return;
    }
    CShadows::AddPermanentShadow(
        SHADOW_DEFAULT,
        gpBloodPoolTex,
        &poolPos,
        forwardX,
        0.0f,
        0.0f,
        sideY,
        static_cast<int16>(255),
        200,
        0,
        0,
        4.0f,
        duration,
        1.0f
    );
}

// 0x49EE10
void Fx_c::AddWood(CVector& pos, CVector& direction, int32 amount, float lightMult) {
    if (DistanceBetweenPointsSquared(TheCamera.GetPosition(), pos) > 625.0f) {
        return;
    }
    if (amount <= 0) {
        return;
    }
    FxPrtMult_c mult(0.5f, 0.25f, 0.0f, 1.0f, 0.3f, 0.0f, 1.0f);
    do {
        mult.SetColor(
            static_cast<float>(rand() % 10000) * 0.0001f * 0.12f + 0.13f,
            static_cast<float>(rand() % 10000) * 0.0001f * 0.03f + 0.12f,
            static_cast<float>(rand() % 10000) * 0.0001f * 0.03f + 0.04f,
            mult.m_Color.alpha
        );
        mult.m_fSize       = static_cast<float>(rand() % 10000) * 0.0001f * 0.3f + 0.7f;
        CVector vel{
            direction.x * 4.0f + static_cast<float>(rand() % 10000) * 0.0001f * 4.0f - 2.0f,
            direction.y * 4.0f + static_cast<float>(rand() % 10000) * 0.0001f * 4.0f - 2.0f,
            direction.z * 4.0f + static_cast<float>(rand() % 10000) * 0.0001f * 4.0f - 2.0f
        };
        m_Blood->AddParticle(&pos, &vel, 0.0f, &mult, -1.0f, lightMult, 0.6f, false);
        amount--;
    } while (amount != 0);
}

// 0x49F040
void Fx_c::AddSparks(const CVector& origin, const CVector& direction, float force, int32 amount, CVector across, eSparkType sparksType, float spread, float life) {
    const float magSqr = DistanceBetweenPointsSquared(TheCamera.GetPosition(), origin);
    if (magSqr > 22500.0f) {
        return;
    }
    if (magSqr > 225.0f && (CTimer::GetFrameCounter() & 1u) != 0) {
        return;
    }
    if (amount <= 0) {
        return;
    }

    FxPrtMult_c mult(1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 0.0f, life * 0.8f);
    const float sparkSpread2 = spread + spread;
    const float tsx            = across.x * CTimer::ms_fTimeStep;
    const float tsy            = across.y * CTimer::ms_fTimeStep;
    const float tsz            = across.z * CTimer::ms_fTimeStep;

    for (int32 i = 0; i < amount; i++) {
        const float t = 1.0f - static_cast<float>(i) / static_cast<float>(amount);
        const float ru = 1.0f / static_cast<float>(RAND_MAX);
        const float rx = static_cast<float>(rand()) * ru;
        const float ry = static_cast<float>(rand()) * ru;
        const float rz = static_cast<float>(rand()) * ru;
        CVector vel{
            (direction.x + (sparkSpread2 * rx - spread)) * force,
            (direction.y + (sparkSpread2 * ry - spread)) * force,
            (direction.z + (sparkSpread2 * rz - spread)) * force
        };
        CVector p{
            origin.x - t * tsx,
            origin.y - t * tsy,
            origin.z - t * tsz
        };
        FxSystem_c* sys = (sparksType == SPARK_PARTICLE_SPARK) ? m_Spark : m_Spark2;
        sys->AddParticle(&p, &vel, t * 0.05f, &mult, -1.0f, 1.2f, 0.6f, false);
    }
}

// 0x49F300
void Fx_c::AddTyreBurst(const CVector& posn, const CVector& velocity) {
    if (DistanceBetweenPointsSquared(TheCamera.GetPosition(), posn) > 625.0f) {
        return;
    }
    FxPrtMult_c mult(1.0f, 1.0f, 1.0f, 0.4f, 0.12f, 0.0f, 0.1f);
    m_SmokeII3expand->AddParticle(const_cast<CVector*>(&posn), const_cast<CVector*>(&velocity), 0.0f, &mult, -1.0f, 1.2f, 0.6f, false);
    m_SmokeII3expand->AddParticle(const_cast<CVector*>(&posn), const_cast<CVector*>(&velocity), 0.05f, &mult, -1.0f, 1.2f, 0.6f, false);
    m_SmokeII3expand->AddParticle(const_cast<CVector*>(&posn), const_cast<CVector*>(&velocity), 0.1f, &mult, -1.0f, 1.2f, 0.6f, false);
    m_SmokeII3expand->AddParticle(const_cast<CVector*>(&posn), const_cast<CVector*>(&velocity), 0.15f, &mult, -1.0f, 1.2f, 0.6f, false);
}

// 0x49F3D0
void Fx_c::AddBulletImpact(const CVector& posn, const CVector& direction, int32 bulletFxType, int32 amount, float lightMult) {
    const uint32 fx = g_surfaceInfos.GetBulletFx(static_cast<SurfaceId>(bulletFxType));
    if (fx == 0) {
        return;
    }
    if (DistanceBetweenPointsSquared(TheCamera.GetPosition(), posn) > 22500.0f) {
        return;
    }

    switch (fx) {
    case 1: {
        AddSparks(posn, direction, 3.0f, amount, CVector(), SPARK_PARTICLE_SPARK, 0.4f, 1.0f);
        FxPrtMult_c sm(1.0f, 1.0f, 1.0f, 0.15f, 0.4f, 0.0f, 0.075f);
        int32 loops = (amount < 8) ? 2 : 1;
        if (amount >= 8) {
            sm.m_Color.alpha += sm.m_Color.alpha; // *= 2
        }
        for (int32 i = 0; i < loops; i++) {
            m_SmokeII3expand->AddParticle(
                const_cast<CVector*>(&posn),
                const_cast<CVector*>(&direction),
                static_cast<float>(i) * 0.05f,
                &sm,
                -1.0f,
                lightMult,
                0.6f,
                false
            );
        }
        break;
    }
    case 2:
    case 4: {
        FxPrtMult_c dust(0.81f, 0.67f, 0.57f, 0.15f, 0.4f, 0.0f, 0.3f);
        if (fx == 4) {
            dust.SetColor(0.6f, 0.6f, 0.6f, dust.m_Color.alpha);
        }
        int32 loops = (amount < 8) ? 4 : 2;
        if (amount >= 8) {
            dust.m_Color.alpha += dust.m_Color.alpha;
        }
        for (int32 i = 0; i < loops; i++) {
            CVector vel{ direction.x * 0.3f, direction.y * 0.3f, direction.z * 0.3f };
            m_Sand->AddParticle(
                const_cast<CVector*>(&posn),
                &vel,
                static_cast<float>(i) * 0.05f,
                &dust,
                -1.0f,
                lightMult,
                0.6f,
                false
            );
        }
        break;
    }
    case 3: {
        CVector p = posn;
        CVector d = direction;
        AddWood(p, d, static_cast<int32>(static_cast<float>(amount) * 0.5f), 1.0f);
        break;
    }
    default:
        break;
    }
}

// 0x49F670
void Fx_c::AddPunchImpact(CVector& pos, CVector& velocity, int32 arg2) {
    (void)arg2;
    if (DistanceBetweenPointsSquared(TheCamera.GetPosition(), pos) > 625.0f) {
        return;
    }
    FxPrtMult_c mult(1.0f, 1.0f, 1.0f, 0.4f, 0.1f, 0.0f, 0.1f);
    m_SmokeII3expand->AddParticle(&pos, &velocity, 0.0f, &mult, -1.0f, 1.2f, 0.6f, false);
    m_SmokeII3expand->AddParticle(&pos, &velocity, 0.05f, &mult, -1.0f, 1.2f, 0.6f, false);
}

// 0x49F750
void Fx_c::AddDebris(CVector& pos, RwRGBA& color, float scale, int32 amount) {
    if (DistanceBetweenPointsSquared(TheCamera.GetPosition(), pos) > 625.0f) {
        return;
    }
    if (amount <= 0) {
        return;
    }

    FxPrtMult_c mult;
    mult.SetColor(
        static_cast<float>(color.red) / 255.0f,
        static_cast<float>(color.green) / 255.0f,
        static_cast<float>(color.blue) / 255.0f,
        static_cast<float>(color.alpha) / 255.0f
    );
    mult.m_fSize = scale;
    mult.m_Rot   = static_cast<float>(rand() % 10000) * 0.0001f * 0.5f + 0.5f;
    mult.m_fLife = 0.2f;

    do {
        CVector vel{
            (static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.5f - 0.25f) * 20.0f,
            (static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.5f - 0.25f) * 20.0f,
            (static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.15f + 0.1f) * 20.0f
        };
        const int32 primId = static_cast<int32>(g_AddDebrisPrimCycle & 3u);
        for (int32 i = 0; i < 4; i++) {
            m_Cardebris->EnablePrim(i, false);
        }
        m_Cardebris->EnablePrim(primId, true);
        m_Cardebris->AddParticle(&pos, &vel, 0.0f, &mult, -1.0f, 1.2f, 0.6f, false);
        g_AddDebrisPrimCycle = (g_AddDebrisPrimCycle + 1u) & 3u;
        amount--;
    } while (amount != 0);
}

// 0x49F970
void Fx_c::AddGlass(CVector& pos, RwRGBA& color, float scale, int32 amount) {
    if (DistanceBetweenPointsSquared(TheCamera.GetPosition(), pos) > 625.0f) {
        return;
    }
    if (amount <= 0) {
        return;
    }

    FxPrtMult_c mult;
    mult.SetColor(
        static_cast<float>(color.red) / 255.0f,
        static_cast<float>(color.green) / 255.0f,
        static_cast<float>(color.blue) / 255.0f,
        static_cast<float>(color.alpha) / 255.0f
    );
    mult.m_fSize = scale;
    mult.m_Rot   = static_cast<float>(rand() % 10000) * 0.0001f * 0.5f + 0.5f;
    mult.m_fLife = 0.2f;

    do {
        CVector vel{
            (static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.5f - 0.25f) * 20.0f,
            (static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.5f - 0.25f) * 20.0f,
            (static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.15f + 0.1f) * 20.0f
        };
        m_Glass->AddParticle(&pos, &vel, 0.0f, &mult, -1.0f, 1.2f, 0.6f, false);
        amount--;
    } while (amount != 0);
}

// 0x49FB30
void Fx_c::AddWheelSpray(CVehicle* pVeh, CVector pos, bool bWheelsSpinning, bool bInWater, float lightMult) {
    CVehicle* playerVeh = FindPlayerVehicle(-1, false);
    const float distSqr = DistanceBetweenPointsSquared(TheCamera.GetPosition(), pos);
    if (distSqr > 625.0f) {
        return;
    }

    uint32 u{};
    if (distSqr <= 400.0f) {
        if (playerVeh && distSqr <= 64.0f) {
            goto emit_spray;
        }
        u = CTimer::GetFrameCounter() + pVeh->m_nModelIndex;
        u &= 1u;
    } else {
        u = CTimer::GetFrameCounter() + pVeh->m_nModelIndex;
        u &= 3u;
    }
    if (u != 0) {
        return;
    }

emit_spray:
    CVector ms = pVeh->m_vecMoveSpeed;
    if (!bWheelsSpinning && ms.Magnitude() <= 0.01f) {
        return;
    }

    FxPrtMult_c prt(1.0f, 1.0f, 1.0f, 0.05f, 0.0f, 1.0f, 0.0f);
    float     fVar7 = 1.0f;
    if (!bWheelsSpinning) {
        float sp = ms.Magnitude() * 2.0f;
        fVar7        = 1.0f;
        if (sp <= 1.0f) {
            fVar7 = sp;
        }
    }
    prt.m_fSize       = fVar7 * 0.2f + 0.2f;
    const float base  = kWheelSprayAlphaScale[bInWater ? 1 : 0];
    prt.m_Color.alpha = base + fVar7 * base;
    prt.m_fLife       = 0.08f;

    const float ts  = CTimer::ms_fTimeStep;
    float       fVar8 = ms.x;
    float       fVar9 = ms.y;
    float       fVar10 = ms.z;
    int32       iVar6  = static_cast<int32>(std::sqrt(
        fVar9 * ts * fVar9 * ts + fVar8 * ts * fVar8 * ts + fVar10 * ts * fVar10 * ts
    ));
    if (iVar6 < 2) {
        iVar6 = 1;
    }

    if (iVar6 > 0) {
        const float ru  = 1.0f / static_cast<float>(RAND_MAX);
        int         iVar3 = rand();
        float       fVar11 = fVar7 * 10.0f + 10.0f;
        const float fVar15 = 1.0f / static_cast<float>(iVar6);
        float       fVar13 = 30.0f - fVar11;
        fVar13               = fVar13 + static_cast<float>(iVar3) * ru * ((fVar11 + 30.0f) - fVar13);
        iVar3                = 0;
        const float vx       = fVar8 * fVar13;
        const float vy       = fVar9 * fVar13;
        fVar13               = fVar10 * fVar13;
        while (true) {
            const float fVar12 = static_cast<float>(iVar3);
            CVector     local_b0{
                pos.x - ts * fVar15 * fVar8 * fVar12,
                pos.y - ts * fVar15 * fVar9 * fVar12,
                pos.z - fVar15 * fVar10 * fVar12 * ts + 0.25f
            };
            CVector local_c0{ vx, vy, fVar13 };
            local_c0.z += (static_cast<float>(rand()) * ru + 1.0f) * fVar7;
            m_BoatSplash->AddParticle(&local_b0, &local_c0, 0.0f, &prt, -1.0f, lightMult, 0.6f, false);
            iVar3++;
            if (iVar6 <= iVar3) {
                break;
            }
            fVar8  = pVeh->m_vecMoveSpeed.x;
            fVar9  = pVeh->m_vecMoveSpeed.y;
            fVar10 = pVeh->m_vecMoveSpeed.z;
        }
    }
}

// 0x49FF20
void Fx_c::AddWheelGrass(CVehicle* pVeh, CVector pos, bool bWheelsSpinning, float lightMult) {
    if (pVeh->m_pDriver != FindPlayerPed(0) && pVeh->m_pDriver != FindPlayerPed(1)) {
        return;
    }
    CVehicle* playerVeh = FindPlayerVehicle(-1, false);
    const float distSqr = DistanceBetweenPointsSquared(TheCamera.GetPosition(), pos);
    if (distSqr > 625.0f) {
        return;
    }
    uint32 u{};
    if (distSqr <= 400.0f) {
        if (playerVeh && distSqr <= 64.0f) {
            goto emit_grass;
        }
        u = CTimer::GetFrameCounter() + pVeh->m_nModelIndex;
        u &= 1u;
    } else {
        u = CTimer::GetFrameCounter() + pVeh->m_nModelIndex;
        u &= 3u;
    }
    if (u != 0) {
        return;
    }
emit_grass:
    FxPrtMult_c prt(0.03f, 0.09f, 0.03f, 1.0f, 0.0f, 0.0f, 0.05f);
    for (int32 i = 0; i < 3; i++) {
        prt.m_fSize = static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.03f + 0.03f;
        CVector local_a0{
            static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * pVeh->m_vecMoveSpeed.x * -1.5f,
            static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * pVeh->m_vecMoveSpeed.y * -1.5f,
            static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 1.5f + 2.0f
        };
        CVector local_b0 = pos;
        local_b0.x += static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.4f - 0.2f;
        local_b0.y += static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.4f - 0.2f;
        m_WheelDirt->AddParticle(&local_b0, &local_a0, 0.0f, &prt, -1.0f, lightMult, 0.6f, false);
    }
}

// 0x4A0170
void Fx_c::AddWheelGravel(CVehicle* pVeh, CVector pos, bool bWheelsSpinning, float lightMult) {
    if (pVeh->m_pDriver != FindPlayerPed(0) && pVeh->m_pDriver != FindPlayerPed(1)) {
        return;
    }
    CVehicle* playerVeh = FindPlayerVehicle(-1, false);
    const float distSqr = DistanceBetweenPointsSquared(TheCamera.GetPosition(), pos);
    if (distSqr > 625.0f) {
        return;
    }
    uint32 u{};
    if (distSqr <= 400.0f) {
        if (playerVeh && distSqr <= 64.0f) {
            goto emit_gravel;
        }
        u = CTimer::GetFrameCounter() + pVeh->m_nModelIndex;
        u &= 1u;
    } else {
        u = CTimer::GetFrameCounter() + pVeh->m_nModelIndex;
        u &= 3u;
    }
    if (u != 0) {
        return;
    }
emit_gravel:
    FxPrtMult_c prt(0.25f, 0.25f, 0.25f, 1.0f, 0.0f, 0.0f, 0.05f);
    for (int32 i = 0; i < 3; i++) {
        prt.m_fSize = static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.03f + 0.03f;
        CVector local_a0{
            static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * pVeh->m_vecMoveSpeed.x * -1.5f,
            static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * pVeh->m_vecMoveSpeed.y * -1.5f,
            static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 1.5f + 2.0f
        };
        CVector local_b0 = pos;
        local_b0.x += static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.4f - 0.2f;
        local_b0.y += static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.4f - 0.2f;
        m_WheelDirt->AddParticle(&local_b0, &local_a0, 0.0f, &prt, -1.0f, lightMult, 0.6f, false);
    }
}

// 0x4A03C0
void Fx_c::AddWheelMud(CVehicle* pVeh, CVector pos, bool bWheelsSpinning, float lightMult) {
    if (pVeh->m_pDriver != FindPlayerPed(0) && pVeh->m_pDriver != FindPlayerPed(1)) {
        return;
    }
    CVehicle* playerVeh = FindPlayerVehicle(-1, false);
    const float distSqr = DistanceBetweenPointsSquared(TheCamera.GetPosition(), pos);
    if (distSqr > 625.0f) {
        return;
    }
    uint32 u{};
    if (distSqr <= 400.0f) {
        if (playerVeh && distSqr <= 64.0f) {
            goto emit_mud;
        }
        u = CTimer::GetFrameCounter() + pVeh->m_nModelIndex;
        u &= 1u;
    } else {
        u = CTimer::GetFrameCounter() + pVeh->m_nModelIndex;
        u &= 3u;
    }
    if (u != 0) {
        return;
    }
emit_mud:
    FxPrtMult_c prt(0.25f, 0.12f, 0.06f, 1.0f, 0.0f, 0.0f, 0.05f);
    for (int32 i = 0; i < 3; i++) {
        prt.m_fSize = static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.03f + 0.03f;
        CVector local_a0{
            static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * pVeh->m_vecMoveSpeed.x * -1.5f,
            static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * pVeh->m_vecMoveSpeed.y * -1.5f,
            static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 1.5f + 2.0f
        };
        CVector local_b0 = pos;
        local_b0.x += static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.4f - 0.2f;
        local_b0.y += static_cast<float>(rand()) * (1.0f / static_cast<float>(RAND_MAX)) * 0.4f - 0.2f;
        m_WheelDirt->AddParticle(&local_b0, &local_a0, 0.0f, &prt, -1.0f, lightMult, 0.6f, false);
    }
}

namespace {
void AddWheelSandOrDust(Fx_c* fx, CVehicle* pVeh, CVector pos, bool bWheelsSpinning, float lightMult, bool isDust) {
    CVehicle* playerVeh = FindPlayerVehicle(-1, false);
    const float distSqr = DistanceBetweenPointsSquared(TheCamera.GetPosition(), pos);
    if (distSqr > 625.0f) {
        return;
    }

    uint32 u{};
    bool   forceEmit = false;
    if (static_cast<int32>(fx->GetFxQuality()) < 1) {
        if (fx->GetFxQuality() != FX_QUALITY_LOW) {
            forceEmit = true;
        } else {
            u = CTimer::GetFrameCounter() + pVeh->m_nModelIndex;
            if ((u & 3u) != 0) {
                return;
            }
            if (playerVeh && distSqr <= 64.0f) {
                forceEmit = true;
            } else {
                u &= 7u;
            }
        }
    } else {
        u = CTimer::GetFrameCounter() + pVeh->m_nModelIndex;
        if ((u & 1u) != 0) {
            return;
        }
        if (playerVeh && distSqr <= 64.0f) {
            forceEmit = true;
        } else {
            u &= 3u;
        }
    }
    if (!forceEmit && u != 0) {
        return;
    }
    FxPrtMult_c prt = isDust
        ? FxPrtMult_c(0.51f, 0.44f, 0.31f, 0.5f, 1.0f, 0.0f, 0.0f)
        : FxPrtMult_c(0.81f, 0.67f, 0.57f, 0.5f, 1.0f, 0.0f, 0.0f);

    float fVar8 = pVeh->m_GasPedal;
    float fVar7 = 1.0f;
    if (!bWheelsSpinning) {
        CVector ms = pVeh->m_vecMoveSpeed;
        float sp   = ms.Magnitude() * 2.0f;
        fVar7      = 1.0f;
        if (sp <= 1.0f) {
            fVar7 = sp;
        }
    }
    prt.m_fLife = isDust ? (fVar7 * 0.05f + 0.1f) : (fVar7 * 0.1f + 0.1f);

    const eVehicleType vt = pVeh->m_nVehicleType;
    float                fVar9 = 2.0f;
    prt.m_fSize                = 0.5f;
    if (vt != VEHICLE_TYPE_QUAD) {
        if (vt == VEHICLE_TYPE_BMX) {
            prt.m_fSize = 0.25f;
        } else {
            prt.m_fSize = 0.5f;
            if (vt != VEHICLE_TYPE_BIKE) {
                prt.m_fSize = 0.7f;
                fVar9       = 1.5f;
            }
        }
    }
    prt.m_fSize *= (fVar7 * 0.9f + 0.1f);

    const float ts = CTimer::ms_fTimeStep;

    int32 iVar5 = 0;
    {
        const CVector& ms = pVeh->m_vecMoveSpeed;
        float fVar11 = ts * ms.y;
        float fVar13 = ts * ms.x;
        float fVar12 = ts * ms.z;
        iVar5        = static_cast<int32>(fVar9 * std::sqrt(fVar11 * fVar11 + fVar13 * fVar13 + fVar12 * fVar12));
    }
    if (iVar5 < 2) {
        iVar5 = 1;
    }

    if (iVar5 > 0) {
        const float ru = 1.0f / static_cast<float>(RAND_MAX);
        int32       iVar6 = 0;
        while (true) {
            CVector ms = pVeh->m_vecMoveSpeed;
            float   fVar10 = ms.x;
            float   fVar11 = ts * ms.y;
            float   fVar13 = ts * fVar10;
            float   fVar12 = ts * ms.z;

            CVector local_a0{
                static_cast<float>(rand()) * ru * std::fabs(fVar8) * fVar10 * -40.0f,
                static_cast<float>(rand()) * ru * std::fabs(fVar8) * ms.y * -40.0f,
                static_cast<float>(rand()) * ru * (fVar7 + 0.6f) + 0.2f
            };
            const float t = 1.0f - static_cast<float>(iVar6) / static_cast<float>(iVar5);
            CVector     local_b0{
                pos.x - t * fVar13,
                pos.y - t * fVar11,
                pos.z - t * fVar12
            };
            fx->m_Sand->AddParticle(&local_b0, &local_a0, 0.0f, &prt, -1.0f, lightMult, 0.7f, false);
            iVar6++;
            if (iVar5 <= iVar6) {
                break;
            }
        }
    }
}
} // namespace

// 0x4A0610
void Fx_c::AddWheelSand(CVehicle* vehicle, CVector pos, bool bWheelsSpinning, float lightMult) {
    AddWheelSandOrDust(this, vehicle, pos, bWheelsSpinning, lightMult, false);
}

// 0x4A09C0
void Fx_c::AddWheelDust(CVehicle* vehicle, CVector pos, bool bWheelsSpinning, float lightMult) {
    AddWheelSandOrDust(this, vehicle, pos, bWheelsSpinning, lightMult, true);
}

// 0x4A0D70
void Fx_c::TriggerWaterHydrant(CVector& pos) {
    if (DistanceBetweenPointsSquared(TheCamera.GetPosition(), pos) > 625.0f) {
        return;
    }
    if (FxSystem_c* fx = g_fxMan.CreateFxSystem("water_hydrant", pos, nullptr, false)) {
        fx->PlayAndKill();
    }
}

// 0x4A0DE0
void Fx_c::TriggerGunshot(CEntity* entity, const CVector& origin, const CVector& target, bool doGunflash) {
    if (DistanceBetweenPointsSquared(TheCamera.GetPosition(), origin) > 625.0f) {
        return;
    }

    CVector   localPos{};
    RwMatrix* parentMat = nullptr;
    RwMatrix* tempMat   = nullptr;

    if (!entity) {
        tempMat = g_fxMan.FxRwMatrixCreate();
        if (!tempMat) {
            return;
        }
        CreateMatFromVec(tempMat, &origin, &target);
        localPos  = CVector(0.0f, 0.0f, 0.0f);
        parentMat = tempMat;
    } else {
        if (!entity->GetRwObject()) {
            return;
        }
        const CMatrix& entMat = entity->GetMatrix();
        localPos = entMat.InverseTransformVector(origin - entity->GetPosition());
        parentMat             = entity->GetRwMatrix();
    }

    if (doGunflash) {
        if (FxSystem_c* fx = g_fxMan.CreateFxSystem("gunflash", localPos, parentMat, false)) {
            if (!entity) {
                fx->CopyParentMatrix();
            }
            fx->PlayAndKill();
        }
    }
    if (FxSystem_c* fx = g_fxMan.CreateFxSystem("gunsmoke", localPos, parentMat, false)) {
        if (!entity) {
            fx->CopyParentMatrix();
        }
        fx->PlayAndKill();
    }
    if (tempMat) {
        g_fxMan.FxRwMatrixDestroy(tempMat);
    }
}

// 0x4A0FA0
void Fx_c::TriggerTankFire(CVector& origin, CVector& target) {
    if (DistanceBetweenPointsSquared(TheCamera.GetPosition(), origin) > 625.0f) {
        return;
    }
    RwMatrix* mat = g_fxMan.FxRwMatrixCreate();
    if (!mat) {
        return;
    }
    CreateMatFromVec(mat, &origin, &target);
    const CVector z{};
    if (FxSystem_c* fx = g_fxMan.CreateFxSystem("tank_fire", z, mat, false)) {
        fx->CopyParentMatrix();
        fx->PlayAndKill();
    }
    g_fxMan.FxRwMatrixDestroy(mat);
}

// 0x4A1070
void Fx_c::TriggerWaterSplash(CVector& pos) {
    CreateFxWithinCameraRange("water_splash_big", pos, 625.0f);
}

// 0x4A10E0
void Fx_c::TriggerBulletSplash(CVector& pos) {
    CreateFxWithinCameraRange("water_splash", pos, 625.0f);
}

// 0x4A1150
void Fx_c::TriggerFootSplash(CVector& pos) {
    CreateFxWithinCameraRange("water_splsh_sml", pos, 625.0f);
}

// see RwIm3DTransformFlags
// 0x4A13B0
void RenderBegin(RwRaster* newRaster, RwMatrix* transform, uint32 transformRenderFlags) {
    g_fx.m_pTransformLTM = transform;
    g_fx.m_nVerticesCount = 0;
    g_fx.m_nVerticesCount2 = 0;
    g_fx.m_pRasterToRender = newRaster;
    g_fx.m_nTransformRenderFlags = transformRenderFlags;
    g_fx.m_pVerts = TempBufferVertices.m_3d;

    // And maybe update raster on RW if the same isnt already set...
    RwRaster* currRaster{};
    RwRenderStateGet(rwRENDERSTATETEXTURERASTER, &currRaster);
    if (currRaster != newRaster)
        RwRenderStateSet(rwRENDERSTATETEXTURERASTER, RWRSTATE(newRaster));
}

// Wrapper for original func
// 0x4A1410
void RenderAddTri_(
    float x1, float y1, float z1,
    float x2, float y2, float z2,
    float x3, float y3, float z3,
    float u1, float v1,
    float u2, float v2,
    float u3, float v3,
    int32 r1, int32 g1, int32 b1, int32 a1,
    int32 r2, int32 g2, int32 b2, int32 a2,
    int32 r3, int32 g3, int32 b3, int32 a3
) {
    RenderAddTri(
        { x1, y1, z1 },
        { x2, y2, z2 },
        { x3, y3, z3 },
        { u1, v1 },
        { u2, v2 },
        { u3, v3 },
        CRGBA().FromInt32(r1, g1, b1, a1),
        CRGBA().FromInt32(r2, g2, b2, a2),
        CRGBA().FromInt32(r3, g3, b3, a3)
    );
}

// TODO: I honestly think this should be a class method...
// Although originally it wasnt.
// NOTE: Method signature changed to use CVector + RwTexCoords instead of raw values for convenience.
void RenderAddTri(CVector pos1, CVector pos2, CVector pos3, RwTexCoords coord1, RwTexCoords coord2, RwTexCoords coord3, const CRGBA& color1, const CRGBA& color2, const CRGBA& color3) {
    const auto GetVertex = [](unsigned i) {
        return &g_fx.m_pVerts[i];
    };

    const CVector pos[] = { pos1, pos2, pos3 };
    const RwRGBA color[] = {
        { color1.ToRwRGBA() },
        { color2.ToRwRGBA() },
        { color3.ToRwRGBA() },
    };
    for (unsigned i = 0; i < 3; i++) {
        RxObjSpace3DVertexSetPos(GetVertex(i), &pos[i]);
        RxObjSpace3DVertexSetPreLitColor(GetVertex(i), &color[i]);
    }

    if (g_fx.m_pRasterToRender) {
        const RwTexCoords uvs[] = { coord1, coord2, coord3 };
        for (unsigned i = 0; i < 3; i++) {
            RxObjSpace3DVertexSetU(GetVertex(i), uvs[i].u);
            RxObjSpace3DVertexSetV(GetVertex(i), uvs[i].v);
        }
    }

    g_fx.m_pVerts += 3;
    g_fx.m_nVerticesCount2 += 3;
    g_fx.m_nVerticesCount++;

    if (g_fx.m_nVerticesCount2 >= TOTAL_TEMP_BUFFER_3DVERTICES - 3 || g_fx.m_nVerticesCount >= TOTAL_TEMP_BUFFER_INDICES - 1) {
        RenderEnd(); // Render vertices to free up vertex buffer
    }
}

// 0x4A1600
void RenderEnd() {
    if (!g_fx.m_nVerticesCount)
        return;

    if (RwIm3DTransform(TempBufferVertices.m_3d, 3 * g_fx.m_nVerticesCount, g_fx.m_pTransformLTM, g_fx.m_nTransformRenderFlags)) {
        RwIm3DRenderPrimitive(rwPRIMTYPETRILIST);
        RwIm3DEnd();
    }

    g_fx.m_pVerts = TempBufferVertices.m_3d;
    g_fx.m_nVerticesCount2 = 0;
    g_fx.m_nVerticesCount = 0;
}

// 0x4A1660
void RotateVecIntoVec(RwV3d* vecRes, RwV3d* vec, RwV3d* vecAlign) {
    const CVector up = *vecAlign;
    const auto ref = CVector{ 3.f, 4.f, 5.f }.Normalized();

    RwV3d right;
    RwV3dCrossProduct(&right, &up, &ref);
    RwV3dNormalize(&right, &right);

    RwV3d at;
    RwV3dCrossProduct(&at, &up, &right);

    auto* m = g_fxMan.FxRwMatrixCreate();
    m->right = right;
    m->up    = up;
    m->at    = at;
    m->pos   = { 0.0f, 0.0f, 0.0f };

    RwMatrixUpdate(m);
    RwV3dTransformVectors(vecRes, vec, 1, m);
    g_fxMan.FxRwMatrixDestroy(m);
}

// 0x4A1780
void RotateVecAboutVec(RwV3d* vecRes, RwV3d* vec, RwV3d* axis, float angle) {
    const float x = axis->x, y = axis->y, z = axis->z;

    const float s = CMaths::GetSinFast(angle);
    const float c = CMaths::GetCosFast(angle);
    const float t = 1.0f - c;

    vecRes->x = (t*x*x + c)   * vec->x + (t*x*y - s*z) * vec->y + (t*x*z + s*y) * vec->z;
    vecRes->y = (t*x*y + s*z) * vec->x + (t*y*y + c)   * vec->y + (t*y*z - s*x) * vec->z;
    vecRes->z = (t*x*z - s*y) * vec->x + (t*y*z + s*x) * vec->y + (t*z*z + c)   * vec->z;
}
