# Function: `RemoveProjectile`

> **Qualified Name:** `CProjectileInfo::RemoveProjectile`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fefc8` |
| **Signature** | `void RemoveProjectile(CProjectileInfo * pProjInfo, CProjectile * pProj)` |
| **Return Type** | `void` |
| **Namespace** | `CProjectileInfo` |
| **Class** | `CProjectileInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 120 |
| **Body Range** | `0x7fefc8` .. `0x7ff1a7` |

## Function Metadata

**Comment:**

ProjectileInfo.cpp:668
DWARF DIE: 1309e42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fefc8
 * Qualified namespace: CProjectileInfo
 * Class / struct (namespace): CProjectileInfo
 * Signature: void RemoveProjectile(CProjectileInfo * pProjInfo, CProjectile * pProj)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * CALLEE: ReportObjectDestruction @ 0x31cc90 | CAudioEngine
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: ClearBlipForEntity @ 0x326990 | CRadar
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: float | float
 * TYPE: CProjectileInfo * | CProjectileInfo
 * TYPE: CProjectile * | CProjectile
 * TYPE: RwV3d * | RwV3d
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: int | int
 * TYPE: CEntity * | CEntity
 * TYPE: eExplosionType | eExplosionType
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* ProjectileInfo.cpp:668
   DWARF DIE: 1309e42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CProjectileInfo::RemoveProjectile(CProjectileInfo *pProjInfo,CProjectile *pProj)

