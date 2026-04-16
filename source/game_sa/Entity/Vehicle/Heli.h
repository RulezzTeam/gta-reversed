/*
    Plugin-SDK file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include "Automobile.h"

enum eHeliNodes {
    HELI_NODE_NONE     = 0,
    HELI_CHASSIS       = 1,
    HELI_WHEEL_RF      = 2,
    HELI_WHEEL_RM      = 3,
    HELI_WHEEL_RB      = 4,
    HELI_WHEEL_LF      = 5,
    HELI_WHEEL_LM      = 6,
    HELI_WHEEL_LB      = 7,
    HELI_DOOR_RF       = 8,
    HELI_DOOR_RR       = 9,
    HELI_DOOR_LF       = 10,
    HELI_DOOR_LR       = 11,
    HELI_STATIC_ROTOR  = 12,
    HELI_MOVING_ROTOR  = 13,
    HELI_STATIC_ROTOR2 = 14,
    HELI_MOVING_ROTOR2 = 15,
    HELI_RUDDER        = 16,
    HELI_ELEVATORS     = 17,
    HELI_MISC_A        = 18,
    HELI_MISC_B        = 19,
    HELI_MISC_C        = 20,
    HELI_MISC_D        = 21,

    HELI_NUM_NODES
};

struct tHeliLight {
    CVector m_vecOrigin;
    CVector m_vecTarget;
    float   m_fTargetRadius;
    float   m_fPower;
    uint32  m_nCoronaIndex;
    bool    field_24; // unknown flag
    bool    m_bDrawShadow;
    std::array<CVector, 3> m_vecUseless; // m_aSearchLightHistory

    void Init() {
        m_vecOrigin = CVector{};
        m_vecTarget = CVector{};
        m_fTargetRadius = 0.0f;
        m_fPower = 0.0f;
    }
};

VALIDATE_SIZE(tHeliLight, 0x4C);

class FxSystem_c;

// Offsets are from start of CHeli (base CAutomobile ends at 0x988 on Win32).
// Android DWARF names from reversed/libGTASA.so/types/structs/CHeli — use when reading code.c.

class NOTSA_EXPORT_VTABLE CHeli : public CAutomobile {
public:
    uint8        m_nHeliFlags; // +0x988 — Android: m_nHeliFlags (CHeliFlags)
    float        m_fLeftRightSkid; // +0x98C — Android: m_fYawControl
    float        m_fSteeringUpDown; // +0x990 — Android: m_fPitchControl
    float        m_fSteeringLeftRight; // +0x994 — Android: m_fRollControl
    float        m_fAccelerationBreakStatus; // +0x998 — Android: m_fThrottleControl
    float        m_fEngineSpeed; // +0x99C — Android: m_fEngineSpeed (was int32 field_99C; same 4-byte layout as float 0.f)
    float        m_fMainRotorAngle; // +0x9A0 — Android: m_fMainRotorAngle (was int32 m_fRotorZ)
    float        m_fRearRotorAngle; // +0x9A4 — Android: m_fRearRotorAngle (was int32 m_fSecondRotorZ)
    float        m_fMaxAltitude; // +0x9A8 — Android: m_LowestFlightHeight
    float        m_DesiredHeight; // +0x9AC — Android: m_DesiredHeight (was field_9AC)
    float        m_fMinAltitude; // +0x9B0 — Android: m_MinHeightAboveTerrain
    float        m_FlightDirection; // +0x9B4 — Android: m_FlightDirection (was field_9B4)
    bool         m_bStopFlyingForAWhile; // +0x9B8 — Android: m_bStopFlyingForAWhile (was char field_9B8; pad follows to align swat fields)
    int8         m_nNumSwatOccupants; // +0x9B9 — Android: m_nSwatOnBoard
    std::array<uint8, 4> m_aSwatState; // +0x9BA — Android: m_SwatRopeActive[4]
    uint8        _pad9BE[2]{};
    CVector      m_vecSearchLightScratch; // +0x9C0 — Android: region before OldSearchLight (scratch / padding in DWARF)
    int32        m_searchLightUnused9CC; // +0x9CC
    int32        m_searchLightUnused9D0; // +0x9D0
    FxSystem_c** m_pParticlesList; // +0x9D4 — gun FX (DoPlaneGunFireFX); Android: m_GunflashFxPtrs at other offset
    std::array<float, 6> m_aOldSearchLightX; // +0x9D8 — Android: m_OldSearchLightX[6]
    std::array<float, 6> m_aOldSearchLightY; // +0x9F0
    uint32       m_nLastSearchLightSample; // +0xA08 — Android: m_LastSearchLightSample
    CVector      m_vecSearchLightTarget; // +0xA0C — Android: m_SearchLightX/Y/Z
    float        m_fLightBrightness; // +0xA18 — Android: m_LightBrightness
    uint32       m_nLastTimeSearchLightWasTooFarAwayToShoot; // +0xA1C
    uint32       m_nNextTalkTimer; // +0xA20
    FxSystem_c** m_ppGunflashFx; // +0xA24
    uint8        m_nFiringRateMultiplier; // +0xA28
    bool         m_bSearchLightOn; // +0xA29
    uint8        _padA2A[2]{};
    float        m_crashAndBurnTurnSpeed; // +0xA2C

    static inline auto& bPoliceHelisAllowed = StaticRef<bool>(0x8D338C); // 1
    static inline auto& TestForNewRandomHelisTimer = StaticRef<uint32>(0xC1C960);
    static inline auto& pHelis = StaticRef<std::array<CHeli*, 2>>(0xC1C964);
    static inline auto& NumberOfSearchLights = StaticRef<uint32>(0xC1C96C);
    static inline auto& bHeliControlsCheat = StaticRef<bool>(0xC1C970);
    static inline auto& HeliSearchLights = StaticRef<std::array<tHeliLight, 4>>(0xC1C990);

    static constexpr auto Type = VEHICLE_TYPE_HELI;

public:
    CHeli(int32 modelIndex, eVehicleCreatedBy createdBy);
    ~CHeli() override; // 0x6C4340, 0x6C4810

    void BlowUpCar(CEntity* damager, bool bHideExplosion) override;
    void Fix() override;
    bool BurstTyre(uint8 tyreComponentId, bool bPhysicalEffect) override;
    bool SetUpWheelColModel(CColModel* wheelCol) override;
    void ProcessControlInputs(uint8 playerNum) override;
    void Render() override;
    void SetupDamageAfterLoad() override;
    void ProcessFlyingCarStuff() override;
    void PreRender() override;
    void ProcessControl() override;

    void PreRenderAlways();
    CVector FindSwatPositionRelativeToHeli(int32 swatNumber);
    bool SendDownSwat();

    inline uint32 GetRopeId() { return reinterpret_cast<int32>(this + m_nNumSwatOccupants - 1); }

    static void InitHelis();
    static void AddHeliSearchLight(const CVector& origin, const CVector& target, float targetRadius, float power, uint32 coronaIndex, uint8 unknownFlag, uint8 drawShadow);
    static void Pre_SearchLightCone();
    static void Post_SearchLightCone();
    static void SpecialHeliPreRender(); // dummy function
    static void SwitchPoliceHelis(bool enable);
    static void SearchLightCone(int32 uniqueId,
                                CVector position,
                                CVector targetPos,
                                float radius,
                                float brightness,
                                uint8 clipIfColliding,
                                uint8 doGroundLight,
                                CVector& pVecEllipseCentre,
                                CVector& pVecEllipseForward,
                                CVector& pVecEllipseSide,
                                bool bFromScript,
                                float topRadius,
                                float normalX,
                                float normalY,
                                float normalZ);
    static CHeli* GenerateHeli(CPed* target, bool newsHeli);
    static void TestSniperCollision(CVector* origin, CVector* target);
    static void UpdateHelis();
    static void RenderAllHeliSearchLights();

private:
    friend void InjectHooksMain();
    static void InjectHooks();

    CHeli* Constructor(int32 modelIndex, eVehicleCreatedBy createdBy) { this->CHeli::CHeli(modelIndex, createdBy); return this;}
};

VALIDATE_SIZE(CHeli, 0xA30);
