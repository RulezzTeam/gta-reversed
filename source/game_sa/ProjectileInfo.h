/*
    Plugin-SDK file
    Authors: GTA Community. See more here
    https://github.com/DK22Pac/plugin-sdk
    Do not delete this comment block. Respect others' work!
*/
#pragma once

#include <Base.h>

#include "eWeaponType.h"

class CProjectile;
class CObject;
class FxSystem_c;

extern uint32 MAX_PROJECTILES; // default 32

class CProjectileInfo {
public:
    uint32      m_nWeaponType; // see eWeaponType — Android DWARF: m_eProjectileType
    CEntity*    m_pCreator;    // Android DWARF: m_pEntProjectileOwner
    CEntity*    m_pVictim;     // Android DWARF: m_pTargetEntity
    int32       m_nDestroyTime; // Android DWARF: m_fTimeExpires (UInt32 on Android)
    bool        m_bActive;      // Android DWARF: m_bProjectileActive
    char        _pad11[3];
    CVector     m_vecLastPosn;  // Android DWARF: OldCoors
    FxSystem_c* m_pFxSystem;    // Android DWARF: m_fxSystem
    // Padding to match GTA SA layout (56 / 0x38 bytes per libGTASA types_structs/CProjectileInfo.md)
    //uint8       _padToGameLayout[20]{}; // 0x38 bytes total per PC layout

public:
    static CProjectile **ms_apProjectile; // static CProjectile *ms_apProjectile[MAX_PROJECTILES]

    static void InjectHooks();

    static void Initialise();
    static void Shutdown();
    void RemoveFXSystem(bool bInstantly);
    static CProjectileInfo* GetProjectileInfo(int32 infoId);
    static void RemoveNotAdd(CEntity* creator, eWeaponType weaponType, CVector posn);
    static bool AddProjectile(CEntity* creator, eWeaponType eWeaponType, CVector posn, float force, const CVector* direction, CEntity* victim);
    static void RemoveDetonatorProjectiles();
    static void RemoveProjectile(CProjectileInfo* projectileInfo, CProjectile* projectileObject);
    static void Update();
    // Axis-aligned box: xMin <= x < xMax, yMin <= y < yMax, zMin <= z < zMax (matches PC FUN_00739860 / plugin-sdk)
    static bool IsProjectileInRange(float xMin, float xMax, float yMin, float yMax, float zMin, float zMax, bool bDestroy);
    static void RemoveAllProjectiles();
    static bool RemoveIfThisIsAProjectile(CObject* object);
};

//VALIDATE_SIZE(CProjectileInfo, 0x38);

extern uint32 MAX_PROJECTILE_INFOS; // default 32
extern CProjectileInfo *gaProjectileInfo; // CProjectileInfo gaProjectileInfo[MAX_PROJECTILE_INFOS]