{
  RwV3d *pRVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  CPlayerPed *pCVar4;
  CEntity *pEntExplosionOwner;
  eExplosionType ExplosionType;
  CMatrix *pCVar5;
  CPlayerPed *pCVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CVector vecExplosionPosition;
  
  switch(pProjInfo->m_eProjectileType) {
  case WEAPONTYPE_GRENADE:
  case WEAPONTYPE_FREEFALL_BOMB:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pProj->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pEntExplosionOwner = pProjInfo->m_pEntProjectileOwner;
    pCVar2 = &(pProj->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    fVar7 = (pCVar2->m_translate).super_RwV3d.x;
    fVar8 = (pCVar2->m_translate).super_RwV3d.y;
    fVar9 = (pCVar2->m_translate).super_RwV3d.z;
    ExplosionType = EXP_TYPE_GRENADE;
    break;
  default:
    goto switchD_007ff000_caseD_11;
  case WEAPONTYPE_MOLOTOV:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pProj->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)&(pProj->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.
                       m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar5->tx;
    }
    CExplosion::AddExplosion
              ((CEntity *)0x0,pProjInfo->m_pEntProjectileOwner,EXP_TYPE_MOLOTOV,(CVector)*pRVar1,0,
               '\x01',-1.0,'\0');
    if (pProj != (CProjectile *)0x0) {
      CAudioEngine::ReportObjectDestruction(&AudioEngine,(CEntity *)pProj);
    }
    goto switchD_007ff000_caseD_11;
  case WEAPONTYPE_ROCKET:
    pEntExplosionOwner = pProjInfo->m_pEntProjectileOwner;
                    /* Begin: inline int32 GetType(CEntity * this) */
    if ((pEntExplosionOwner == (CEntity *)0x0) || (((byte)pEntExplosionOwner->m_info & 7) != 2)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar5 = (pProj->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    }
    else {
      pCVar5 = (pProj->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pEntExplosionOwner = (CEntity *)pEntExplosionOwner[0xf].super_CPlaceable._vptr_CPlaceable;
    }
    pCVar2 = &(pProj->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    fVar7 = (pCVar2->m_translate).super_RwV3d.x;
    fVar8 = (pCVar2->m_translate).super_RwV3d.y;
    fVar9 = (pCVar2->m_translate).super_RwV3d.z;
LAB_007ff10c:
    ExplosionType = EXP_TYPE_ROCKET;
    break;
  case WEAPONTYPE_ROCKET_HS:
    pCVar6 = (CPlayerPed *)pProjInfo->m_pEntProjectileOwner;
    pCVar4 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pProj->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pEntExplosionOwner = pProjInfo->m_pEntProjectileOwner;
    pCVar2 = &(pProj->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    fVar7 = (pCVar2->m_translate).super_RwV3d.x;
    fVar8 = (pCVar2->m_translate).super_RwV3d.y;
    fVar9 = (pCVar2->m_translate).super_RwV3d.z;
    if (pCVar6 == pCVar4) goto LAB_007ff10c;
    ExplosionType = EXP_TYPE_ROCKET_WEAK;
  }
  vecExplosionPosition.super_RwV3d.y = fVar8;
  vecExplosionPosition.super_RwV3d.x = fVar7;
  vecExplosionPosition.super_RwV3d.z = fVar9;
  CExplosion::AddExplosion
            ((CEntity *)0x0,pEntExplosionOwner,ExplosionType,vecExplosionPosition,0,'\x01',-1.0,'\0'
            );
switchD_007ff000_caseD_11:
                    /* Begin: inline void RemoveFXSystem(CProjectileInfo * this, bool8 instantly) */
  pProjInfo->m_bProjectileActive = false;
  if (pProjInfo->m_fxSystem != (FxSystem_c *)0x0) {
    FxSystem_c::Kill(pProjInfo->m_fxSystem);
    pProjInfo->m_fxSystem = (FxSystem_c *)0x0;
  }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
  iVar3 = (int)((long)pProj - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
  CRadar::ClearBlipForEntity
            (BLIPTYPE_OBJECT,
             (uint)CPools::ms_pObjectPool->m_aFlags[iVar3 * -0xf0f0f0f] | iVar3 * -0xf0f0f00);
  CWorld::Remove((CEntity *)pProj);
  if (pProj != (CProjectile *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007ff194. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(pProj->super_CObject).super_CPhysical.super_CEntity.super_CPlaceable._vptr_CPlaceable[1])
              (pProj);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fefdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8)` | Load value from memory address |
| 1 | `0x7fefdc` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7ff000` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 3 | `0x7ff004` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x7ff004` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7ff004` | **PTRSUB** | `(unique, 0x1000010b, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7ff004` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(unique, 0x1000010b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7ff004` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7ff004` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7ff008` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7ff008` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000143, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7ff008` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7ff008` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7ff008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000173, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7ff00c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7ff00c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7ff014` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7ff018` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x7ff01c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x7ff01c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100005ad, 8), (unique, 0x100005b5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x7ff01c` | **COPY** | `(unique, 0x100005ad, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x7ff01c` | **COPY** | `(unique, 0x100005b5, 8)` | `(unique, 0x10000602, 8)` | Direct copy/assignment of a value |
| 22 | `0x7ff01c` | **CAST** | `(unique, 0x10000602, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 23 | `0x7ff020` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000545, 8)` | Load value from memory address |
| 24 | `0x7ff020` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 25 | `0x7ff020` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7ff020` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7ff020` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7ff020` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7ff020` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x1000019b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7ff020` | **PTRSUB** | `(unique, 0x10000545, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7ff024` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x7ff024` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7ff024` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7ff024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7ff030` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x7ff034` | **BRANCH** | `` | `(ram, 0x7ff11c, 1)` | Unconditional jump to target address |
| 37 | `0x7ff038` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x7ff038` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7ff038` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x7ff038` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7ff038` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7ff038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000223, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7ff03c` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7ff03c` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x1000023b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7ff03c` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(unique, 0x1000024b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7ff03c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7ff03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000026b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7ff040` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x7ff040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7ff048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7ff04c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x7ff050` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x7ff050` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000059d, 8), (unique, 0x100005a5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x7ff050` | **COPY** | `(unique, 0x1000059d, 8)` | `(unique, 0x100005de, 8)` | Direct copy/assignment of a value |
| 55 | `0x7ff050` | **COPY** | `(unique, 0x100005a5, 8)` | `(unique, 0x100005e6, 8)` | Direct copy/assignment of a value |
| 56 | `0x7ff050` | **CAST** | `(unique, 0x100005de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x7ff050` | **CAST** | `(unique, 0x100005e6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x7ff058` | **LOAD** | `(unique, 0x100000d0, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 59 | `0x7ff070` | **CALL** | `` | `(ram, 0x31b380, 8), (const, 0x0, 8), (register, 0x4008, 8), (const, 0...` | Direct function call |
| 60 | `0x7ff070` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7ff070` | **CAST** | `(unique, 0x100005ee, 12)` | `(unique, 0x100000d0, 12)` | Type cast without changing bit representation |
| 62 | `0x7ff074` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x7ff074` | **CBRANCH** | `` | `(ram, 0x7ff128, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7ff084` | **CALL** | `` | `(ram, 0x31cc90, 8), (unique, 0x100000eb, 8), (unique, 0x100005fa, 8)` | Direct function call |
| 65 | `0x7ff084` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7ff084` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7ff084` | **CAST** | `(unique, 0x100005fa, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 68 | `0x7ff088` | **BRANCH** | `` | `(ram, 0x7ff128, 1)` | Unconditional jump to target address |
| 69 | `0x7ff08c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x7ff08c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7ff090` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x7ff090` | **CBRANCH** | `` | `(ram, 0x7ff0f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7ff094` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 74 | `0x7ff094` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7ff098` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100005cd, 1), (const, 0x7, 1)` | Bitwise AND |
| 76 | `0x7ff098` | **CAST** | `(unique, 0x100005cd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 77 | `0x7ff09c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 78 | `0x7ff0a0` | **CBRANCH** | `` | `(ram, 0x7ff0f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x7ff0a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x7ff0a4` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7ff0a4` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100002a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7ff0a4` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7ff0a4` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7ff0a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7ff0a8` | **LOAD** | `(unique, 0x100005ce, 8)` | `(const, 0x1b1, 4), (unique, 0x10000524, 8)` | Load value from memory address |
| 86 | `0x7ff0a8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x7ff0a8` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7ff0a8` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x100002f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7ff0a8` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100005ce, 8)` | Type cast without changing bit representation |
| 90 | `0x7ff0ac` | **BRANCH** | `` | `(ram, 0x7ff0f4, 1)` | Unconditional jump to target address |
| 91 | `0x7ff0b0` | **LOAD** | `(unique, 0x100005bd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x7ff0b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7ff0b0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100005bd, 8)` | Type cast without changing bit representation |
| 94 | `0x7ff0b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 95 | `0x7ff0b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x7ff0bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x7ff0bc` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7ff0bc` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x10000303, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7ff0bc` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x10000313, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7ff0bc` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7ff0bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000333, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7ff0c0` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7ff0c0` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(unique, 0x1000034b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7ff0c0` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x7ff0c0` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7ff0c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7ff0c4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x7ff0c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7ff0c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7ff0cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x7ff0d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7ff0d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000058d, 8), (unique, 0x10000595, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7ff0d0` | **COPY** | `(unique, 0x1000058d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 114 | `0x7ff0d0` | **COPY** | `(unique, 0x10000595, 8)` | `(unique, 0x100005c5, 8)` | Direct copy/assignment of a value |
| 115 | `0x7ff0d0` | **CAST** | `(unique, 0x100005c5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 116 | `0x7ff0d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000054d, 8)` | Load value from memory address |
| 117 | `0x7ff0d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 118 | `0x7ff0d4` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7ff0d4` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x7ff0d4` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7ff0d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x7ff0d4` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7ff0d4` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x1000052c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7ff0d8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x7ff0d8` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7ff0d8` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7ff0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7ff0dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 129 | `0x7ff0e0` | **CBRANCH** | `` | `(ram, 0x7ff10c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 130 | `0x7ff0e8` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 131 | `0x7ff0ec` | **BRANCH** | `` | `(ram, 0x7ff114, 1)` | Unconditional jump to target address |
| 132 | `0x7ff0f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x7ff0f0` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7ff0f0` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7ff0f0` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x7ff0f0` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7ff0f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x7ff0f4` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x7ff0f4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x7ff0f4` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7ff0f4` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7ff0f4` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7ff0f4` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7ff0f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000473, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7ff0f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7ff0fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x7ff100` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 148 | `0x7ff100` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000057d, 8), (unique, 0x10000585, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x7ff100` | **COPY** | `(unique, 0x1000057d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 150 | `0x7ff100` | **COPY** | `(unique, 0x10000585, 8)` | `(unique, 0x100005d6, 8)` | Direct copy/assignment of a value |
| 151 | `0x7ff100` | **CAST** | `(unique, 0x100005d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 152 | `0x7ff104` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000555, 8)` | Load value from memory address |
| 153 | `0x7ff104` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 154 | `0x7ff104` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7ff104` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x7ff104` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7ff104` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100004ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x7ff104` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x7ff104` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x7ff108` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x7ff108` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7ff108` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7ff108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7ff10c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x7ff10c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x7ff10c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x7ff10c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x7ff10c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x7ff110` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 170 | `0x7ff11c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x7ff11c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x7ff11c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x7ff11c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x7ff11c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x7ff11c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x7ff124` | **CALL** | `` | `(ram, 0x31b380, 8), (const, 0x0, 8), (register, 0x4008, 8), (register...` | Direct function call |
| 177 | `0x7ff124` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 178 | `0x7ff124` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 179 | `0x7ff124` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7ff124` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 181 | `0x7ff124` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 182 | `0x7ff124` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 183 | `0x7ff128` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x7ff128` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x7ff128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7ff12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 187 | `0x7ff12c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7ff12c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7ff130` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 190 | `0x7ff130` | **CBRANCH** | `` | `(ram, 0x7ff13c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 191 | `0x7ff134` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 192 | `0x7ff134` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x7ff138` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 194 | `0x7ff138` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7ff138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7ff13c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x7ff154` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 198 | `0x7ff154` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 199 | `0x7ff154` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7ff154` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7ff158` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000060a, 8), (unique, 0x10000612, 8)` | Integer subtraction |
| 202 | `0x7ff158` | **CAST** | `(unique, 0x1000060a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 203 | `0x7ff158` | **CAST** | `(unique, 0x10000612, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 204 | `0x7ff15c` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 205 | `0x7ff160` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100000ac, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 206 | `0x7ff164` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 207 | `0x7ff164` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x7ff164` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 209 | `0x7ff164` | **SUBPIECE** | `(unique, 0x100000ac, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 210 | `0x7ff168` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4008, 4), (unique, 0x100000cc, 4)` | Bitwise OR |
| 211 | `0x7ff168` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 212 | `0x7ff168` | **INT_MULT** | `(unique, 0x100000cc, 4)` | `(unique, 0x100000ac, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 213 | `0x7ff16c` | **CALL** | `` | `(ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4)` | Direct function call |
| 214 | `0x7ff16c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x7ff174` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x1000061a, 8)` | Direct function call |
| 216 | `0x7ff174` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7ff174` | **CAST** | `(unique, 0x1000061a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 218 | `0x7ff178` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x7ff178` | **CBRANCH** | `` | `(ram, 0x7ff198, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 220 | `0x7ff17c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8)` | Load value from memory address |
| 221 | `0x7ff17c` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7ff17c` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000513, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7ff17c` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0x1000053c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x7ff17c` | **PTRSUB** | `(unique, 0x10000565, 8)` | `(unique, 0x1000055d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7ff17c` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000565, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7ff18c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x7ff18c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x7ff194` | **CALLIND** | `` | `(register, 0x4008, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 229 | `0x7ff194` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 230 | `0x7ff194` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7ff194` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 232 | `0x7ff1a4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 233 | `0x7ff1a4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar8 | (register, 0x5020, 4) | ? | — | 965 | 1424 | 459 |
| fVar8 | (register, 0x5020, 4) | ? | — | 213 | 965 | 752 |
| fVar8 | (register, 0x5020, 4) | ? | — | 963 | 965 | 2 |
| fVar8 | (register, 0x5020, 4) | ? | — | 279 | 965 | 686 |
| fVar8 | (register, 0x5020, 4) | ? | — | 378 | 963 | 585 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1030 | 1423 | 393 |
| fVar9 | (register, 0x5040, 4) | ? | — | 219 | 1030 | 811 |
| fVar9 | (register, 0x5040, 4) | ? | — | 1028 | 1030 | 2 |
| fVar9 | (register, 0x5040, 4) | ? | — | 285 | 1030 | 745 |
| fVar9 | (register, 0x5040, 4) | ? | — | 384 | 1028 | 644 |
| pProjInfo | (register, 0x4000, 8) | ? | — | 1276 | 1405 | 129 |
| pProj | (register, 0x4008, 8) | ? | — | 127 | 1446 | 1319 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 578 | 1181 | 603 |
| pRVar1 | (unique, 0x1000059d, 8) | ? | — | 578 | 1430 | 852 |
| pRVar1 | (unique, 0x100005a5, 8) | ? | — | 578 | 1431 | 853 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 576 | 1368 | 792 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 574 | 1398 | 824 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 580 | 1303 | 723 |
| pCVar2 | (unique, 0x1000057d, 8) | ? | — | 574 | 1426 | 852 |
| pCVar2 | (unique, 0x10000585, 8) | ? | — | 574 | 1427 | 853 |
| pCVar2 | (unique, 0x1000058d, 8) | ? | — | 576 | 1428 | 852 |
| pCVar2 | (unique, 0x10000595, 8) | ? | — | 576 | 1429 | 853 |
| pCVar2 | (unique, 0x100005ad, 8) | ? | — | 580 | 1432 | 852 |
| pCVar2 | (unique, 0x100005b5, 8) | ? | — | 580 | 1433 | 853 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 241 | 1361 | 1120 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 362 | 1391 | 1029 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 339 | 847 | 508 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 390 | 847 | 457 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 392 | 1327 | 935 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 170 | 1296 | 1126 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 294 | 1434 | 1140 |
| fVar7 | (register, 0x5000, 4) | ? | — | 900 | 1425 | 525 |
| fVar7 | (register, 0x5000, 4) | ? | — | 207 | 900 | 693 |
| fVar7 | (register, 0x5000, 4) | ? | — | 898 | 900 | 2 |
| fVar7 | (register, 0x5000, 4) | ? | — | 273 | 900 | 627 |
| fVar7 | (register, 0x5000, 4) | ? | — | 372 | 898 | 526 |
| vecExplosionPosition | (VARIABLE, 0x0, 12) | ? | — | 234 | 489 | 255 |
| iVar3 | (unique, 0x100000ac, 4) | ? | — | 98 | 1179 | 1081 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 239 | 294 | 55 |
| pEntExplosionOwner | (register, 0x4008, 8) | ? | — | 234 | 767 | 533 |
| pEntExplosionOwner | (register, 0x4008, 8) | ? | — | 179 | 767 | 588 |
| pEntExplosionOwner | (register, 0x4008, 8) | ? | — | 765 | 767 | 2 |
| pEntExplosionOwner | (register, 0x4008, 8) | ? | — | 250 | 767 | 517 |
| pEntExplosionOwner | (register, 0x4008, 8) | ? | — | 763 | 765 | 2 |
| pEntExplosionOwner | (register, 0x4008, 8) | ? | — | 763 | 1437 | 674 |
| pEntExplosionOwner | (register, 0x4008, 8) | ? | — | 318 | 1339 | 1021 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 234 | 1154 | 920 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 1153 | 1154 | 1 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 1154 | 1157 | 3 |
| ExplosionType | (register, 0x4010, 4) | ? | — | 1154 | 1156 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pProjInfo | CProjectileInfo * | 1 |
| pProj | CProjectile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar8 | (register, 0x5020, 4) | 0x7ff11c | COPY@0x7ff124 |
| fVar8 | (register, 0x5020, 4) | 0x7ff10c | MULTIEQUAL@0x7ff11c |
| fVar9 | (register, 0x5040, 4) | 0x7ff11c | COPY@0x7ff124 |
| fVar9 | (register, 0x5040, 4) | 0x7ff10c | MULTIEQUAL@0x7ff11c |
| pRVar1 | (unique, 0x3b500, 8) | 0x7ff050 | LOAD@0x7ff058 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7ff0d0 | PTRSUB@0x7ff0d4, PTRSUB@0x7ff0d4, PTRSUB@0x7ff0d8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7ff100 | PTRSUB@0x7ff104, PTRSUB@0x7ff104, PTRSUB@0x7ff108 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7ff01c | PTRSUB@0x7ff020, PTRSUB@0x7ff020, PTRSUB@0x7ff024 |
| pCVar5 | (register, 0x4040, 8) | 0x7ff0f4 | PTRSUB@0x7ff0f8, INT_NOTEQUAL@0x7ff0fc |
| fVar7 | (register, 0x5000, 4) | 0x7ff11c | COPY@0x7ff124 |
| fVar7 | (register, 0x5000, 4) | 0x7ff10c | MULTIEQUAL@0x7ff11c |
| pEntExplosionOwner | (register, 0x4008, 8) | 0x7ff11c | CALL@0x7ff124 |
| pEntExplosionOwner | (register, 0x4008, 8) | 0x7ff10c | MULTIEQUAL@0x7ff11c |
| pEntExplosionOwner | (register, 0x4008, 8) | 0x7ff0f4 | MULTIEQUAL@0x7ff10c |
| ExplosionType | (register, 0x4010, 4) | 0x7ff11c | CALL@0x7ff124 |

### SSA Def-Use Graph

Nodes: 50 | Edges: 139

## Decompiler AST

Nodes: 495 | Edges: 494

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fefc8 | — |
| block_1 | BlockNode | B1 | 0x7ff0b0 | — |
| block_2 | BlockNode | B2 | 0x7ff0d0 | — |
| block_3 | BlockNode | B3 | 0x7ff0d0 | — |
| block_4 | BlockNode | B4 | 0x7ff0e4 | — |
| block_5 | BlockNode | B5 | 0x7ff08c | — |
| block_6 | BlockNode | B6 | 0x7ff094 | — |
| block_7 | BlockNode | B7 | 0x7ff0f0 | — |
| block_8 | BlockNode | B8 | 0x7ff0a4 | — |
| block_9 | BlockNode | B9 | 0x7ff0f4 | — |
| block_10 | BlockNode | B10 | 0x7ff100 | — |
| block_11 | BlockNode | B11 | 0x7ff100 | — |
| block_12 | BlockNode | B12 | 0x7ff10c | — |
| block_13 | BlockNode | B13 | 0x7ff038 | — |
| block_14 | BlockNode | B14 | 0x7ff050 | — |
| block_15 | BlockNode | B15 | 0x7ff050 | — |
| block_16 | BlockNode | B16 | 0x7ff078 | — |
| block_17 | BlockNode | B17 | 0x7ff004 | — |
| block_18 | BlockNode | B18 | 0x7ff01c | — |
| block_19 | BlockNode | B19 | 0x7ff01c | — |
| block_20 | BlockNode | B20 | 0x7ff11c | — |
| block_21 | BlockNode | B21 | 0x7ff128 | — |
| block_22 | BlockNode | B22 | 0x7ff134 | — |
| block_23 | BlockNode | B23 | 0x7ff13c | — |
| block_24 | BlockNode | B24 | 0x7ff198 | — |
| block_25 | BlockNode | B25 | 0x7ff17c | — |
| stmt_0 | StmtNode | load | 0x7fefdc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000f3, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7fefdc | 1 |
| expr_3 | ExprNode | (unique, 0x100000f3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7ff000 | 2 |
| expr_5 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x7ff004 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7ff004 | 4 |
| expr_9 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7ff004 | 5 |
| expr_11 | ExprNode | (unique, 0x1000010b, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7ff004 | 6 |
| expr_13 | ExprNode | (unique, 0x1000011b, 8) (unique, 0x1000010b, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7ff004 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012b, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7ff004 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012b, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7ff008 | 9 |
| expr_19 | ExprNode | (unique, 0x10000143, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7ff008 | 10 |
| expr_21 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000143, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7ff008 | 11 |
| expr_23 | ExprNode | (unique, 0x10000163, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7ff008 | 12 |
| expr_25 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7ff008 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000173, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7ff00c | 14 |
| expr_29 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7ff00c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7ff014 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7ff018 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x7ff01c | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x7ff01c | 19 |
| expr_39 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100005ad, 8), (unique, 0x100005b5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7ff01c | 20 |
| expr_41 | ExprNode | (unique, 0x100005ad, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7ff01c | 21 |
| expr_43 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x10000602, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7ff01c | 22 |
| expr_45 | ExprNode | (unique, 0x10000602, 8) (unique, 0x23700, 8) | — | — |
| stmt_46 | StmtNode | load | 0x7ff020 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000545, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7ff020 | 24 |
| expr_49 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7ff020 | 25 |
| expr_51 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7ff020 | 26 |
| expr_53 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7ff020 | 27 |
| expr_55 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7ff020 | 28 |
| expr_57 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001b3, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7ff020 | 29 |
| expr_59 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x1000019b, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7ff020 | 30 |
| expr_61 | ExprNode | (unique, 0x10000545, 8) (unique, 0x1000051c, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | load | 0x7ff024 | 31 |
| expr_63 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7ff024 | 32 |
| expr_65 | ExprNode | (unique, 0x100001cb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7ff024 | 33 |
| expr_67 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7ff024 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001db, 8), (const, 0x8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7ff030 | 35 |
| expr_71 | ExprNode | (register, 0x4010, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x7ff034 | 36 |
| expr_73 | ExprNode | None (ram, 0x7ff11c, 1) | — | — |
| stmt_74 | StmtNode | load | 0x7ff038 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7ff038 | 38 |
| expr_77 | ExprNode | (unique, 0x100001f3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7ff038 | 39 |
| expr_79 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001f3, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7ff038 | 40 |
| expr_81 | ExprNode | (unique, 0x10000213, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7ff038 | 41 |
| expr_83 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7ff038 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000223, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7ff03c | 43 |
| expr_87 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7ff03c | 44 |
| expr_89 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x1000023b, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7ff03c | 45 |
| expr_91 | ExprNode | (unique, 0x1000025b, 8) (unique, 0x1000024b, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7ff03c | 46 |
| expr_93 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x1000025b, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7ff03c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000026b, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | load | 0x7ff040 | 48 |
| expr_97 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7ff040 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7ff048 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7ff04c | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x7ff050 | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x7ff050 | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000059d, 8), (unique, 0x100005a5, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7ff050 | 54 |
| expr_109 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x100005de, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7ff050 | 55 |
| expr_111 | ExprNode | (unique, 0x100005a5, 8) (unique, 0x100005e6, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7ff050 | 56 |
| expr_113 | ExprNode | (unique, 0x100005de, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7ff050 | 57 |
| expr_115 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | load | 0x7ff058 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d0, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_118 | StmtNode | call | 0x7ff070 | 59 |
| expr_119 | ExprNode | None (ram, 0x31b380, 8), (const, 0x0, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_120 | StmtNode | assignment | 0x7ff070 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1c6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7ff070 | 61 |
| expr_123 | ExprNode | (unique, 0x100005ee, 12) (unique, 0x100000d0, 12) | — | — |
| stmt_124 | StmtNode | assignment | 0x7ff074 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x7ff074 | 63 |
| expr_127 | ExprNode | None (ram, 0x7ff128, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | call | 0x7ff084 | 64 |
| expr_129 | ExprNode | None (ram, 0x31cc90, 8), (unique, 0x100000eb, 8), (unique, 0x100005fa, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7ff084 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x1ce, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7ff084 | 66 |
| expr_133 | ExprNode | (unique, 0x100000eb, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7ff084 | 67 |
| expr_135 | ExprNode | (unique, 0x100005fa, 8) (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x7ff088 | 68 |
| expr_137 | ExprNode | None (ram, 0x7ff128, 1) | — | — |
| stmt_138 | StmtNode | load | 0x7ff08c | 69 |
| expr_139 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7ff08c | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7ff090 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x7ff090 | 72 |
| expr_145 | ExprNode | None (ram, 0x7ff0f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x7ff094 | 73 |
| expr_147 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7ff094 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7ff098 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 1) (unique, 0x100005cd, 1), (const, 0x7, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x7ff098 | 76 |
| expr_153 | ExprNode | (unique, 0x100005cd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7ff09c | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_156 | StmtNode | branch | 0x7ff0a0 | 78 |
| expr_157 | ExprNode | None (ram, 0x7ff0f0, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | load | 0x7ff0a4 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7ff0a4 | 80 |
| expr_161 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7ff0a4 | 81 |
| expr_163 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100002a3, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7ff0a4 | 82 |
| expr_165 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7ff0a4 | 83 |
| expr_167 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7ff0a4 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d3, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | load | 0x7ff0a8 | 85 |
| expr_171 | ExprNode | (unique, 0x100005ce, 8) (const, 0x1b1, 4), (unique, 0x10000524, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7ff0a8 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7ff0a8 | 87 |
| expr_175 | ExprNode | (unique, 0x100002f3, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7ff0a8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000524, 8) (unique, 0x100002f3, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7ff0a8 | 89 |
| expr_179 | ExprNode | (register, 0x4008, 8) (unique, 0x100005ce, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x7ff0ac | 90 |
| expr_181 | ExprNode | None (ram, 0x7ff0f4, 1) | — | — |
| stmt_182 | StmtNode | load | 0x7ff0b0 | 91 |
| expr_183 | ExprNode | (unique, 0x100005bd, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7ff0b0 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7ff0b0 | 93 |
| expr_187 | ExprNode | (register, 0x40a8, 8) (unique, 0x100005bd, 8) | — | — |
| stmt_188 | StmtNode | call | 0x7ff0b8 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7ff0b8 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xef, 4) | — | — |
| stmt_192 | StmtNode | load | 0x7ff0bc | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7ff0bc | 97 |
| expr_195 | ExprNode | (unique, 0x10000303, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7ff0bc | 98 |
| expr_197 | ExprNode | (unique, 0x10000313, 8) (unique, 0x10000303, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7ff0bc | 99 |
| expr_199 | ExprNode | (unique, 0x10000323, 8) (unique, 0x10000313, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7ff0bc | 100 |
| expr_201 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7ff0bc | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000333, 8), (const, 0x18, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7ff0c0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7ff0c0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000035b, 8) (unique, 0x1000034b, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7ff0c0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7ff0c0 | 105 |
| expr_211 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7ff0c0 | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037b, 8), (const, 0x8, 8) | — | — |
| stmt_214 | StmtNode | load | 0x7ff0c4 | 107 |
| expr_215 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7ff0c4 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7ff0c8 | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7ff0cc | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x7ff0d0 | 111 |
| expr_223 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7ff0d0 | 112 |
| expr_225 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000058d, 8), (unique, 0x10000595, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7ff0d0 | 113 |
| expr_227 | ExprNode | (unique, 0x1000058d, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7ff0d0 | 114 |
| expr_229 | ExprNode | (unique, 0x10000595, 8) (unique, 0x100005c5, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7ff0d0 | 115 |
| expr_231 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | load | 0x7ff0d4 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000054d, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7ff0d4 | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7ff0d4 | 118 |
| expr_237 | ExprNode | (unique, 0x100003a3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7ff0d4 | 119 |
| expr_239 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7ff0d4 | 120 |
| expr_241 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x100003ab, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7ff0d4 | 121 |
| expr_243 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003bb, 8), (const, 0x4, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7ff0d4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x100003a3, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7ff0d4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x1000052c, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7ff0d8 | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7ff0d8 | 125 |
| expr_251 | ExprNode | (unique, 0x100003d3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7ff0d8 | 126 |
| expr_253 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003d3, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7ff0d8 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e3, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7ff0dc | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x7ff0e0 | 129 |
| expr_259 | ExprNode | None (ram, 0x7ff10c, 1), (register, 0x108, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x7ff0e8 | 130 |
| expr_261 | ExprNode | (register, 0x4010, 4) (const, 0x3, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x7ff0ec | 131 |
| expr_263 | ExprNode | None (ram, 0x7ff114, 1) | — | — |
| stmt_264 | StmtNode | load | 0x7ff0f0 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7ff0f0 | 133 |
| expr_267 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7ff0f0 | 134 |
| expr_269 | ExprNode | (unique, 0x1000040b, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7ff0f0 | 135 |
| expr_271 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7ff0f0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7ff0f0 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000042b, 8), (const, 0x18, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x7ff0f4 | 138 |
| expr_277 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x7ff0f4 | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7ff0f4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000443, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7ff0f4 | 141 |
| expr_283 | ExprNode | (unique, 0x10000453, 8) (unique, 0x10000443, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7ff0f4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000463, 8) (unique, 0x10000453, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7ff0f4 | 143 |
| expr_287 | ExprNode | (unique, 0x10000473, 8) (unique, 0x10000463, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7ff0f4 | 144 |
| expr_289 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000473, 8), (const, 0x8, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7ff0f8 | 145 |
| expr_291 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7ff0fc | 146 |
| expr_293 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x7ff100 | 147 |
| expr_295 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x7ff100 | 148 |
| expr_297 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000057d, 8), (unique, 0x10000585, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7ff100 | 149 |
| expr_299 | ExprNode | (unique, 0x1000057d, 8) (unique, 0x23700, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7ff100 | 150 |
| expr_301 | ExprNode | (unique, 0x10000585, 8) (unique, 0x100005d6, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7ff100 | 151 |
| expr_303 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_304 | StmtNode | load | 0x7ff104 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000555, 8) | — | — |
| stmt_306 | StmtNode | load | 0x7ff104 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7ff104 | 154 |
| expr_309 | ExprNode | (unique, 0x10000493, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7ff104 | 155 |
| expr_311 | ExprNode | (unique, 0x1000049b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7ff104 | 156 |
| expr_313 | ExprNode | (unique, 0x100004ab, 8) (unique, 0x1000049b, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7ff104 | 157 |
| expr_315 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100004ab, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x7ff104 | 158 |
| expr_317 | ExprNode | (unique, 0x10000534, 8) (unique, 0x10000493, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x7ff104 | 159 |
| expr_319 | ExprNode | (unique, 0x10000555, 8) (unique, 0x10000534, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | load | 0x7ff108 | 160 |
| expr_321 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7ff108 | 161 |
| expr_323 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7ff108 | 162 |
| expr_325 | ExprNode | (unique, 0x100004d3, 8) (unique, 0x100004c3, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7ff108 | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d3, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7ff10c | 164 |
| expr_329 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7ff10c | 165 |
| expr_331 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7ff10c | 166 |
| expr_333 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7ff10c | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7ff10c | 168 |
| expr_337 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7ff110 | 169 |
| expr_339 | ExprNode | (register, 0x4010, 4) (const, 0x2, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7ff11c | 170 |
| expr_341 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x7ff11c | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_344 | StmtNode | assignment | 0x7ff11c | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_346 | StmtNode | assignment | 0x7ff11c | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_348 | StmtNode | assignment | 0x7ff11c | 174 |
| expr_349 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4), (register... | — | — |
| stmt_350 | StmtNode | assignment | 0x7ff11c | 175 |
| expr_351 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_352 | StmtNode | call | 0x7ff124 | 176 |
| expr_353 | ExprNode | None (ram, 0x31b380, 8), (const, 0x0, 8), (register, 0x4008, 8), (register, 0... | — | — |
| stmt_354 | StmtNode | assignment | 0x7ff124 | 177 |
| expr_355 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x7ff124 | 178 |
| expr_357 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7ff124 | 179 |
| expr_359 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xea, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7ff124 | 180 |
| expr_361 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7ff124 | 181 |
| expr_363 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7ff124 | 182 |
| expr_365 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_366 | StmtNode | load | 0x7ff128 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7ff128 | 184 |
| expr_369 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_370 | StmtNode | assignment | 0x7ff128 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_372 | StmtNode | store | 0x7ff12c | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x7ff12c | 187 |
| expr_375 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x46, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7ff12c | 188 |
| expr_377 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7ff130 | 189 |
| expr_379 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | branch | 0x7ff130 | 190 |
| expr_381 | ExprNode | None (ram, 0x7ff13c, 1), (unique, 0x31600, 1) | — | — |
| stmt_382 | StmtNode | call | 0x7ff134 | 191 |
| expr_383 | ExprNode | None (ram, 0x31c9c0, 8), (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7ff134 | 192 |
| expr_385 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x4a, 4) | — | — |
| stmt_386 | StmtNode | store | 0x7ff138 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x7ff138 | 194 |
| expr_389 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x4d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7ff138 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7ff13c | 196 |
| expr_393 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_394 | StmtNode | load | 0x7ff154 | 197 |
| expr_395 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000503, 8) | — | — |
| stmt_396 | StmtNode | load | 0x7ff154 | 198 |
| expr_397 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7ff154 | 199 |
| expr_399 | ExprNode | (unique, 0x10000503, 8) (ram, 0xcc3bd0, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7ff154 | 200 |
| expr_401 | ExprNode | (unique, 0x48500, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7ff158 | 201 |
| expr_403 | ExprNode | (register, 0x4048, 8) (unique, 0x1000060a, 8), (unique, 0x10000612, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7ff158 | 202 |
| expr_405 | ExprNode | (unique, 0x1000060a, 8) (register, 0x4008, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7ff158 | 203 |
| expr_407 | ExprNode | (unique, 0x10000612, 8) (unique, 0x48400, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x7ff15c | 204 |
| expr_409 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x5, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7ff160 | 205 |
| expr_411 | ExprNode | (register, 0x4048, 4) (unique, 0x100000ac, 4), (const, 0xf0f0f0f1, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x7ff164 | 206 |
| expr_413 | ExprNode | (unique, 0xb700, 8) (register, 0x4048, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x7ff164 | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_416 | StmtNode | load | 0x7ff164 | 208 |
| expr_417 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7ff164 | 209 |
| expr_419 | ExprNode | (unique, 0x100000ac, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7ff168 | 210 |
| expr_421 | ExprNode | (unique, 0x28400, 4) (register, 0x4008, 4), (unique, 0x100000cc, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7ff168 | 211 |
| expr_423 | ExprNode | (register, 0x4008, 4) (unique, 0x4a300, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x7ff168 | 212 |
| expr_425 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x100000ac, 4), (const, 0xf0f0f100, 4) | — | — |
| stmt_426 | StmtNode | call | 0x7ff16c | 213 |
| expr_427 | ExprNode | None (ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7ff16c | 214 |
| expr_429 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x7b, 4) | — | — |
| stmt_430 | StmtNode | call | 0x7ff174 | 215 |
| expr_431 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x1000061a, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7ff174 | 216 |
| expr_433 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x7e, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x7ff174 | 217 |
| expr_435 | ExprNode | (unique, 0x1000061a, 8) (register, 0x4008, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x7ff178 | 218 |
| expr_437 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_438 | StmtNode | branch | 0x7ff178 | 219 |
| expr_439 | ExprNode | None (ram, 0x7ff198, 1), (unique, 0x31600, 1) | — | — |
| stmt_440 | StmtNode | load | 0x7ff17c | 220 |
| expr_441 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000056d, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x7ff17c | 221 |
| expr_443 | ExprNode | (unique, 0x10000513, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x7ff17c | 222 |
| expr_445 | ExprNode | (unique, 0x1000053c, 8) (unique, 0x10000513, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7ff17c | 223 |
| expr_447 | ExprNode | (unique, 0x1000055d, 8) (unique, 0x1000053c, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x7ff17c | 224 |
| expr_449 | ExprNode | (unique, 0x10000565, 8) (unique, 0x1000055d, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x7ff17c | 225 |
| expr_451 | ExprNode | (unique, 0x1000056d, 8) (unique, 0x10000565, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | load | 0x7ff18c | 226 |
| expr_453 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x7ff18c | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | call | 0x7ff194 | 228 |
| expr_457 | ExprNode | None (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_458 | StmtNode | return | 0x7ff194 | 229 |
| expr_459 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7ff194 | 230 |
| expr_461 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x96, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7ff194 | 231 |
| expr_463 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_464 | StmtNode | return | 0x7ff1a4 | 232 |
| expr_465 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x7ff1a4 | 233 |
| expr_467 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fefdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000f3, 8) | exact |
| 1 | 0x7fefdc | (unique, 0x100000f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7ff000 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 3 | 0x7ff004 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x7ff004 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7ff004 | (unique, 0x1000010b, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x1000010b, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7ff004 | (unique, 0x1000011b, 8) = ptrsub((unique, 0x1000010b, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (unique, 0x1000010b, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7ff004 | (unique, 0x1000012b, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7ff004 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012b, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7ff008 | (unique, 0x10000143, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000143, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7ff008 | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000143, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000143, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7ff008 | (unique, 0x10000163, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7ff008 | (unique, 0x10000173, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7ff008 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000173, 8), (const, 0x8, 8) | inferred |
| 14 | 0x7ff00c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7ff00c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 16 | 0x7ff014 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x7ff018 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7ff01c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x7ff01c | (unique, 0x3b500, 8) = phi((unique, 0x100005ad, 8), (unique, 0x100005b5, 8)) | (unique, 0x3b500, 8) | (unique, 0x100005ad, 8), (unique, 0x100005b5, 8) | inferred |
| 20 | 0x7ff01c | (unique, 0x100005ad, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100005ad, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7ff01c | (unique, 0x100005b5, 8) = copy((unique, 0x10000602, 8)) | (unique, 0x100005b5, 8) | (unique, 0x10000602, 8) | inferred |
| 22 | 0x7ff01c | (unique, 0x10000602, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000602, 8) | (unique, 0x23700, 8) | inferred |
| 23 | 0x7ff020 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000545, 8) | exact |
| 24 | 0x7ff020 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 25 | 0x7ff020 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7ff020 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7ff020 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7ff020 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001b3, 8), (const, 0x4, 8) | inferred |
| 29 | 0x7ff020 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x1000019b, 8), (const, 0x0, 8) | inferred |
| 30 | 0x7ff020 | (unique, 0x10000545, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x10000545, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7ff024 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x7ff024 | (unique, 0x100001cb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001cb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7ff024 | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7ff024 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001db, 8), (const, 0x8, 8) | inferred |
| 35 | 0x7ff030 | (register, 0x4010, 4) = copy((const, 0x0, 4)) | (register, 0x4010, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x7ff034 | branch((ram, 0x7ff11c, 1)) |  | (ram, 0x7ff11c, 1) | inferred |
| 37 | 0x7ff038 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x7ff038 | (unique, 0x100001f3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 39 | 0x7ff038 | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001f3, 8), (const, 0x0, 8) | inferred |
| 40 | 0x7ff038 | (unique, 0x10000213, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7ff038 | (unique, 0x10000223, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7ff038 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000223, 8), (const, 0x18, 8) | inferred |
| 43 | 0x7ff03c | (unique, 0x1000023b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7ff03c | (unique, 0x1000024b, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x1000023b, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7ff03c | (unique, 0x1000025b, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (unique, 0x1000024b, 8), (const, 0x0, 8) | inferred |
| 46 | 0x7ff03c | (unique, 0x1000026b, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7ff03c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000026b, 8), (const, 0x8, 8) | inferred |
| 48 | 0x7ff040 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x7ff040 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7ff048 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 51 | 0x7ff04c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7ff050 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x7ff050 | (unique, 0x3b500, 8) = phi((unique, 0x1000059d, 8), (unique, 0x100005a5, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000059d, 8), (unique, 0x100005a5, 8) | inferred |
| 54 | 0x7ff050 | (unique, 0x1000059d, 8) = copy((unique, 0x100005de, 8)) | (unique, 0x1000059d, 8) | (unique, 0x100005de, 8) | inferred |
| 55 | 0x7ff050 | (unique, 0x100005a5, 8) = copy((unique, 0x100005e6, 8)) | (unique, 0x100005a5, 8) | (unique, 0x100005e6, 8) | inferred |
| 56 | 0x7ff050 | (unique, 0x100005de, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005de, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x7ff050 | (unique, 0x100005e6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005e6, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x7ff058 | (unique, 0x100000d0, 12) = *((const, 0x1b1, 4)) | (unique, 0x100000d0, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 59 | 0x7ff070 | (ram, 0x31b380, 8)((const, 0x0, 8), (register, 0x4008, 8), (const, 0x1, 4), (unique, 0x100005ee, 12), (const, 0x0, 4), (const, 0x1, 1), (const, 0xbf800000, 4), (const, 0x0, 1)) |  | (ram, 0x31b380, 8), (const, 0x0, 8), (register, 0x4008, 8), (const,... | inferred |
| 60 | 0x7ff070 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1c6, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1c6, 4) | inferred |
| 61 | 0x7ff070 | (unique, 0x100005ee, 12) = cast((unique, 0x100000d0, 12)) | (unique, 0x100005ee, 12) | (unique, 0x100000d0, 12) | inferred |
| 62 | 0x7ff074 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7ff074 | if ((unique, 0x31600, 1)) goto (ram, 0x7ff128, 1) |  | (ram, 0x7ff128, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x7ff084 | (ram, 0x31cc90, 8)((unique, 0x100000eb, 8), (unique, 0x100005fa, 8)) |  | (ram, 0x31cc90, 8), (unique, 0x100000eb, 8), (unique, 0x100005fa, 8) | inferred |
| 65 | 0x7ff084 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1ce, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1ce, 4) | inferred |
| 66 | 0x7ff084 | (unique, 0x100000eb, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000eb, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 67 | 0x7ff084 | (unique, 0x100005fa, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005fa, 8) | (register, 0x4008, 8) | inferred |
| 68 | 0x7ff088 | branch((ram, 0x7ff128, 1)) |  | (ram, 0x7ff128, 1) | inferred |
| 69 | 0x7ff08c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x7ff08c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 71 | 0x7ff090 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7ff090 | if ((unique, 0x31600, 1)) goto (ram, 0x7ff0f0, 1) |  | (ram, 0x7ff0f0, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x7ff094 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 74 | 0x7ff094 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 75 | 0x7ff098 | (unique, 0x24300, 1) = int_and((unique, 0x100005cd, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100005cd, 1), (const, 0x7, 1) | inferred |
| 76 | 0x7ff098 | (unique, 0x100005cd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100005cd, 1) | (unique, 0x4a100, 1) | inferred |
| 77 | 0x7ff09c | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 78 | 0x7ff0a0 | if ((register, 0x108, 1)) goto (ram, 0x7ff0f0, 1) |  | (ram, 0x7ff0f0, 1), (register, 0x108, 1) | inferred |
| 79 | 0x7ff0a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x7ff0a4 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7ff0a4 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100002a3, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7ff0a4 | (unique, 0x100002c3, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7ff0a4 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7ff0a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d3, 8), (const, 0x18, 8) | inferred |
| 85 | 0x7ff0a8 | (unique, 0x100005ce, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005ce, 8) | (const, 0x1b1, 4), (unique, 0x10000524, 8) | exact |
| 86 | 0x7ff0a8 | (unique, 0xc200, 8) = ptradd((register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xf, 8), (const, 0x60, 8) | inferred |
| 87 | 0x7ff0a8 | (unique, 0x100002f3, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7ff0a8 | (unique, 0x10000524, 8) = ptrsub((unique, 0x100002f3, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x100002f3, 8), (const, 0x0, 8) | inferred |
| 89 | 0x7ff0a8 | (register, 0x4008, 8) = cast((unique, 0x100005ce, 8)) | (register, 0x4008, 8) | (unique, 0x100005ce, 8) | inferred |
| 90 | 0x7ff0ac | branch((ram, 0x7ff0f4, 1)) |  | (ram, 0x7ff0f4, 1) | inferred |
| 91 | 0x7ff0b0 | (unique, 0x100005bd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100005bd, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x7ff0b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 93 | 0x7ff0b0 | (register, 0x40a8, 8) = cast((unique, 0x100005bd, 8)) | (register, 0x40a8, 8) | (unique, 0x100005bd, 8) | inferred |
| 94 | 0x7ff0b8 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 95 | 0x7ff0b8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xef, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xef, 4) | inferred |
| 96 | 0x7ff0bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x7ff0bc | (unique, 0x10000303, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7ff0bc | (unique, 0x10000313, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x10000303, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7ff0bc | (unique, 0x10000323, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (unique, 0x10000313, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7ff0bc | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7ff0bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000333, 8), (const, 0x18, 8) | inferred |
| 102 | 0x7ff0c0 | (unique, 0x1000034b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7ff0c0 | (unique, 0x1000035b, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (unique, 0x1000034b, 8), (const, 0x0, 8) | inferred |
| 104 | 0x7ff0c0 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 105 | 0x7ff0c0 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7ff0c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037b, 8), (const, 0x8, 8) | inferred |
| 107 | 0x7ff0c4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x7ff0c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 109 | 0x7ff0c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 110 | 0x7ff0cc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7ff0d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 112 | 0x7ff0d0 | (unique, 0x3b500, 8) = phi((unique, 0x1000058d, 8), (unique, 0x10000595, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000058d, 8), (unique, 0x10000595, 8) | inferred |
| 113 | 0x7ff0d0 | (unique, 0x1000058d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000058d, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x7ff0d0 | (unique, 0x10000595, 8) = copy((unique, 0x100005c5, 8)) | (unique, 0x10000595, 8) | (unique, 0x100005c5, 8) | inferred |
| 115 | 0x7ff0d0 | (unique, 0x100005c5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005c5, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x7ff0d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000054d, 8) | exact |
| 117 | 0x7ff0d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 118 | 0x7ff0d4 | (unique, 0x100003a3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x7ff0d4 | (unique, 0x100003ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7ff0d4 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 121 | 0x7ff0d4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003bb, 8), (const, 0x4, 8) | inferred |
| 122 | 0x7ff0d4 | (unique, 0x1000052c, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7ff0d4 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (unique, 0x1000052c, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7ff0d8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x7ff0d8 | (unique, 0x100003d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7ff0d8 | (unique, 0x100003e3, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7ff0d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e3, 8), (const, 0x8, 8) | inferred |
| 128 | 0x7ff0dc | (register, 0x108, 1) = int_equal((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 129 | 0x7ff0e0 | if ((register, 0x108, 1)) goto (ram, 0x7ff10c, 1) |  | (ram, 0x7ff10c, 1), (register, 0x108, 1) | inferred |
| 130 | 0x7ff0e8 | (register, 0x4010, 4) = copy((const, 0x3, 4)) | (register, 0x4010, 4) | (const, 0x3, 4) | inferred |
| 131 | 0x7ff0ec | branch((ram, 0x7ff114, 1)) |  | (ram, 0x7ff114, 1) | inferred |
| 132 | 0x7ff0f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x7ff0f0 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7ff0f0 | (unique, 0x1000040b, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 135 | 0x7ff0f0 | (unique, 0x1000041b, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 136 | 0x7ff0f0 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 137 | 0x7ff0f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042b, 8), (const, 0x18, 8) | inferred |
| 138 | 0x7ff0f4 | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 139 | 0x7ff0f4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 140 | 0x7ff0f4 | (unique, 0x10000443, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7ff0f4 | (unique, 0x10000453, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7ff0f4 | (unique, 0x10000463, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7ff0f4 | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x0, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000463, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7ff0f4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000473, 8), (const, 0x8, 8) | inferred |
| 145 | 0x7ff0f8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 146 | 0x7ff0fc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 147 | 0x7ff100 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 148 | 0x7ff100 | (unique, 0x3b500, 8) = phi((unique, 0x1000057d, 8), (unique, 0x10000585, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000057d, 8), (unique, 0x10000585, 8) | inferred |
| 149 | 0x7ff100 | (unique, 0x1000057d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000057d, 8) | (unique, 0x23700, 8) | inferred |
| 150 | 0x7ff100 | (unique, 0x10000585, 8) = copy((unique, 0x100005d6, 8)) | (unique, 0x10000585, 8) | (unique, 0x100005d6, 8) | inferred |
| 151 | 0x7ff100 | (unique, 0x100005d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005d6, 8) | (unique, 0x23700, 8) | inferred |
| 152 | 0x7ff104 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000555, 8) | exact |
| 153 | 0x7ff104 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 154 | 0x7ff104 | (unique, 0x10000493, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 155 | 0x7ff104 | (unique, 0x1000049b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 156 | 0x7ff104 | (unique, 0x100004ab, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7ff104 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100004ab, 8), (const, 0x4, 8) | inferred |
| 158 | 0x7ff104 | (unique, 0x10000534, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 159 | 0x7ff104 | (unique, 0x10000555, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 160 | 0x7ff108 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x7ff108 | (unique, 0x100004c3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7ff108 | (unique, 0x100004d3, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (unique, 0x100004c3, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7ff108 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d3, 8), (const, 0x8, 8) | inferred |
| 164 | 0x7ff10c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 165 | 0x7ff10c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x7ff10c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 167 | 0x7ff10c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 168 | 0x7ff10c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 169 | 0x7ff110 | (register, 0x4010, 4) = copy((const, 0x2, 4)) | (register, 0x4010, 4) | (const, 0x2, 4) | inferred |
| 170 | 0x7ff11c | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 171 | 0x7ff11c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 172 | 0x7ff11c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 173 | 0x7ff11c | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 174 | 0x7ff11c | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 175 | 0x7ff11c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 176 | 0x7ff124 | (ram, 0x31b380, 8)((const, 0x0, 8), (register, 0x4008, 8), (register, 0x4010, 4), (VARIABLE, 0x0, 12), (const, 0x0, 4), (const, 0x1, 1), (const, 0xbf800000, 4), (const, 0x0, 1)) |  | (ram, 0x31b380, 8), (const, 0x0, 8), (register, 0x4008, 8), (regist... | inferred |
| 177 | 0x7ff124 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 178 | 0x7ff124 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 179 | 0x7ff124 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xea, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xea, 4) | inferred |
| 180 | 0x7ff124 | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 181 | 0x7ff124 | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 182 | 0x7ff124 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 183 | 0x7ff128 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x7ff128 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 185 | 0x7ff128 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 186 | 0x7ff12c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 187 | 0x7ff12c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x46, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x46, 4) | inferred |
| 188 | 0x7ff12c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 189 | 0x7ff130 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x7ff130 | if ((unique, 0x31600, 1)) goto (ram, 0x7ff13c, 1) |  | (ram, 0x7ff13c, 1), (unique, 0x31600, 1) | inferred |
| 191 | 0x7ff134 | (ram, 0x31c9c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31c9c0, 8), (register, 0x4000, 8) | inferred |
| 192 | 0x7ff134 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4a, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4a, 4) | inferred |
| 193 | 0x7ff138 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 194 | 0x7ff138 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x4d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x4d, 4) | inferred |
| 195 | 0x7ff138 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 196 | 0x7ff13c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 197 | 0x7ff154 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000503, 8) | exact |
| 198 | 0x7ff154 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 199 | 0x7ff154 | (unique, 0x10000503, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7ff154 | (unique, 0x48500, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 201 | 0x7ff158 | (register, 0x4048, 8) = (unique, 0x1000060a, 8) - (unique, 0x10000612, 8) | (register, 0x4048, 8) | (unique, 0x1000060a, 8), (unique, 0x10000612, 8) | exact |
| 202 | 0x7ff158 | (unique, 0x1000060a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000060a, 8) | (register, 0x4008, 8) | inferred |
| 203 | 0x7ff158 | (unique, 0x10000612, 8) = cast((unique, 0x48400, 8)) | (unique, 0x10000612, 8) | (unique, 0x48400, 8) | inferred |
| 204 | 0x7ff15c | (register, 0x4048, 8) = int_sright((register, 0x4048, 8), (const, 0x5, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x5, 8) | inferred |
| 205 | 0x7ff160 | (register, 0x4048, 4) = int_mult((unique, 0x100000ac, 4), (const, 0xf0f0f0f1, 4)) | (register, 0x4048, 4) | (unique, 0x100000ac, 4), (const, 0xf0f0f0f1, 4) | inferred |
| 206 | 0x7ff164 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 207 | 0x7ff164 | (unique, 0xe300, 8) = ptradd((unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 208 | 0x7ff164 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 209 | 0x7ff164 | (unique, 0x100000ac, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (unique, 0x100000ac, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 210 | 0x7ff168 | (unique, 0x28400, 4) = int_or((register, 0x4008, 4), (unique, 0x100000cc, 4)) | (unique, 0x28400, 4) | (register, 0x4008, 4), (unique, 0x100000cc, 4) | inferred |
| 211 | 0x7ff168 | (register, 0x4008, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4008, 4) | (unique, 0x4a300, 1) | inferred |
| 212 | 0x7ff168 | (unique, 0x100000cc, 4) = int_mult((unique, 0x100000ac, 4), (const, 0xf0f0f100, 4)) | (unique, 0x100000cc, 4) | (unique, 0x100000ac, 4), (const, 0xf0f0f100, 4) | inferred |
| 213 | 0x7ff16c | (ram, 0x326990, 8)((const, 0x3, 4), (unique, 0x28400, 4)) |  | (ram, 0x326990, 8), (const, 0x3, 4), (unique, 0x28400, 4) | inferred |
| 214 | 0x7ff16c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7b, 4) | inferred |
| 215 | 0x7ff174 | (ram, 0x32e6a0, 8)((unique, 0x1000061a, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x1000061a, 8) | inferred |
| 216 | 0x7ff174 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7e, 4) | inferred |
| 217 | 0x7ff174 | (unique, 0x1000061a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000061a, 8) | (register, 0x4008, 8) | inferred |
| 218 | 0x7ff178 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 219 | 0x7ff178 | if ((unique, 0x31600, 1)) goto (ram, 0x7ff198, 1) |  | (ram, 0x7ff198, 1), (unique, 0x31600, 1) | inferred |
| 220 | 0x7ff17c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000056d, 8) | exact |
| 221 | 0x7ff17c | (unique, 0x10000513, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7ff17c | (unique, 0x1000053c, 8) = ptrsub((unique, 0x10000513, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x10000513, 8), (const, 0x0, 8) | inferred |
| 223 | 0x7ff17c | (unique, 0x1000055d, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (unique, 0x1000053c, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7ff17c | (unique, 0x10000565, 8) = ptrsub((unique, 0x1000055d, 8), (const, 0x0, 8)) | (unique, 0x10000565, 8) | (unique, 0x1000055d, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7ff17c | (unique, 0x1000056d, 8) = ptrsub((unique, 0x10000565, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (unique, 0x10000565, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7ff18c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x7ff18c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 228 | 0x7ff194 | (register, 0x4008, 8)((register, 0x4008, 8)) |  | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 229 | 0x7ff194 | return  |  | (const, 0x1, 4) | inferred |
| 230 | 0x7ff194 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x96, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x96, 4) | inferred |
| 231 | 0x7ff194 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 232 | 0x7ff1a4 | return  |  | (const, 0x0, 8) | inferred |
| 233 | 0x7ff1a4 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x7fefc8\n0x7ff000"]
    BB1["Block 1\n0x7ff0b0\n0x7ff0d0"]
    BB2["Block 2\n0x7ff0d0\n0x7ff0d0"]
    BB3["Block 3\n0x7ff0d0\n0x7ff0e0"]
    BB4["Block 4\n0x7ff0e4\n0x7ff0ec"]
    BB5["Block 5\n0x7ff08c\n0x7ff090"]
    BB6["Block 6\n0x7ff094\n0x7ff0a0"]
    BB7["Block 7\n0x7ff0f0\n0x7ff0f0"]
    BB8["Block 8\n0x7ff0a4\n0x7ff0ac"]
    BB9["Block 9\n0x7ff0f4\n0x7ff100"]
    BB10["Block 10\n0x7ff100\n0x7ff100"]
    BB11["Block 11\n0x7ff100\n0x7ff108"]
    BB12["Block 12\n0x7ff10c\n0x7ff110"]
    BB13["Block 13\n0x7ff038\n0x7ff050"]
    BB14["Block 14\n0x7ff050\n0x7ff050"]
    BB15["Block 15\n0x7ff050\n0x7ff074"]
    BB16["Block 16\n0x7ff078\n0x7ff088"]
    BB17["Block 17\n0x7ff004\n0x7ff01c"]
    BB18["Block 18\n0x7ff01c\n0x7ff01c"]
    BB19["Block 19\n0x7ff01c\n0x7ff034"]
    BB20["Block 20\n0x7ff11c\n0x7ff124"]
    BB21["Block 21\n0x7ff128\n0x7ff130"]
    BB22["Block 22\n0x7ff134\n0x7ff138"]
    BB23["Block 23\n0x7ff13c\n0x7ff178"]
    BB24["Block 24\n0x7ff198\n0x7ff1a4"]
    BB25["Block 25\n0x7ff17c\n0x7ff194"]
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB21
    BB0 -->|"switch case"| BB13
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"fallthrough"| BB20
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB20
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fefc8 | 0x7ff000 | 0 | 5 |
| 1 | 0x7ff0b0 | 0x7ff0d0 | 1 | 2 |
| 2 | 0x7ff0d0 | 0x7ff0d0 | 1 | 1 |
| 3 | 0x7ff0d0 | 0x7ff0e0 | 2 | 2 |
| 4 | 0x7ff0e4 | 0x7ff0ec | 1 | 1 |
| 5 | 0x7ff08c | 0x7ff090 | 1 | 2 |
| 6 | 0x7ff094 | 0x7ff0a0 | 1 | 2 |
| 7 | 0x7ff0f0 | 0x7ff0f0 | 2 | 1 |
| 8 | 0x7ff0a4 | 0x7ff0ac | 1 | 1 |
| 9 | 0x7ff0f4 | 0x7ff100 | 2 | 2 |
| 10 | 0x7ff100 | 0x7ff100 | 1 | 1 |
| 11 | 0x7ff100 | 0x7ff108 | 2 | 1 |
| 12 | 0x7ff10c | 0x7ff110 | 2 | 1 |
| 13 | 0x7ff038 | 0x7ff050 | 1 | 2 |
| 14 | 0x7ff050 | 0x7ff050 | 1 | 1 |
| 15 | 0x7ff050 | 0x7ff074 | 2 | 2 |
| 16 | 0x7ff078 | 0x7ff088 | 1 | 1 |
| 17 | 0x7ff004 | 0x7ff01c | 1 | 2 |
| 18 | 0x7ff01c | 0x7ff01c | 1 | 1 |
| 19 | 0x7ff01c | 0x7ff034 | 2 | 1 |
| 20 | 0x7ff11c | 0x7ff124 | 3 | 1 |
| 21 | 0x7ff128 | 0x7ff130 | 4 | 2 |
| 22 | 0x7ff134 | 0x7ff138 | 1 | 1 |
| 23 | 0x7ff13c | 0x7ff178 | 2 | 2 |
| 24 | 0x7ff198 | 0x7ff1a4 | 1 | 0 |
| 25 | 0x7ff17c | 0x7ff194 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7fefc8\n0x7fefef"]
    BB1["Block 1\n0x7feff0\n0x7fefff"]
    BB2["Block 2\n0x7ff000\n0x7ff003"]
    BB3["Block 3\n0x7ff004\n0x7ff037"]
    BB4["Block 4\n0x7ff038\n0x7ff077"]
    BB5["Block 5\n0x7ff078\n0x7ff08b"]
    BB6["Block 6\n0x7ff08c\n0x7ff093"]
    BB7["Block 7\n0x7ff094\n0x7ff0a3"]
    BB8["Block 8\n0x7ff0a4\n0x7ff0af"]
    BB9["Block 9\n0x7ff0b0\n0x7ff0e3"]
    BB10["Block 10\n0x7ff0e4\n0x7ff0ef"]
    BB11["Block 11\n0x7ff0f0\n0x7ff0f3"]
    BB12["Block 12\n0x7ff0f4\n0x7ff10b"]
    BB13["Block 13\n0x7ff10c\n0x7ff113"]
    BB14["Block 14\n0x7ff114\n0x7ff11b"]
    BB15["Block 15\n0x7ff11c\n0x7ff127"]
    BB16["Block 16\n0x7ff128\n0x7ff133"]
    BB17["Block 17\n0x7ff134\n0x7ff13b"]
    BB18["Block 18\n0x7ff13c\n0x7ff17b"]
    BB19["Block 19\n0x7ff17c\n0x7ff197"]
    BB20["Block 20\n0x7ff198\n0x7ff1a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB9
    BB3 -->|"UNCONDITIONAL JUMP"| BB15
    BB4 -->|"CONDITIONAL JUMP"| BB16
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fefc8 | 0x7fefef | 10 |
| 1 | 0x7feff0 | 0x7fefff | 4 |
| 2 | 0x7ff000 | 0x7ff003 | 1 |
| 3 | 0x7ff004 | 0x7ff037 | 13 |
| 4 | 0x7ff038 | 0x7ff077 | 16 |
| 5 | 0x7ff078 | 0x7ff08b | 5 |
| 6 | 0x7ff08c | 0x7ff093 | 2 |
| 7 | 0x7ff094 | 0x7ff0a3 | 4 |
| 8 | 0x7ff0a4 | 0x7ff0af | 3 |
| 9 | 0x7ff0b0 | 0x7ff0e3 | 13 |
| 10 | 0x7ff0e4 | 0x7ff0ef | 3 |
| 11 | 0x7ff0f0 | 0x7ff0f3 | 1 |
| 12 | 0x7ff0f4 | 0x7ff10b | 6 |
| 13 | 0x7ff10c | 0x7ff113 | 2 |
| 14 | 0x7ff114 | 0x7ff11b | 2 |
| 15 | 0x7ff11c | 0x7ff127 | 3 |
| 16 | 0x7ff128 | 0x7ff133 | 3 |
| 17 | 0x7ff134 | 0x7ff13b | 2 |
| 18 | 0x7ff13c | 0x7ff17b | 16 |
| 19 | 0x7ff17c | 0x7ff197 | 7 |
| 20 | 0x7ff198 | 0x7ff1a7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 6 | 8 |
| 5 | 9 |
| 0 | 13 |
| 15 | 16 |
| 0 | 17 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 0 | — | 5 | 0..4 | 17, 21, 13, 5, 1 | out_edges=5 |
| jump_table_candidate | 0 | 0x7ff000 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pProjInfo | CProjectileInfo * |
| parameter | pProj | CProjectile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b380, 8) |
| call_arg | callee: (ram, 0x31cc90, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31b380, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c9c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x326990, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveProjectile["RemoveProjectile"]
    Update_caller["Update"]
    Update_caller --> RemoveProjectile
    AddExplosion_callee["AddExplosion"]
    RemoveProjectile -->|"call"| AddExplosion_callee
    ReportObjectDestruction_callee["ReportObjectDestruction"]
    RemoveProjectile -->|"call"| ReportObjectDestruction_callee
    FindPlayerPed_callee["FindPlayerPed"]
    RemoveProjectile -->|"call"| FindPlayerPed_callee
    AddExplosion_callee["AddExplosion"]
    RemoveProjectile -->|"call"| AddExplosion_callee
    Kill_callee["Kill"]
    RemoveProjectile -->|"call"| Kill_callee
    ClearBlipForEntity_callee["ClearBlipForEntity"]
    RemoveProjectile -->|"call"| ClearBlipForEntity_callee
    Remove_callee["Remove"]
    RemoveProjectile -->|"call"| Remove_callee
    None_callee[""]
    RemoveProjectile --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CProjectileInfo` | `0x7ff218` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x7ff070` | No | Yes | AddExplosion |
| `ReportObjectDestruction` | `CAudioEngine` | `0x31cc90` | `0x7ff084` | No | Yes | ReportObjectDestruction |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x7ff0b8` | No | Yes | FindPlayerPed |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x7ff124` | No | Yes | AddExplosion |
| `Kill` | `FxSystem_c` | `0x31c9c0` | `0x7ff134` | No | Yes | Kill |
| `ClearBlipForEntity` | `CRadar` | `0x326990` | `0x7ff16c` | No | Yes | ClearBlipForEntity |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7ff174` | No | Yes | Remove |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x7ff194` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887a40` | — | — | INDIRECTION | No | Yes |
| `0x90fcd0` | — | — | DATA | No | Yes |
| `0x7ffe88` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff7a8` | CProjectileInfo::Update | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CProjectileInfo::RemoveProjectile | CProjectileInfo | WRITE | Yes | Yes |

## Class Context: `CProjectileInfo`

```mermaid
classDiagram
    class CProjectileInfo {
        eWeaponType m_eProjectileType
        CEntity * m_pEntProjectileOwner
        CEntity * m_pTargetEntity
        UInt32 m_fTimeExpires
        bool m_bProjectileActive
        RemoveAllProjectiles()
        IsProjectileInRange()
        RemoveIfThisIsAProjectile()
        Initialise()
        AddProjectile()
    }
    note "No inheritance relations found"
```

