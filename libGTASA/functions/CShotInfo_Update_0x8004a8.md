# Function: `Update`

> **Qualified Name:** `CShotInfo::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8004a8` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CShotInfo` |
| **Class** | `CShotInfo` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 299 |
| **Body Range** | `0x8004a8` .. `0x800953` |

## Function Metadata

**Comment:**

ShotInfo.cpp:172
DWARF DIE: 13134b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x8004a8
 * Qualified namespace: CShotInfo
 * Class / struct (namespace): CShotInfo
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPointerValid @ 0x3251d0 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: IsPedInControl @ 0x31d5c0 | CPed
 * CALLEE: GetLocalDirection @ 0x31d810 | CPed
 * CALLEE: GenerateDamageEvent @ 0x319d90 | CWeapon
 * CALLEE: StartFire @ 0x325d50 | CFireManager
 * CALLEE: SprayPaintWorld @ 0x327e90 | CWorld
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ReportFrontendAudioEvent @ 0x31f390 | CAudioEngine
 * CALLEE: ExtinguishPointWithWater @ 0x31cfe0 | CFireManager
 * CALLEE: SetCarsOnFire @ 0x331a70 | CWorld
 * CALLEE: SetWorldOnFire @ 0x31d860 | CWorld
 * TYPE: RwReal * | RwReal
 * TYPE: CVector * | CVector
 * TYPE: float | float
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
 * TYPE: long | long
 * TYPE: CEntity * * | CEntity
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CShotInfo * | CShotInfo
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: CPed * | CPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: bool | bool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: uint | uint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* ShotInfo.cpp:172
   DWARF DIE: 13134b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CShotInfo::Update(void)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint uVar3;
  CShotInfo *pCVar4;
  bool bVar5;
  int32 dir;
  int iVar6;
  CPed *pCVar7;
  CWeaponInfo *pCVar8;
  CPlayerPed *pCVar9;
  RwReal *pRVar10;
  CMatrix *pCVar11;
  long lVar12;
  RwReal *pRVar13;
  CMatrix *pCVar14;
  CEntity **ppCVar15;
  CPlayerPed *pCVar16;
  CShotInfo *pCVar17;
  long lVar18;
  RwReal *pRVar19;
  CVector *vecPos;
  long lVar20;
  long lVar21;
  RwReal *pRVar22;
  CVector *pCVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined8 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  CVector Coors;
  CVector local_b0;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: int32 nNumNearbyPeds@[???]
                       Unresolved local var: CShotInfo * pShotInfo@[???] */
  lVar20 = 0;
  do {
    ppCVar15 = &gaShotInfo[lVar20].m_pEntShotOwner;
    pCVar7 = (CPed *)*ppCVar15;
                    /* Begin: inline int32 GetType(CEntity * this) */
    if (((pCVar7 != (CPed *)0x0) &&
        (((byte)(pCVar7->super_CPhysical).super_CEntity.m_info & 7) == 3)) &&
       (bVar5 = CPed::IsPointerValid(pCVar7), !bVar5)) {
      *ppCVar15 = (CEntity *)0x0;
    }
    if (gaShotInfo[lVar20].m_bShotActive != false) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 nFlags@[???] */
      pCVar17 = gaShotInfo + lVar20;
      pCVar8 = CWeaponInfo::GetWeaponInfo(pCVar17->m_eShotType,'\x01');
      uVar3 = pCVar8->m_nFlags;
      fVar24 = (float)NEON_ucvtf(CTimer::m_snTimeInMilliseconds);
      if (gaShotInfo[lVar20].m_fTimeExpires < fVar24) {
        gaShotInfo[lVar20].m_bShotActive = false;
      }
      if ((uVar3 >> 0x10 & 1) != 0) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
        fVar24 = powf(0.96,CTimer::ms_fTimeStep);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
        fVar27 = gaShotInfo[lVar20].m_vecShotVelocity.super_RwV3d.y;
        fVar28 = gaShotInfo[lVar20].m_vecShotVelocity.super_RwV3d.z;
        gaShotInfo[lVar20].m_vecShotVelocity.super_RwV3d.x =
             fVar24 * gaShotInfo[lVar20].m_vecShotVelocity.super_RwV3d.x;
        gaShotInfo[lVar20].m_vecShotVelocity.super_RwV3d.y = fVar24 * fVar27;
        gaShotInfo[lVar20].m_vecShotVelocity.super_RwV3d.z = fVar24 * fVar28;
      }
      fVar24 = CTimer::ms_fTimeStep;
      if ((uVar3 >> 0x13 & 1) != 0) {
        gaShotInfo[lVar20].m_fShotRadius =
             gaShotInfo[lVar20].m_fShotRadius + CTimer::ms_fTimeStep * 0.075;
      }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      pCVar23 = &gaShotInfo[lVar20].m_vecShotVelocity;
      pRVar10 = &gaShotInfo[lVar20].m_vecShotVelocity.super_RwV3d.y;
      fVar27 = *pRVar10;
      pRVar13 = &gaShotInfo[lVar20].m_vecShotVelocity.super_RwV3d.z;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
      fVar28 = *pRVar13;
      vecPos = &gaShotInfo[lVar20].m_vecShotPosition;
      (vecPos->super_RwV3d).x = (vecPos->super_RwV3d).x + (pCVar23->super_RwV3d).x * fVar24;
      pCVar4 = gaShotInfo + lVar20;
      pRVar22 = &(pCVar4->m_vecShotPosition).super_RwV3d.y;
      *pRVar22 = *pRVar22 + fVar27 * fVar24;
      pRVar19 = &gaShotInfo[lVar20].m_vecShotPosition.super_RwV3d.z;
      *pRVar19 = *pRVar19 + fVar28 * fVar24;
      if (*ppCVar15 != (CEntity *)0x0) {
                    /* Begin: lexical_block_1_6
                       Unresolved local var: float fRadSqr@[???]
                       Unresolved local var: CEntity * * ppNearbyPeds@[???]
                       Unresolved local var: CPed * pThisPed@[???]
                       Unresolved local var: CVector vecPedPos@[???] */
        fVar24 = gaShotInfo[lVar20].m_fShotRadius;
        lVar18 = *(long *)&(*ppCVar15)[0xd].numLodChildren;
        if (fVar24 <= 1.0) {
          fVar24 = 1.0;
        }
        lVar21 = 0x55;
        do {
          pCVar7 = *(CPed **)(lVar18 + lVar21 * 8);
          if (((pCVar7 != (CPed *)0x0) && (bVar5 = CPed::IsPointerValid(pCVar7), bVar5)) &&
             (((pCVar7->m_nPedFlags).field_0x1 & 1) == 0)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar11 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar2 = &(pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
            pCVar1 = pCVar2;
            if (pCVar11 != (CMatrix *)0x0) {
              pCVar1 = (CSimpleTransform *)&pCVar11->tx;
            }
            if (((byte)(pCVar7->super_CPhysical).m_nPhysicalFlags.field_0x2 >> 3 & 1) == 0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              fVar27 = (pCVar1->m_translate).super_RwV3d.x;
              fVar28 = (vecPos->super_RwV3d).x;
              uVar29 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
              uVar30 = (pCVar4->m_vecShotPosition).super_RwV3d.y;
              uVar31 = (pCVar4->m_vecShotPosition).super_RwV3d.z;
              bVar5 = CPed::IsPedInControl(pCVar7);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
              if ((bVar5) &&
                 (fVar25 = (float)uVar29 - (float)uVar30,
                 fVar26 = (float)((ulong)uVar29 >> 0x20) - (float)uVar31, fVar27 = fVar27 - fVar28,
                 fVar25 * fVar25 + fVar27 * fVar27 + fVar26 * fVar26 < fVar24)) {
                if (pCVar17->m_eShotType - WEAPONTYPE_SPRAYCAN < 2) {
                  if (gaShotInfo[lVar20].m_bSprayPaintDone == false) {
                    /* Begin: lexical_block_1_6_3
                       Unresolved local var: CVector2D vec2dPedDist@[???]
                       Unresolved local var: int32 dir@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    pCVar14 = (pCVar7->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    pCVar11 = ((*ppCVar15)->super_CPlaceable).m_pMat;
                    pCVar1 = &((*ppCVar15)->super_CPlaceable).m_transform;
                    if (pCVar11 != (CMatrix *)0x0) {
                      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
                    }
                    if (pCVar14 != (CMatrix *)0x0) {
                      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
                    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    local_b0.super_RwV3d.x =
                         (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    local_b0.super_RwV3d.y =
                         (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
                    dir = CPed::GetLocalDirection(pCVar7,(CVector2D *)&local_b0);
                    CWeapon::GenerateDamageEvent
                              (pCVar7,*ppCVar15,pCVar17->m_eShotType,(int)pCVar8->m_nDamage,
                               PED_SPHERE_CHEST,dir);
                    gaShotInfo[lVar20].m_bSprayPaintDone = true;
                  }
                }
                else {
                  CFireManager::StartFire
                            (&gFireManager,(CEntity *)pCVar7,*ppCVar15,0.8,'\x01',7000,'d');
                }
              }
            }
          }
          lVar12 = lVar21 + -0x45;
          lVar21 = lVar21 + -1;
        } while (1 < lVar12);
      }
      if (pCVar17->m_eShotType == WEAPONTYPE_EXTINGUISHER) {
        if ((gaShotInfo[lVar20].m_bSprayPaintDone == false) &&
           (Coors.super_RwV3d.y = *pRVar22, Coors.super_RwV3d.z = *pRVar19,
           Coors.super_RwV3d.x = gaShotInfo[lVar20].m_vecShotPosition.super_RwV3d.x,
           bVar5 = CFireManager::ExtinguishPointWithWater
                             (&gFireManager,Coors,gaShotInfo[lVar20].m_fShotRadius,2.0), bVar5)) {
          gaShotInfo[lVar20].m_bSprayPaintDone = true;
        }
      }
      else if (pCVar17->m_eShotType == WEAPONTYPE_SPRAYCAN) {
                    /* Begin: lexical_block_1_7
                       Unresolved local var: CVector vecHitNormal@[???]
                       Begin: lexical_block_1_7_0
                       Unresolved local var: int SprayResult@[???] */
        if ((gaShotInfo[lVar20].m_bSprayPaintDone == false) &&
           (iVar6 = CWorld::SprayPaintWorld
                              (vecPos,&local_b0,gaShotInfo[lVar20].m_fShotRadius * 1.5,true),
           iVar6 != 0)) {
                    /* Begin: lexical_block_1_7_0_0
                       Unresolved local var: float fVelTowardTag@[???] */
          gaShotInfo[lVar20].m_bSprayPaintDone = true;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar24 = (pCVar23->super_RwV3d).x;
          fVar28 = *pRVar10 * local_b0.super_RwV3d.y + local_b0.super_RwV3d.x * fVar24 +
                   local_b0.super_RwV3d.z * *pRVar13;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
          fVar24 = fVar24 - fVar28 * local_b0.super_RwV3d.x;
          fVar27 = *pRVar10 - fVar28 * local_b0.super_RwV3d.y;
          fVar28 = *pRVar13 - fVar28 * local_b0.super_RwV3d.z;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
          (pCVar23->super_RwV3d).x = fVar24 + fVar24;
          *pRVar10 = fVar27 + fVar27;
          *pRVar13 = fVar28 + fVar28;
          if ((iVar6 == 2) &&
             (pCVar16 = (CPlayerPed *)*ppCVar15, pCVar9 = FindPlayerPed(-1), pCVar16 == pCVar9)) {
            CAudioEngine::ReportFrontendAudioEvent(&AudioEngine,0x2b,0.0,1.0);
          }
        }
      }
      else {
        if ((CTimer::m_FrameCounter + (int)lVar20 & 3) == 0) {
          CWorld::SetCarsOnFire((vecPos->super_RwV3d).x,*pRVar22,*pRVar19,4.0,*ppCVar15);
        }
        CWorld::SetWorldOnFire((vecPos->super_RwV3d).x,*pRVar22,*pRVar19,0.1,*ppCVar15);
      }
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x8004fc` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x800510` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x800510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3 | `0x800510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x800510` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x800510` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x800510` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x800510` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x800514` | **LOAD** | `(unique, 0x1000099f, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 9 | `0x800514` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x800514` | **PTRADD** | `(unique, 0x10000483, 8)` | `(unique, 0x1000026b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x800514` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000483, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x800514` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000099f, 8)` | Type cast without changing bit representation |
| 13 | `0x800518` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x800518` | **CBRANCH** | `` | `(ram, 0x80053c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x80051c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x80051c` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x80051c` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x80051c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000643, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x800520` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100009a7, 1), (const, 0x7, 1)` | Bitwise AND |
| 20 | `0x800520` | **CAST** | `(unique, 0x100009a7, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 21 | `0x800524` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 22 | `0x800528` | **CBRANCH** | `` | `(ram, 0x80053c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x80052c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3251d0, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x80052c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x80052c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x80052c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x80052c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x80052c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x80052c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x800530` | **CBRANCH** | `` | `(ram, 0x80053c, 1), (unique, 0x1000010d, 1)` | Conditional branch based on boolean condition |
| 31 | `0x800530` | **BOOL_NEGATE** | `(unique, 0x1000010d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 32 | `0x800534` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8)` | Store value to memory address |
| 33 | `0x800534` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x800534` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x800534` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x80053c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x80053c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x80053c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x80053c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x80053c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x80053c` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x800540` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 43 | `0x800540` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x800540` | **PTRADD** | `(unique, 0x10000493, 8)` | `(unique, 0x1000028b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x800540` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x10000493, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x800544` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x800544` | **CBRANCH** | `` | `(ram, 0x800918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x800548` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x800548` | **PTRADD** | `(register, 0x40a0, 8)` | `(unique, 0x10000143, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x80054c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000653, 8)` | Load value from memory address |
| 51 | `0x80054c` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x800554` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 53 | `0x800554` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x800554` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x800554` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x800554` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x800554` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x800554` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x800564` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x800564` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x800564` | **PTRADD** | `(unique, 0x100004a3, 8)` | `(unique, 0x1000027b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x800564` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x800570` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x800570` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x800574` | **CALLOTHER** | `(unique, 0x100009a8, 4)` | `(const, 0x10a, 4), (ram, 0xcdc558, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 66 | `0x800574` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100009a8, 4)` | Type cast without changing bit representation |
| 67 | `0x800578` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 68 | `0x80057c` | **CBRANCH** | `` | `(ram, 0x800584, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 69 | `0x800580` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 1)` | Store value to memory address |
| 70 | `0x800580` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x800580` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x800580` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x800584` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 74 | `0x800584` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 75 | `0x800584` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x800584` | **CBRANCH** | `` | `(ram, 0x8005bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x800584` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x800584` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x800584` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x800598` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f75c28f, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 81 | `0x800598` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x800598` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x800598` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x800598` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x800598` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x800598` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x8005a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000081b, 8)` | Load value from memory address |
| 88 | `0x8005a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 89 | `0x8005a0` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x8005a0` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x8005a0` | **PTRADD** | `(unique, 0x100004b3, 8)` | `(unique, 0x1000018b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x8005a0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004b3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x8005a0` | **PTRADD** | `(unique, 0x100004c3, 8)` | `(unique, 0x100001bb, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x8005a0` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(unique, 0x100004c3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x8005a0` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x8005a0` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0x100004cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x8005a0` | **PTRSUB** | `(unique, 0x1000081b, 8)` | `(unique, 0x1000065b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x8005a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000663, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x8005a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 100 | `0x8005a4` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x8005a4` | **PTRADD** | `(unique, 0x100004db, 8)` | `(unique, 0x100001eb, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x8005a4` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(unique, 0x100004db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x8005a4` | **PTRSUB** | `(unique, 0x10000673, 8)` | `(unique, 0x100004e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x8005a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000673, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x8005a8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 106 | `0x8005ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 107 | `0x8005b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 108 | `0x8005b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000833, 8), (register, 0x5020, 4)` | Store value to memory address |
| 109 | `0x8005b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 110 | `0x8005b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x8005b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x8005b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x8005b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x8005b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x8005b4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x8005b4` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x8005b4` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x8005b4` | **PTRADD** | `(unique, 0x100004f3, 8)` | `(unique, 0x1000019b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x8005b4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004f3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x8005b4` | **PTRADD** | `(unique, 0x10000503, 8)` | `(unique, 0x100001cb, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x8005b4` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(unique, 0x10000503, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x8005b4` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x8005b4` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x8005b4` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x10000683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x8005b4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000068b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x8005b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 127 | `0x8005b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x8005b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x8005b8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x8005b8` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x8005b8` | **PTRADD** | `(unique, 0x1000051b, 8)` | `(unique, 0x100001fb, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x8005b8` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(unique, 0x1000051b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x8005b8` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x8005b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000069b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x8005bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x8005bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x8005bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x8005bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x8005bc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x8005bc` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x8005bc` | **COPY** | `(unique, 0x1000096b, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 142 | `0x8005c8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x13, 4)` | Unsigned (logical) right bit shift |
| 143 | `0x8005c8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 144 | `0x8005c8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 145 | `0x8005c8` | **CBRANCH** | `` | `(ram, 0x8005e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x8005d0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x8005d0` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x8005d0` | **PTRADD** | `(unique, 0x10000533, 8)` | `(unique, 0x1000024b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x8005d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000533, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x8005d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d99999a, 4)` | Floating-point multiplication |
| 151 | `0x8005d4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 152 | `0x8005d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 153 | `0x8005d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x8005d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x8005d8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x8005d8` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x8005d8` | **PTRADD** | `(unique, 0x10000543, 8)` | `(unique, 0x1000025b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x8005d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000543, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x8005e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x8005e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x8005e0` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x8005e4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000084b, 8)` | Load value from memory address |
| 163 | `0x8005e4` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x8005e4` | **PTRADD** | `(unique, 0x10000553, 8)` | `(unique, 0x100001ab, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x8005e4` | **PTRSUB** | `(register, 0x40d8, 8)` | `(unique, 0x10000553, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x8005e4` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x8005e4` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(unique, 0x100006ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x8005f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 169 | `0x8005f0` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x8005f0` | **PTRADD** | `(unique, 0x10000563, 8)` | `(unique, 0x100001db, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x8005f0` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x10000563, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x8005f0` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0x1000056b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x8005f0` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x100006b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x800604` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 175 | `0x800604` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x800604` | **PTRADD** | `(unique, 0x1000057b, 8)` | `(unique, 0x1000020b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x800604` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x1000057b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x800604` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x800604` | **PTRSUB** | `(register, 0x4050, 8)` | `(unique, 0x100006c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x800610` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100006d3, 8)` | Load value from memory address |
| 181 | `0x800610` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x800610` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x800610` | **PTRADD** | `(unique, 0x10000593, 8)` | `(unique, 0x1000015b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x800610` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000593, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x800610` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x800614` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (unique, 0x1000096b, 4)` | Floating-point multiplication |
| 187 | `0x800614` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 188 | `0x800618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006db, 8), (register, 0x5020, 4)` | Store value to memory address |
| 189 | `0x800618` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x800618` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x800618` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x800618` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x800618` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x80061c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 195 | `0x80061c` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x80061c` | **PTRADD** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000016b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x80061c` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100005a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x80061c` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(unique, 0x100005ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x80061c` | **PTRSUB** | `(register, 0x40d0, 8)` | `(unique, 0x100006e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x800620` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (unique, 0x1000096b, 4)` | Floating-point multiplication |
| 201 | `0x800620` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 202 | `0x800624` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x5020, 4)` | Store value to memory address |
| 203 | `0x800624` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x800624` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x800624` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x800628` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 207 | `0x800628` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x800628` | **PTRADD** | `(unique, 0x100005bb, 8)` | `(unique, 0x1000017b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x800628` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100005bb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x800628` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x800628` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100006f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x80062c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (unique, 0x1000096b, 4)` | Floating-point multiplication |
| 213 | `0x80062c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 214 | `0x800630` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 215 | `0x800630` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x800630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x800630` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x800634` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 219 | `0x800638` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 220 | `0x800638` | **CBRANCH** | `` | `(ram, 0x8007a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 221 | `0x800648` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 222 | `0x800648` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x800648` | **PTRADD** | `(unique, 0x100005d3, 8)` | `(unique, 0x1000022b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x800648` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d3, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x80064c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100009ac, 8)` | Load value from memory address |
| 226 | `0x80064c` | **PTRADD** | `(unique, 0x10000703, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x80064c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000703, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x80064c` | **CAST** | `(unique, 0x100009ac, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 229 | `0x800654` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x800654` | **PTRADD** | `(unique, 0x100005e3, 8)` | `(unique, 0x100002bb, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x800654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005e3, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x800658` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than-or-equal |
| 233 | `0x800658` | **CBRANCH** | `` | `(ram, 0x80065c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 234 | `0x800658` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 235 | `0x80065c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x55, 8)` | Direct copy/assignment of a value |
| 236 | `0x80065c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x800664` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x40c8, 8), (const, 0x8, 8)` | Integer multiplication |
| 238 | `0x800664` | **INT_ADD** | `(unique, 0x100009b4, 8)` | `(register, 0x40a0, 8), (unique, 0xda00, 8)` | Integer addition |
| 239 | `0x800664` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 240 | `0x800664` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x800664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x800664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x800664` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x800664` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x800664` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x800664` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x800664` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100009b4, 8)` | Type cast without changing bit representation |
| 248 | `0x800668` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 249 | `0x800668` | **CBRANCH** | `` | `(ram, 0x800798, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 250 | `0x800670` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3251d0, 8), (register, 0x40b8, 8)` | Direct function call |
| 251 | `0x800670` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x800670` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x800670` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x800670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x800670` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x800670` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x800674` | **CBRANCH** | `` | `(ram, 0x800798, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 258 | `0x800678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x800678` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x40b8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x800678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000393, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x80067c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000108, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 262 | `0x80067c` | **CBRANCH** | `` | `(ram, 0x800798, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 263 | `0x80067c` | **INT_AND** | `(unique, 0x10000108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 264 | `0x800680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x800680` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x800680` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x100003a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x800680` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(unique, 0x1000071b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x800680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000873, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x800684` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 270 | `0x800684` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x800684` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x100003b3, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x800684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000072b, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x800688` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x800688` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x100003c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x800688` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(unique, 0x1000073b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x800688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000088b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x80068c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x800690` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 279 | `0x800694` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x800694` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000098f, 8), (unique, 0x10000997, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x800694` | **COPY** | `(unique, 0x1000098f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 282 | `0x800694` | **COPY** | `(unique, 0x10000997, 8)` | `(unique, 0x100009bc, 8)` | Direct copy/assignment of a value |
| 283 | `0x800694` | **CAST** | `(unique, 0x100009bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 284 | `0x800698` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000010a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 285 | `0x800698` | **CBRANCH** | `` | `(ram, 0x800798, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 286 | `0x800698` | **INT_RIGHT** | `(unique, 0x10000109, 1)` | `(unique, 0x100009c4, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 287 | `0x800698` | **INT_AND** | `(unique, 0x1000010a, 1)` | `(unique, 0x10000109, 1), (const, 0x1, 1)` | Bitwise AND |
| 288 | `0x800698` | **CAST** | `(unique, 0x100009c4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 289 | `0x80069c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x1000089b, 8)` | Load value from memory address |
| 290 | `0x80069c` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x80069c` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x80069c` | **PTRSUB** | `(unique, 0x1000089b, 8)` | `(unique, 0x1000074b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x8006a0` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000753, 8)` | Load value from memory address |
| 294 | `0x8006a0` | **PTRSUB** | `(unique, 0x100003e3, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x8006a0` | **PTRSUB** | `(unique, 0x10000753, 8)` | `(unique, 0x100003e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x8006a4` | **LOAD** | `(register, 0x5140, 8)` | `(const, 0x1b1, 4), (unique, 0x100009c5, 8)` | Load value from memory address |
| 297 | `0x8006a4` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x8006a4` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x8006a4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000075b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x8006a4` | **CAST** | `(unique, 0x100009c5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 301 | `0x8006a8` | **PTRSUB** | `(unique, 0x10000933, 8)` | `(unique, 0x100005a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x8006a8` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(unique, 0x10000933, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x8006a8` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(unique, 0x1000093b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x8006a8` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(unique, 0x100005a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x8006a8` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(unique, 0x1000094b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x8006a8` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0x10000953, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x8006a8` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10000943, 8)` | Load value from memory address |
| 308 | `0x8006a8` | **LOAD** | `(register, 0x5184, 4)` | `(const, 0x1b1, 4), (unique, 0x1000095b, 8)` | Load value from memory address |
| 309 | `0x8006b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d5c0, 8), (register, 0x40b8, 8)` | Direct function call |
| 310 | `0x8006b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x8006b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x8006b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x8006b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x8006b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x8006b0` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x8006b4` | **CBRANCH** | `` | `(ram, 0x800798, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 317 | `0x8006b8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (unique, 0x100009cd, 4)` | Floating-point subtraction |
| 318 | `0x8006b8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5144, 4), (unique, 0x100009d9, 4)` | Floating-point subtraction |
| 319 | `0x8006b8` | **SUBPIECE** | `(register, 0x5140, 4)` | `(register, 0x5140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 320 | `0x8006b8` | **SUBPIECE** | `(register, 0x5144, 4)` | `(unique, 0x10000963, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 321 | `0x8006b8` | **INT_RIGHT** | `(unique, 0x10000963, 8)` | `(unique, 0x100009d1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 322 | `0x8006b8` | **CAST** | `(unique, 0x100009cd, 4)` | `(register, 0x5180, 4)` | Type cast without changing bit representation |
| 323 | `0x8006b8` | **CAST** | `(unique, 0x100009d1, 8)` | `(register, 0x5140, 8)` | Type cast without changing bit representation |
| 324 | `0x8006b8` | **CAST** | `(unique, 0x100009d9, 4)` | `(register, 0x5184, 4)` | Type cast without changing bit representation |
| 325 | `0x8006bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 326 | `0x8006c0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 327 | `0x8006c0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 328 | `0x8006c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 329 | `0x8006c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 330 | `0x8006cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 331 | `0x8006d0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x51c0, 4)` | Floating-point less-than |
| 332 | `0x8006d4` | **CBRANCH** | `` | `(ram, 0x800798, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 333 | `0x8006dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000076b, 8)` | Load value from memory address |
| 334 | `0x8006dc` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x8006e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x29, 4)` | Integer subtraction |
| 336 | `0x8006e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 337 | `0x8006e8` | **CBRANCH** | `` | `(ram, 0x800774, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 338 | `0x8006f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 339 | `0x8006f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 340 | `0x8006f4` | **CBRANCH** | `` | `(ram, 0x800798, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 341 | `0x8006f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 342 | `0x8006fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x8006fc` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x8006fc` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x8006fc` | **PTRSUB** | `(unique, 0x100008ab, 8)` | `(unique, 0x10000773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x8006fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ab, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x800700` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x800700` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100009e5, 8)` | Type cast without changing bit representation |
| 349 | `0x800708` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x800708` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x800708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000783, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x80070c` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x80070c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000793, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x800710` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 355 | `0x800714` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x800718` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x800718` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000097f, 8), (unique, 0x10000987, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x800718` | **COPY** | `(unique, 0x1000097f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 359 | `0x800718` | **COPY** | `(unique, 0x10000987, 8)` | `(unique, 0x100009ed, 8)` | Direct copy/assignment of a value |
| 360 | `0x800718` | **CAST** | `(unique, 0x100009ed, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 361 | `0x80071c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x800720` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 363 | `0x800724` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 364 | `0x800724` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000096f, 8), (unique, 0x10000977, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x800724` | **COPY** | `(unique, 0x1000096f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 366 | `0x800724` | **COPY** | `(unique, 0x10000977, 8)` | `(unique, 0x100009f5, 8)` | Direct copy/assignment of a value |
| 367 | `0x800724` | **CAST** | `(unique, 0x100009f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 368 | `0x800728` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000923, 8)` | Load value from memory address |
| 369 | `0x800728` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 370 | `0x800728` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x800728` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x800728` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x100007ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x800728` | **PTRSUB** | `(unique, 0x100008d3, 8)` | `(unique, 0x100007b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x800728` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x100008cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x800728` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100008d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x80072c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e3, 8)` | Load value from memory address |
| 377 | `0x80072c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 378 | `0x80072c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x80072c` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x80072c` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x10000423, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x80072c` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x1000042b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x80072c` | **PTRSUB** | `(unique, 0x100008e3, 8)` | `(unique, 0x100007c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x80072c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x800730` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 385 | `0x800734` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 386 | `0x80073c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d810, 8), (register, 0x40b8, 8), (unique, 0x23700, 8)` | Direct function call |
| 387 | `0x80073c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x80073c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x80073c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x80073c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x80073c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x80073c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x800744` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 394 | `0x800750` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007db, 8)` | Load value from memory address |
| 395 | `0x800750` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x80075c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 397 | `0x80075c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x800760` | **CALL** | `` | `(ram, 0x319d90, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 399 | `0x800760` | **INT_SEXT** | `(register, 0x4018, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 400 | `0x800760` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x800760` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x800760` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x800760` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x800760` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x800760` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x80076c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 1)` | Store value to memory address |
| 407 | `0x80076c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x80076c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x80076c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x800770` | **BRANCH** | `` | `(ram, 0x800798, 1)` | Unconditional jump to target address |
| 411 | `0x800778` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 412 | `0x800794` | **CALL** | `` | `(ram, 0x325d50, 8), (unique, 0x10000133, 8), (unique, 0x100009dd, 8),...` | Direct function call |
| 413 | `0x800794` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x800794` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x800794` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x800794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x800794` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x800794` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x47e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x800794` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x800794` | **CAST** | `(unique, 0x100009dd, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 421 | `0x800798` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffbb, 8)` | Integer addition |
| 422 | `0x800798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x800798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x800798` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x800798` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x800798` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x800798` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x80079c` | **INT_ADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 429 | `0x8007a4` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 430 | `0x8007a4` | **CBRANCH** | `` | `(ram, 0x800664, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 431 | `0x8007a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x8007a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x8007a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x8007a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x8007a8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x8007a8` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x8007ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e3, 8)` | Load value from memory address |
| 438 | `0x8007ac` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x8007b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2a, 4)` | Integer equality comparison (==) |
| 440 | `0x8007b4` | **CBRANCH** | `` | `(ram, 0x800884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 441 | `0x8007bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x29, 4)` | Integer equality comparison (==) |
| 442 | `0x8007c8` | **CBRANCH** | `` | `(ram, 0x8008d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 443 | `0x8007d0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 444 | `0x8007d0` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x8007d0` | **PTRADD** | `(unique, 0x100005f3, 8)` | `(unique, 0x1000029b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 446 | `0x8007d0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100005f3, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x8007d4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 448 | `0x8007d4` | **CBRANCH** | `` | `(ram, 0x800918, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 449 | `0x8007dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 450 | `0x8007dc` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x8007dc` | **PTRADD** | `(unique, 0x10000603, 8)` | `(unique, 0x1000021b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x8007dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000603, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x8007e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x8007ec` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 455 | `0x8007f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327e90, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 456 | `0x8007f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x8007f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x8007f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x8007f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x8007f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x8007f4` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x2fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x8007f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 463 | `0x8007f8` | **CBRANCH** | `` | `(ram, 0x800918, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 464 | `0x800800` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 1)` | Store value to memory address |
| 465 | `0x800800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x800800` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x800800` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x80080c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100008f3, 8)` | Load value from memory address |
| 469 | `0x80080c` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x80080c` | **PTRSUB** | `(unique, 0x100008f3, 8)` | `(unique, 0x100007eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x800814` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 472 | `0x800818` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 473 | `0x80081c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 474 | `0x800820` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 475 | `0x800824` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 476 | `0x800824` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 477 | `0x800828` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 478 | `0x800828` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 479 | `0x80082c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 480 | `0x80082c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 481 | `0x800830` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 482 | `0x800830` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 483 | `0x800834` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 484 | `0x800834` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 485 | `0x800838` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 486 | `0x80083c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 487 | `0x800840` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 488 | `0x800844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008fb, 8), (register, 0x5000, 4)` | Store value to memory address |
| 489 | `0x800844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x800844` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x800844` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x800844` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x800844` | **PTRSUB** | `(unique, 0x100008fb, 8)` | `(unique, 0x100007f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x800848` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5020, 4)` | Store value to memory address |
| 495 | `0x800848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x800848` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x800848` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x35a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x80084c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5040, 4)` | Store value to memory address |
| 499 | `0x80084c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x80084c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x80084c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x800850` | **CBRANCH** | `` | `(ram, 0x800918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 503 | `0x800854` | **LOAD** | `(unique, 0x100009fd, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 504 | `0x800854` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100009fd, 8)` | Type cast without changing bit representation |
| 505 | `0x80085c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 506 | `0x80085c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x80085c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x80085c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x80085c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x80085c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x80085c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x363, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x800860` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 513 | `0x800864` | **CBRANCH** | `` | `(ram, 0x800918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 514 | `0x80087c` | **CALL** | `` | `(ram, 0x31f390, 8), (unique, 0x1000012b, 8), (const, 0x2b, 4), (const...` | Direct function call |
| 515 | `0x80087c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x80087c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x80087c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x80087c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x80087c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x80087c` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x80087c` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x800880` | **BRANCH** | `` | `(ram, 0x800918, 1)` | Unconditional jump to target address |
| 523 | `0x800894` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 524 | `0x800894` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x800894` | **PTRADD** | `(unique, 0x10000613, 8)` | `(unique, 0x100002ab, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x800894` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10000613, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x800898` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 528 | `0x800898` | **CBRANCH** | `` | `(ram, 0x800918, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 529 | `0x8008a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 530 | `0x8008a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 531 | `0x8008ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000903, 8)` | Load value from memory address |
| 532 | `0x8008ac` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x8008ac` | **PTRADD** | `(unique, 0x10000623, 8)` | `(unique, 0x1000014b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x8008ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000623, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x8008ac` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x8008ac` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(unique, 0x100007fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x8008b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 538 | `0x8008b0` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(const, 0x0, 8), (const, 0xe29d08, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x8008b0` | **PTRADD** | `(unique, 0x10000633, 8)` | `(unique, 0x1000023b, 8), (register, 0x40c0, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x8008b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000633, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x8008bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cfe0, 8), (unique, 0x1000013b, 8), (VARIABLE, 0x0, 12), (re...` | Direct function call |
| 542 | `0x8008bc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 543 | `0x8008bc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 544 | `0x8008bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x8008bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x8008bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x8008bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x8008bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x8008bc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x8008bc` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x8008c0` | **CBRANCH** | `` | `(ram, 0x800918, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 552 | `0x8008c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x1, 1)` | Store value to memory address |
| 553 | `0x8008c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x8008c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x8008c8` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x46c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x8008cc` | **BRANCH** | `` | `(ram, 0x800918, 1)` | Unconditional jump to target address |
| 557 | `0x8008dc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc590, 4), (register, 0x40c0, 4)` | Integer addition |
| 558 | `0x8008dc` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 559 | `0x8008e0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x23d00, 4), (const, 0x3, 4)` | Bitwise AND |
| 560 | `0x8008e4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 561 | `0x8008e4` | **CBRANCH** | `` | `(ram, 0x800900, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 562 | `0x8008e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000803, 8)` | Load value from memory address |
| 563 | `0x8008e8` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x8008e8` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x8008ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 566 | `0x8008f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 567 | `0x8008f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 568 | `0x8008fc` | **CALL** | `` | `(ram, 0x331a70, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 569 | `0x8008fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x8008fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x8008fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x8008fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x8008fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x8008fc` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x800900` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080b, 8)` | Load value from memory address |
| 576 | `0x800900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x800900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x800900` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x800900` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x800900` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x800900` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x800900` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x800900` | **PTRSUB** | `(unique, 0x1000080b, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x800904` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 585 | `0x800908` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 586 | `0x80090c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 587 | `0x800914` | **CALL** | `` | `(ram, 0x31d860, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 588 | `0x800914` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x800914` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x800914` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x800914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x800914` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x800914` | **INDIRECT** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x800918` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 595 | `0x800918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x800918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x800918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x800918` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x800918` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x800918` | **MULTIEQUAL** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x80091c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x64, 8)` | Integer inequality comparison (!=) |
| 602 | `0x800920` | **CBRANCH** | `` | `(ram, 0x800510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 603 | `0x800950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 604 | `0x800950` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 605 | `0x800950` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 606 | `0x800950` | **COPY** | `(ram, 0xcdc590, 4)` | `(ram, 0xcdc590, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_MULT | Integer multiplication |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pRVar22 | (register, 0x40d0, 8) | ? | — | 320 | 4613 | 4293 |
| pCVar23 | (register, 0x40d8, 8) | ? | — | 4516 | 4599 | 83 |
| fVar24 | (unique, 0x1000096b, 4) | ? | — | 315 | 4649 | 4334 |
| fVar24 | (register, 0x5000, 4) | ? | — | 3488 | 4658 | 1170 |
| fVar24 | (register, 0x5000, 4) | ? | — | 209 | 240 | 31 |
| fVar24 | (register, 0x5000, 4) | ? | — | 354 | 3505 | 3151 |
| fVar24 | (register, 0x5000, 4) | ? | — | 835 | 840 | 5 |
| fVar24 | (register, 0x5080, 4) | ? | — | 792 | 835 | 43 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 3505 | 3520 | 15 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 3505 | 3506 | 1 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 1123 | 1186 | 63 |
| pRVar19 | (register, 0x40a8, 8) | ? | — | 330 | 4614 | 4284 |
| vecPos | (register, 0x40b0, 8) | ? | — | 766 | 4524 | 3758 |
| lVar20 | (unique, 0x23700, 8) | ? | — | 900 | 1967 | 1067 |
| lVar20 | (register, 0x40c0, 8) | ? | — | 900 | 4543 | 3643 |
| lVar20 | (register, 0x40c0, 8) | ? | — | 89 | 1967 | 1878 |
| lVar21 | (register, 0x40c8, 8) | ? | — | 390 | 1969 | 1579 |
| lVar21 | (register, 0x40c8, 8) | ? | — | 385 | 1969 | 1584 |
| lVar21 | (register, 0x40c8, 8) | ? | — | 677 | 1969 | 1292 |
| ppCVar15 | (register, 0x4098, 8) | ? | — | 105 | 4490 | 4385 |
| pCVar16 | (register, 0x4098, 8) | ? | — | 872 | 4671 | 3799 |
| local_b0 | (register, 0x5000, 4) | ? | — | 634 | 3728 | 3094 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3742 | 3742 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3722 | 3743 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3722 | 3743 | 21 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3723 | 3743 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3723 | 3741 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3724 | 3741 | 17 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3738 | 3741 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3725 | 3739 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3725 | 3736 | 11 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3726 | 3736 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3728 | 3729 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3729 | 3736 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3727 | 3736 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3736 | 3739 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3730 | 3740 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 830 | 3737 | 2907 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3734 | 3737 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3735 | 3737 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3730 | 3737 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3731 | 3740 | 9 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3732 | 3740 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3732 | 3737 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3737 | 3742 | 5 |
| pCVar17 | (register, 0x40a0, 8) | ? | — | 4438 | 4597 | 159 |
| lVar18 | (register, 0x40a0, 8) | ? | — | 360 | 391 | 31 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 412 | 4467 | 4055 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 560 | 4589 | 4029 |
| lVar12 | (register, 0x4040, 8) | ? | — | 676 | 690 | 14 |
| pRVar13 | (register, 0x4050, 8) | ? | — | 301 | 4612 | 4311 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 550 | 4475 | 3925 |
| uVar29 | (register, 0x5140, 8) | ? | — | 462 | 4665 | 4203 |
| uVar30 | (register, 0x5180, 4) | ? | — | 4646 | 4664 | 18 |
| uVar31 | (register, 0x5184, 4) | ? | — | 4647 | 4666 | 19 |
| fVar25 | (register, 0x5020, 4) | ? | — | 479 | 489 | 10 |
| fVar26 | (register, 0x5024, 4) | ? | — | 480 | 490 | 10 |
| fVar27 | (register, 0x5000, 4) | ? | — | 484 | 494 | 10 |
| fVar27 | (register, 0x5020, 4) | ? | — | 837 | 845 | 8 |
| fVar27 | (register, 0x5040, 4) | ? | — | 219 | 235 | 16 |
| fVar27 | (register, 0x5040, 4) | ? | — | 290 | 325 | 35 |
| fVar27 | (register, 0x5100, 4) | ? | — | 450 | 484 | 34 |
| fVar28 | (register, 0x5040, 4) | ? | — | 839 | 850 | 11 |
| fVar28 | (register, 0x5060, 4) | ? | — | 225 | 240 | 15 |
| fVar28 | (register, 0x5060, 4) | ? | — | 301 | 335 | 34 |
| fVar28 | (register, 0x50c0, 4) | ? | — | 833 | 838 | 5 |
| fVar28 | (register, 0x51a0, 4) | ? | — | 456 | 484 | 28 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 106 | 4656 | 4550 |
| pCVar7 | (register, 0x40b8, 8) | ? | — | 392 | 4667 | 4275 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 149 | 4480 | 4331 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 867 | 872 | 5 |
| pRVar10 | (register, 0x4040, 8) | ? | — | 290 | 4611 | 4321 |
| pCVar4 | (unique, 0x100005a3, 8) | ? | — | 4525 | 4642 | 117 |
| bVar5 | (register, 0x4000, 1) | ? | — | 126 | 4232 | 4106 |
| bVar5 | (register, 0x4000, 1) | ? | — | 397 | 402 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 473 | 478 | 5 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1123 | 1128 | 5 |
| dir | (register, 0x4000, 4) | ? | — | 649 | 668 | 19 |
| iVar6 | (register, 0x4000, 4) | ? | — | 766 | 820 | 54 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1396 | 4470 | 3074 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1395 | 4591 | 3196 |
| pCVar1 | (unique, 0x1000097f, 8) | ? | — | 1395 | 4652 | 3257 |
| pCVar1 | (unique, 0x10000987, 8) | ? | — | 1395 | 4653 | 3258 |
| pCVar1 | (unique, 0x1000098f, 8) | ? | — | 1396 | 4654 | 3258 |
| pCVar1 | (unique, 0x10000997, 8) | ? | — | 1396 | 4655 | 3259 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 4635 | 4654 | 19 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1393 | 4478 | 3085 |
| pCVar2 | (unique, 0x1000096f, 8) | ? | — | 1393 | 4650 | 3257 |
| pCVar2 | (unique, 0x10000977, 8) | ? | — | 1393 | 4651 | 3258 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 170 | 260 | 90 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar24 | (register, 0x51c0, 4) | 0x80065c | FLOAT_LESS@0x8006d0 |
| lVar20 | (register, 0x40c0, 8) | 0x800510 | PTRADD@0x800514, PTRADD@0x800540, PTRADD@0x800548, PTRADD@0x800564, PTRADD@0x8005a0, PT... |
| lVar21 | (register, 0x40c8, 8) | 0x800664 | INT_MULT@0x800664, INT_ADD@0x800798, INT_ADD@0x80079c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x800510 | INDIRECT@0x80052c, MULTIEQUAL@0x80053c, MULTIEQUAL@0x80053c |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x80053c | INDIRECT@0x800554, MULTIEQUAL@0x800918 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x8005bc | MULTIEQUAL@0x800664, MULTIEQUAL@0x8007a8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x800664 | INDIRECT@0x800670, MULTIEQUAL@0x800798 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x800798 | MULTIEQUAL@0x800664, MULTIEQUAL@0x8007a8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x8007a8 | INDIRECT@0x8008bc, INDIRECT@0x8008fc, MULTIEQUAL@0x800900, INDIRECT@0x8007f4, MULTIEQUA... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x800900 | INDIRECT@0x800914 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x800918 | MULTIEQUAL@0x800510 |
| pCVar1 | (unique, 0x3b500, 8) | 0x800694 | PTRSUB@0x80069c, PTRSUB@0x8006a4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x800718 | PTRSUB@0x800728, PTRSUB@0x800728 |
| pCVar2 | (unique, 0x3b500, 8) | 0x800724 | PTRSUB@0x80072c, PTRSUB@0x80072c |

### SSA Def-Use Graph

Nodes: 90 | Edges: 302

## Decompiler AST

Nodes: 1263 | Edges: 1262

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x8004a8 | — |
| block_1 | BlockNode | B1 | 0x800510 | — |
| block_2 | BlockNode | B2 | 0x80051c | — |
| block_3 | BlockNode | B3 | 0x80052c | — |
| block_4 | BlockNode | B4 | 0x800534 | — |
| block_5 | BlockNode | B5 | 0x80053c | — |
| block_6 | BlockNode | B6 | 0x800548 | — |
| block_7 | BlockNode | B7 | 0x800580 | — |
| block_8 | BlockNode | B8 | 0x800584 | — |
| block_9 | BlockNode | B9 | 0x800588 | — |
| block_10 | BlockNode | B10 | 0x8005bc | — |
| block_11 | BlockNode | B11 | 0x8005cc | — |
| block_12 | BlockNode | B12 | 0x8005e0 | — |
| block_13 | BlockNode | B13 | 0x80063c | — |
| block_14 | BlockNode | B14 | 0x800658 | — |
| block_15 | BlockNode | B15 | 0x80065c | — |
| block_16 | BlockNode | B16 | 0x800664 | — |
| block_17 | BlockNode | B17 | 0x80066c | — |
| block_18 | BlockNode | B18 | 0x800678 | — |
| block_19 | BlockNode | B19 | 0x800680 | — |
| block_20 | BlockNode | B20 | 0x800694 | — |
| block_21 | BlockNode | B21 | 0x800694 | — |
| block_22 | BlockNode | B22 | 0x80069c | — |
| block_23 | BlockNode | B23 | 0x8006b8 | — |
| block_24 | BlockNode | B24 | 0x8006d8 | — |
| block_25 | BlockNode | B25 | 0x800774 | — |
| block_26 | BlockNode | B26 | 0x8006ec | — |
| block_27 | BlockNode | B27 | 0x8006f8 | — |
| block_28 | BlockNode | B28 | 0x800718 | — |
| block_29 | BlockNode | B29 | 0x800718 | — |
| block_30 | BlockNode | B30 | 0x800724 | — |
| block_31 | BlockNode | B31 | 0x800724 | — |
| block_32 | BlockNode | B32 | 0x800798 | — |
| block_33 | BlockNode | B33 | 0x8007a8 | — |
| block_34 | BlockNode | B34 | 0x800884 | — |
| block_35 | BlockNode | B35 | 0x80089c | — |
| block_36 | BlockNode | B36 | 0x8008c4 | — |
| block_37 | BlockNode | B37 | 0x8007b8 | — |
| block_38 | BlockNode | B38 | 0x8008d0 | — |
| block_39 | BlockNode | B39 | 0x8008e8 | — |
| block_40 | BlockNode | B40 | 0x800900 | — |
| block_41 | BlockNode | B41 | 0x8007cc | — |
| block_42 | BlockNode | B42 | 0x8007d8 | — |
| block_43 | BlockNode | B43 | 0x8007fc | — |
| block_44 | BlockNode | B44 | 0x800854 | — |
| block_45 | BlockNode | B45 | 0x800868 | — |
| block_46 | BlockNode | B46 | 0x800918 | — |
| block_47 | BlockNode | B47 | 0x800924 | — |
| stmt_0 | StmtNode | assignment | 0x8004fc | 0 |
| expr_1 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x800510 | 1 |
| expr_3 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x800510 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_6 | StmtNode | assignment | 0x800510 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_8 | StmtNode | assignment | 0x800510 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_10 | StmtNode | assignment | 0x800510 | 5 |
| expr_11 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x800510 | 6 |
| expr_13 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x800510 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_16 | StmtNode | load | 0x800514 | 8 |
| expr_17 | ExprNode | (unique, 0x1000099f, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x800514 | 9 |
| expr_19 | ExprNode | (unique, 0x1000026b, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x800514 | 10 |
| expr_21 | ExprNode | (unique, 0x10000483, 8) (unique, 0x1000026b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_22 | StmtNode | assignment | 0x800514 | 11 |
| expr_23 | ExprNode | (register, 0x4098, 8) (unique, 0x10000483, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x800514 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (unique, 0x1000099f, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x800518 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x800518 | 14 |
| expr_29 | ExprNode | None (ram, 0x80053c, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x80051c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x80051c | 16 |
| expr_33 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x80051c | 17 |
| expr_35 | ExprNode | (unique, 0x10000643, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x80051c | 18 |
| expr_37 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000643, 8), (const, 0x5a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x800520 | 19 |
| expr_39 | ExprNode | (unique, 0x24300, 1) (unique, 0x100009a7, 1), (const, 0x7, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x800520 | 20 |
| expr_41 | ExprNode | (unique, 0x100009a7, 1) (unique, 0x4a100, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x800524 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x800528 | 22 |
| expr_45 | ExprNode | None (ram, 0x80053c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x80052c | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x3251d0, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x80052c | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x7e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x80052c | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x7e, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x80052c | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x7e, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x80052c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x80052c | 28 |
| expr_57 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x7e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x80052c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x7e, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x800530 | 30 |
| expr_61 | ExprNode | None (ram, 0x80053c, 1), (unique, 0x1000010d, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x800530 | 31 |
| expr_63 | ExprNode | (unique, 0x1000010d, 1) (register, 0x4000, 1) | — | — |
| stmt_64 | StmtNode | store | 0x800534 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x800534 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x800534 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x86, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x800534 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x86, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x80053c | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_74 | StmtNode | assignment | 0x80053c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_76 | StmtNode | assignment | 0x80053c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_78 | StmtNode | assignment | 0x80053c | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_80 | StmtNode | assignment | 0x80053c | 40 |
| expr_81 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_82 | StmtNode | assignment | 0x80053c | 41 |
| expr_83 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)... | — | — |
| stmt_84 | StmtNode | load | 0x800540 | 42 |
| expr_85 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x800540 | 43 |
| expr_87 | ExprNode | (unique, 0x1000028b, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x800540 | 44 |
| expr_89 | ExprNode | (unique, 0x10000493, 8) (unique, 0x1000028b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_90 | StmtNode | assignment | 0x800540 | 45 |
| expr_91 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000493, 8), (const, 0x2c, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x800544 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x49f00, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x800544 | 47 |
| expr_95 | ExprNode | None (ram, 0x800918, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x800548 | 48 |
| expr_97 | ExprNode | (unique, 0x10000143, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x800548 | 49 |
| expr_99 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000143, 8), (register, 0x40c0, 8), (const,... | — | — |
| stmt_100 | StmtNode | load | 0x80054c | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000653, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x80054c | 51 |
| expr_103 | ExprNode | (unique, 0x10000653, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x800554 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x800554 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x95, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x800554 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x95, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x800554 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x95, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x800554 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x95, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x800554 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x95, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x800554 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x95, 4) | — | — |
| stmt_118 | StmtNode | load | 0x800564 | 59 |
| expr_119 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x800564 | 60 |
| expr_121 | ExprNode | (unique, 0x1000027b, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x800564 | 61 |
| expr_123 | ExprNode | (unique, 0x100004a3, 8) (unique, 0x1000027b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_124 | StmtNode | assignment | 0x800564 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004a3, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | load | 0x800570 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x800570 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | call | 0x800574 | 65 |
| expr_131 | ExprNode | (unique, 0x100009a8, 4) (const, 0x10a, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x800574 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (unique, 0x100009a8, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x800578 | 67 |
| expr_135 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x80057c | 68 |
| expr_137 | ExprNode | None (ram, 0x800584, 1), (register, 0x100, 1) | — | — |
| stmt_138 | StmtNode | store | 0x800580 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x800580 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbe, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x800580 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xbe, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x800580 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xbe, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x800584 | 73 |
| expr_147 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x10, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x800584 | 74 |
| expr_149 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x800584 | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x800584 | 76 |
| expr_153 | ExprNode | None (ram, 0x8005bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x800584 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x800584 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x800584 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_160 | StmtNode | call | 0x800598 | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (ram, 0x32c860, 8), (const, 0x3f75c28f, 4), (ram, 0xcdc... | — | — |
| stmt_162 | StmtNode | assignment | 0x800598 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xd1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x800598 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xd1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x800598 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xd1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x800598 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x800598 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x800598 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xd1, 4) | — | — |
| stmt_174 | StmtNode | load | 0x8005a0 | 87 |
| expr_175 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000081b, 8) | — | — |
| stmt_176 | StmtNode | load | 0x8005a0 | 88 |
| expr_177 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x8005a0 | 89 |
| expr_179 | ExprNode | (unique, 0x1000018b, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x8005a0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001bb, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x8005a0 | 91 |
| expr_183 | ExprNode | (unique, 0x100004b3, 8) (unique, 0x1000018b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_184 | StmtNode | assignment | 0x8005a0 | 92 |
| expr_185 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004b3, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x8005a0 | 93 |
| expr_187 | ExprNode | (unique, 0x100004c3, 8) (unique, 0x100001bb, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x8005a0 | 94 |
| expr_189 | ExprNode | (unique, 0x100004cb, 8) (unique, 0x100004c3, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x8005a0 | 95 |
| expr_191 | ExprNode | (unique, 0x1000065b, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x8005a0 | 96 |
| expr_193 | ExprNode | (unique, 0x10000663, 8) (unique, 0x100004cb, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x8005a0 | 97 |
| expr_195 | ExprNode | (unique, 0x1000081b, 8) (unique, 0x1000065b, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x8005a0 | 98 |
| expr_197 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000663, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x8005a4 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x8005a4 | 100 |
| expr_201 | ExprNode | (unique, 0x100001eb, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x8005a4 | 101 |
| expr_203 | ExprNode | (unique, 0x100004db, 8) (unique, 0x100001eb, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_204 | StmtNode | assignment | 0x8005a4 | 102 |
| expr_205 | ExprNode | (unique, 0x100004e3, 8) (unique, 0x100004db, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x8005a4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000673, 8) (unique, 0x100004e3, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x8005a4 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000673, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x8005a8 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x8005ac | 106 |
| expr_213 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x8005b0 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_216 | StmtNode | store | 0x8005b4 | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000833, 8), (register, 0x5020, 4) | — | — |
| stmt_218 | StmtNode | store | 0x8005b4 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x8005b4 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf6, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x8005b4 | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x8005b4 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x8005b4 | 113 |
| expr_227 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xf8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x8005b4 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x8005b4 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xf8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x8005b4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000019b, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x8005b4 | 117 |
| expr_235 | ExprNode | (unique, 0x100001cb, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x8005b4 | 118 |
| expr_237 | ExprNode | (unique, 0x100004f3, 8) (unique, 0x1000019b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_238 | StmtNode | assignment | 0x8005b4 | 119 |
| expr_239 | ExprNode | (unique, 0xef00, 8) (unique, 0x100004f3, 8), (const, 0x10, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x8005b4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000503, 8) (unique, 0x100001cb, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_242 | StmtNode | assignment | 0x8005b4 | 121 |
| expr_243 | ExprNode | (unique, 0x1000050b, 8) (unique, 0x10000503, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x8005b4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000683, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x8005b4 | 123 |
| expr_247 | ExprNode | (unique, 0x1000068b, 8) (unique, 0x1000050b, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x8005b4 | 124 |
| expr_249 | ExprNode | (unique, 0x10000833, 8) (unique, 0x10000683, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x8005b4 | 125 |
| expr_251 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000068b, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | store | 0x8005b8 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x8005b8 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfa, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x8005b8 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfa, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x8005b8 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0xfa, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x8005b8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001fb, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x8005b8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000051b, 8) (unique, 0x100001fb, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_264 | StmtNode | assignment | 0x8005b8 | 132 |
| expr_265 | ExprNode | (unique, 0x10000523, 8) (unique, 0x1000051b, 8), (const, 0x10, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x8005b8 | 133 |
| expr_267 | ExprNode | (unique, 0x1000069b, 8) (unique, 0x10000523, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x8005b8 | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000069b, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x8005bc | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_272 | StmtNode | assignment | 0x8005bc | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_274 | StmtNode | assignment | 0x8005bc | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_276 | StmtNode | assignment | 0x8005bc | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x8005bc | 139 |
| expr_279 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x8005bc | 140 |
| expr_281 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x8005bc | 141 |
| expr_283 | ExprNode | (unique, 0x1000096b, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x8005c8 | 142 |
| expr_285 | ExprNode | (unique, 0x30900, 4) (unique, 0x48f00, 4), (const, 0x13, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x8005c8 | 143 |
| expr_287 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x8005c8 | 144 |
| expr_289 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x8005c8 | 145 |
| expr_291 | ExprNode | None (ram, 0x8005e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_292 | StmtNode | load | 0x8005d0 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x8005d0 | 147 |
| expr_295 | ExprNode | (unique, 0x1000024b, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x8005d0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000533, 8) (unique, 0x1000024b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_298 | StmtNode | assignment | 0x8005d0 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000533, 8), (const, 0x1c, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x8005d4 | 150 |
| expr_301 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3d99999a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x8005d4 | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_304 | StmtNode | store | 0x8005d8 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x8005d8 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x114, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x8005d8 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x114, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x8005d8 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x114, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x8005d8 | 156 |
| expr_313 | ExprNode | (unique, 0x1000025b, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x8005d8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000543, 8) (unique, 0x1000025b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_316 | StmtNode | assignment | 0x8005d8 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000543, 8), (const, 0x1c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x8005e0 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x8005e0 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x8005e0 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | — | — |
| stmt_324 | StmtNode | load | 0x8005e4 | 162 |
| expr_325 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000084b, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x8005e4 | 163 |
| expr_327 | ExprNode | (unique, 0x100001ab, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x8005e4 | 164 |
| expr_329 | ExprNode | (unique, 0x10000553, 8) (unique, 0x100001ab, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_330 | StmtNode | assignment | 0x8005e4 | 165 |
| expr_331 | ExprNode | (register, 0x40d8, 8) (unique, 0x10000553, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x8005e4 | 166 |
| expr_333 | ExprNode | (unique, 0x100006ab, 8) (register, 0x40d8, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x8005e4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000084b, 8) (unique, 0x100006ab, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | load | 0x8005f0 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x8005f0 | 169 |
| expr_339 | ExprNode | (unique, 0x100001db, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x8005f0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000563, 8) (unique, 0x100001db, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_342 | StmtNode | assignment | 0x8005f0 | 171 |
| expr_343 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x10000563, 8), (const, 0x10, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x8005f0 | 172 |
| expr_345 | ExprNode | (unique, 0x100006b3, 8) (unique, 0x1000056b, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x8005f0 | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (unique, 0x100006b3, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | load | 0x800604 | 174 |
| expr_349 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x800604 | 175 |
| expr_351 | ExprNode | (unique, 0x1000020b, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x800604 | 176 |
| expr_353 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x1000020b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_354 | StmtNode | assignment | 0x800604 | 177 |
| expr_355 | ExprNode | (unique, 0x10000583, 8) (unique, 0x1000057b, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x800604 | 178 |
| expr_357 | ExprNode | (unique, 0x100006c3, 8) (unique, 0x10000583, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x800604 | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (unique, 0x100006c3, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | load | 0x800610 | 180 |
| expr_361 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100006d3, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x800610 | 181 |
| expr_363 | ExprNode | (unique, 0x1000015b, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x800610 | 182 |
| expr_365 | ExprNode | (unique, 0x1000035b, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x800610 | 183 |
| expr_367 | ExprNode | (unique, 0x10000593, 8) (unique, 0x1000015b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_368 | StmtNode | assignment | 0x800610 | 184 |
| expr_369 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000593, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x800610 | 185 |
| expr_371 | ExprNode | (unique, 0x100006d3, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x800614 | 186 |
| expr_373 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (unique, 0x1000096b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x800614 | 187 |
| expr_375 | ExprNode | (register, 0x5020, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_376 | StmtNode | store | 0x800618 | 188 |
| expr_377 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006db, 8), (register, 0x5020, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x800618 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13e, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x800618 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13e, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x800618 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x13e, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x800618 | 192 |
| expr_385 | ExprNode | (unique, 0x1000036b, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x800618 | 193 |
| expr_387 | ExprNode | (unique, 0x100006db, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | load | 0x80061c | 194 |
| expr_389 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x40d0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x80061c | 195 |
| expr_391 | ExprNode | (unique, 0x1000016b, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x80061c | 196 |
| expr_393 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x1000016b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_394 | StmtNode | assignment | 0x80061c | 197 |
| expr_395 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100005a3, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x80061c | 198 |
| expr_397 | ExprNode | (unique, 0x100006e3, 8) (unique, 0x100005ab, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x80061c | 199 |
| expr_399 | ExprNode | (register, 0x40d0, 8) (unique, 0x100006e3, 8), (const, 0x4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x800620 | 200 |
| expr_401 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (unique, 0x1000096b, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x800620 | 201 |
| expr_403 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_404 | StmtNode | store | 0x800624 | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x5020, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x800624 | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x148, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x800624 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x148, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x800624 | 205 |
| expr_411 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x148, 4) | — | — |
| stmt_412 | StmtNode | load | 0x800628 | 206 |
| expr_413 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x800628 | 207 |
| expr_415 | ExprNode | (unique, 0x1000017b, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x800628 | 208 |
| expr_417 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x1000017b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_418 | StmtNode | assignment | 0x800628 | 209 |
| expr_419 | ExprNode | (unique, 0x100005c3, 8) (unique, 0x100005bb, 8), (const, 0x4, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x800628 | 210 |
| expr_421 | ExprNode | (unique, 0x100006f3, 8) (unique, 0x100005c3, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x800628 | 211 |
| expr_423 | ExprNode | (register, 0x40a8, 8) (unique, 0x100006f3, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x80062c | 212 |
| expr_425 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (unique, 0x1000096b, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x80062c | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_428 | StmtNode | store | 0x800630 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x800630 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x152, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x800630 | 216 |
| expr_433 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x152, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x800630 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc590, 4) (ram, 0xcdc590, 4), (const, 0x152, 4) | — | — |
| stmt_436 | StmtNode | load | 0x800634 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x800638 | 219 |
| expr_439 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | branch | 0x800638 | 220 |
| expr_441 | ExprNode | None (ram, 0x8007a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_442 | StmtNode | load | 0x800648 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x800648 | 222 |
| expr_445 | ExprNode | (unique, 0x1000022b, 8) (const, 0x0, 8), (const, 0xe29d08, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x800648 | 223 |
| expr_447 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x1000022b, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_448 | StmtNode | assignment | 0x800648 | 224 |
| expr_449 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d3, 8), (const, 0x1c, 8) | — | — |
| stmt_450 | StmtNode | load | 0x80064c | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x8004fc | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x800510 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x800510 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 3 | 0x800510 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 4 | 0x800510 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 5 | 0x800510 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 6 | 0x800510 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 7 | 0x800510 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 8 | 0x800514 | (unique, 0x1000099f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000099f, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 9 | 0x800514 | (unique, 0x1000026b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000026b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 10 | 0x800514 | (unique, 0x10000483, 8) = ptradd((unique, 0x1000026b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000483, 8) | (unique, 0x1000026b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 11 | 0x800514 | (register, 0x4098, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x20, 8)) | (register, 0x4098, 8) | (unique, 0x10000483, 8), (const, 0x20, 8) | inferred |
| 12 | 0x800514 | (register, 0x4000, 8) = cast((unique, 0x1000099f, 8)) | (register, 0x4000, 8) | (unique, 0x1000099f, 8) | inferred |
| 13 | 0x800518 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x800518 | if ((unique, 0x31600, 1)) goto (ram, 0x80053c, 1) |  | (ram, 0x80053c, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x80051c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x80051c | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x80051c | (unique, 0x10000643, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 18 | 0x80051c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000643, 8), (const, 0x5a, 8) | inferred |
| 19 | 0x800520 | (unique, 0x24300, 1) = int_and((unique, 0x100009a7, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100009a7, 1), (const, 0x7, 1) | inferred |
| 20 | 0x800520 | (unique, 0x100009a7, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009a7, 1) | (unique, 0x4a100, 1) | inferred |
| 21 | 0x800524 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 22 | 0x800528 | if ((register, 0x108, 1)) goto (ram, 0x80053c, 1) |  | (ram, 0x80053c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x80052c | (register, 0x4000, 1) = (ram, 0x3251d0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3251d0, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x80052c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x7e, 4) | inferred |
| 25 | 0x80052c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x7e, 4) | inferred |
| 26 | 0x80052c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7e, 4) | inferred |
| 27 | 0x80052c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 28 | 0x80052c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7e, 4) | inferred |
| 29 | 0x80052c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x7e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x7e, 4) | inferred |
| 30 | 0x800530 | if ((unique, 0x1000010d, 1)) goto (ram, 0x80053c, 1) |  | (ram, 0x80053c, 1), (unique, 0x1000010d, 1) | inferred |
| 31 | 0x800530 | (unique, 0x1000010d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000010d, 1) | (register, 0x4000, 1) | inferred |
| 32 | 0x800534 | *((register, 0x4098, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4098, 8), (const, 0x0, 8) | exact |
| 33 | 0x800534 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 34 | 0x800534 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x86, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x86, 4) | inferred |
| 35 | 0x800534 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x86, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x86, 4) | inferred |
| 36 | 0x80053c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 37 | 0x80053c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 38 | 0x80053c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 39 | 0x80053c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 40 | 0x80053c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 41 | 0x80053c | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 42 | 0x800540 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 43 | 0x800540 | (unique, 0x1000028b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000028b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 44 | 0x800540 | (unique, 0x10000493, 8) = ptradd((unique, 0x1000028b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000493, 8) | (unique, 0x1000028b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 45 | 0x800540 | (register, 0x40a8, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x2c, 8)) | (register, 0x40a8, 8) | (unique, 0x10000493, 8), (const, 0x2c, 8) | inferred |
| 46 | 0x800544 | (unique, 0x31500, 1) = int_notequal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 47 | 0x800544 | if ((unique, 0x31500, 1)) goto (ram, 0x800918, 1) |  | (ram, 0x800918, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x800548 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 49 | 0x800548 | (register, 0x40a0, 8) = ptradd((unique, 0x10000143, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (register, 0x40a0, 8) | (unique, 0x10000143, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 50 | 0x80054c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000653, 8) | exact |
| 51 | 0x80054c | (unique, 0x10000653, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 52 | 0x800554 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 53 | 0x800554 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x95, 4) | inferred |
| 54 | 0x800554 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x95, 4) | inferred |
| 55 | 0x800554 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x95, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x95, 4) | inferred |
| 56 | 0x800554 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x95, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x95, 4) | inferred |
| 57 | 0x800554 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x95, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x95, 4) | inferred |
| 58 | 0x800554 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x95, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x95, 4) | inferred |
| 59 | 0x800564 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x800564 | (unique, 0x1000027b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000027b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 61 | 0x800564 | (unique, 0x100004a3, 8) = ptradd((unique, 0x1000027b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x100004a3, 8) | (unique, 0x1000027b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 62 | 0x800564 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a3, 8), (const, 0x28, 8) | inferred |
| 63 | 0x800570 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x800570 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x800574 | (unique, 0x100009a8, 4) = (const, 0x10a, 4)((ram, 0xcdc558, 4)) | (unique, 0x100009a8, 4) | (const, 0x10a, 4), (ram, 0xcdc558, 4) | inferred |
| 66 | 0x800574 | (register, 0x5000, 4) = cast((unique, 0x100009a8, 4)) | (register, 0x5000, 4) | (unique, 0x100009a8, 4) | inferred |
| 67 | 0x800578 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x80057c | if ((register, 0x100, 1)) goto (ram, 0x800584, 1) |  | (ram, 0x800584, 1), (register, 0x100, 1) | inferred |
| 69 | 0x800580 | *((register, 0x40a8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x0, 1) | exact |
| 70 | 0x800580 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbe, 4) | inferred |
| 71 | 0x800580 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbe, 4) | inferred |
| 72 | 0x800580 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xbe, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xbe, 4) | inferred |
| 73 | 0x800584 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x10, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x10, 4) | inferred |
| 74 | 0x800584 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 75 | 0x800584 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x800584 | if ((unique, 0x30c00, 1)) goto (ram, 0x8005bc, 1) |  | (ram, 0x8005bc, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x800584 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 78 | 0x800584 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 79 | 0x800584 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 80 | 0x800598 | (register, 0x5000, 4) = (ram, 0x32c860, 8)((const, 0x3f75c28f, 4), (ram, 0xcdc580, 4)) | (register, 0x5000, 4) | (ram, 0x32c860, 8), (const, 0x3f75c28f, 4), (ram, 0xcdc580, 4) | inferred |
| 81 | 0x800598 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xd1, 4) | inferred |
| 82 | 0x800598 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xd1, 4) | inferred |
| 83 | 0x800598 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd1, 4) | inferred |
| 84 | 0x800598 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 85 | 0x800598 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd1, 4) | inferred |
| 86 | 0x800598 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xd1, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xd1, 4) | inferred |
| 87 | 0x8005a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000081b, 8) | exact |
| 88 | 0x8005a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 89 | 0x8005a0 | (unique, 0x1000018b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000018b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 90 | 0x8005a0 | (unique, 0x100001bb, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x100001bb, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 91 | 0x8005a0 | (unique, 0x100004b3, 8) = ptradd((unique, 0x1000018b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x100004b3, 8) | (unique, 0x1000018b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 92 | 0x8005a0 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100004b3, 8), (const, 0x10, 8) | inferred |
| 93 | 0x8005a0 | (unique, 0x100004c3, 8) = ptradd((unique, 0x100001bb, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x100004c3, 8) | (unique, 0x100001bb, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 94 | 0x8005a0 | (unique, 0x100004cb, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x10, 8)) | (unique, 0x100004cb, 8) | (unique, 0x100004c3, 8), (const, 0x10, 8) | inferred |
| 95 | 0x8005a0 | (unique, 0x1000065b, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000065b, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x8005a0 | (unique, 0x10000663, 8) = ptrsub((unique, 0x100004cb, 8), (const, 0x0, 8)) | (unique, 0x10000663, 8) | (unique, 0x100004cb, 8), (const, 0x0, 8) | inferred |
| 97 | 0x8005a0 | (unique, 0x1000081b, 8) = ptrsub((unique, 0x1000065b, 8), (const, 0x0, 8)) | (unique, 0x1000081b, 8) | (unique, 0x1000065b, 8), (const, 0x0, 8) | inferred |
| 98 | 0x8005a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000663, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000663, 8), (const, 0x4, 8) | inferred |
| 99 | 0x8005a4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 100 | 0x8005a4 | (unique, 0x100001eb, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x100001eb, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 101 | 0x8005a4 | (unique, 0x100004db, 8) = ptradd((unique, 0x100001eb, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x100004db, 8) | (unique, 0x100001eb, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 102 | 0x8005a4 | (unique, 0x100004e3, 8) = ptrsub((unique, 0x100004db, 8), (const, 0x10, 8)) | (unique, 0x100004e3, 8) | (unique, 0x100004db, 8), (const, 0x10, 8) | inferred |
| 103 | 0x8005a4 | (unique, 0x10000673, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x0, 8)) | (unique, 0x10000673, 8) | (unique, 0x100004e3, 8), (const, 0x0, 8) | inferred |
| 104 | 0x8005a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000673, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000673, 8), (const, 0x8, 8) | inferred |
| 105 | 0x8005a8 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 106 | 0x8005ac | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x8005b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 108 | 0x8005b4 | *((unique, 0x10000833, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000833, 8), (register, 0x5020, 4) | exact |
| 109 | 0x8005b4 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 110 | 0x8005b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 111 | 0x8005b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8, 4) | inferred |
| 112 | 0x8005b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf6, 4) | inferred |
| 113 | 0x8005b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xf8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xf8, 4) | inferred |
| 114 | 0x8005b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf6, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf6, 4) | inferred |
| 115 | 0x8005b4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xf8, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xf8, 4) | inferred |
| 116 | 0x8005b4 | (unique, 0x1000019b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000019b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 117 | 0x8005b4 | (unique, 0x100001cb, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x100001cb, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 118 | 0x8005b4 | (unique, 0x100004f3, 8) = ptradd((unique, 0x1000019b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x100004f3, 8) | (unique, 0x1000019b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 119 | 0x8005b4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004f3, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x100004f3, 8), (const, 0x10, 8) | inferred |
| 120 | 0x8005b4 | (unique, 0x10000503, 8) = ptradd((unique, 0x100001cb, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000503, 8) | (unique, 0x100001cb, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 121 | 0x8005b4 | (unique, 0x1000050b, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x10, 8)) | (unique, 0x1000050b, 8) | (unique, 0x10000503, 8), (const, 0x10, 8) | inferred |
| 122 | 0x8005b4 | (unique, 0x10000683, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 123 | 0x8005b4 | (unique, 0x1000068b, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (unique, 0x1000050b, 8), (const, 0x0, 8) | inferred |
| 124 | 0x8005b4 | (unique, 0x10000833, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x0, 8)) | (unique, 0x10000833, 8) | (unique, 0x10000683, 8), (const, 0x0, 8) | inferred |
| 125 | 0x8005b4 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000068b, 8), (const, 0x4, 8) | inferred |
| 126 | 0x8005b8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 127 | 0x8005b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfa, 4) | inferred |
| 128 | 0x8005b8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfa, 4) | inferred |
| 129 | 0x8005b8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0xfa, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0xfa, 4) | inferred |
| 130 | 0x8005b8 | (unique, 0x100001fb, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x100001fb, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 131 | 0x8005b8 | (unique, 0x1000051b, 8) = ptradd((unique, 0x100001fb, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x1000051b, 8) | (unique, 0x100001fb, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 132 | 0x8005b8 | (unique, 0x10000523, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x10, 8)) | (unique, 0x10000523, 8) | (unique, 0x1000051b, 8), (const, 0x10, 8) | inferred |
| 133 | 0x8005b8 | (unique, 0x1000069b, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x1000069b, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 134 | 0x8005b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000069b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000069b, 8), (const, 0x8, 8) | inferred |
| 135 | 0x8005bc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 136 | 0x8005bc | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 137 | 0x8005bc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 138 | 0x8005bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 139 | 0x8005bc | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 140 | 0x8005bc | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 141 | 0x8005bc | (unique, 0x1000096b, 4) = copy((ram, 0xcdc580, 4)) | (unique, 0x1000096b, 4) | (ram, 0xcdc580, 4) | inferred |
| 142 | 0x8005c8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x13, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x13, 4) | inferred |
| 143 | 0x8005c8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 144 | 0x8005c8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 145 | 0x8005c8 | if ((unique, 0x30c00, 1)) goto (ram, 0x8005e0, 1) |  | (ram, 0x8005e0, 1), (unique, 0x30c00, 1) | inferred |
| 146 | 0x8005d0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x8005d0 | (unique, 0x1000024b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000024b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 148 | 0x8005d0 | (unique, 0x10000533, 8) = ptradd((unique, 0x1000024b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000533, 8) | (unique, 0x1000024b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 149 | 0x8005d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000533, 8), (const, 0x1c, 8) | inferred |
| 150 | 0x8005d4 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3d99999a, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3d99999a, 4) | inferred |
| 151 | 0x8005d4 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 152 | 0x8005d8 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 153 | 0x8005d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x114, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x114, 4) | inferred |
| 154 | 0x8005d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x114, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x114, 4) | inferred |
| 155 | 0x8005d8 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x114, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x114, 4) | inferred |
| 156 | 0x8005d8 | (unique, 0x1000025b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000025b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 157 | 0x8005d8 | (unique, 0x10000543, 8) = ptradd((unique, 0x1000025b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000543, 8) | (unique, 0x1000025b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 158 | 0x8005d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000543, 8), (const, 0x1c, 8) | inferred |
| 159 | 0x8005e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 160 | 0x8005e0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 161 | 0x8005e0 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 162 | 0x8005e4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000084b, 8) | exact |
| 163 | 0x8005e4 | (unique, 0x100001ab, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x100001ab, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 164 | 0x8005e4 | (unique, 0x10000553, 8) = ptradd((unique, 0x100001ab, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000553, 8) | (unique, 0x100001ab, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 165 | 0x8005e4 | (register, 0x40d8, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x10, 8)) | (register, 0x40d8, 8) | (unique, 0x10000553, 8), (const, 0x10, 8) | inferred |
| 166 | 0x8005e4 | (unique, 0x100006ab, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 167 | 0x8005e4 | (unique, 0x1000084b, 8) = ptrsub((unique, 0x100006ab, 8), (const, 0x0, 8)) | (unique, 0x1000084b, 8) | (unique, 0x100006ab, 8), (const, 0x0, 8) | inferred |
| 168 | 0x8005f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 169 | 0x8005f0 | (unique, 0x100001db, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x100001db, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 170 | 0x8005f0 | (unique, 0x10000563, 8) = ptradd((unique, 0x100001db, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000563, 8) | (unique, 0x100001db, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 171 | 0x8005f0 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x10, 8)) | (unique, 0x1000056b, 8) | (unique, 0x10000563, 8), (const, 0x10, 8) | inferred |
| 172 | 0x8005f0 | (unique, 0x100006b3, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x0, 8)) | (unique, 0x100006b3, 8) | (unique, 0x1000056b, 8), (const, 0x0, 8) | inferred |
| 173 | 0x8005f0 | (register, 0x4040, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x100006b3, 8), (const, 0x4, 8) | inferred |
| 174 | 0x800604 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 175 | 0x800604 | (unique, 0x1000020b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000020b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 176 | 0x800604 | (unique, 0x1000057b, 8) = ptradd((unique, 0x1000020b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x1000057b, 8) | (unique, 0x1000020b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 177 | 0x800604 | (unique, 0x10000583, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x10, 8)) | (unique, 0x10000583, 8) | (unique, 0x1000057b, 8), (const, 0x10, 8) | inferred |
| 178 | 0x800604 | (unique, 0x100006c3, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x10000583, 8), (const, 0x0, 8) | inferred |
| 179 | 0x800604 | (register, 0x4050, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x8, 8)) | (register, 0x4050, 8) | (unique, 0x100006c3, 8), (const, 0x8, 8) | inferred |
| 180 | 0x800610 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100006d3, 8) | exact |
| 181 | 0x800610 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 182 | 0x800610 | (unique, 0x1000035b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 183 | 0x800610 | (unique, 0x10000593, 8) = ptradd((unique, 0x1000015b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000593, 8) | (unique, 0x1000015b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 184 | 0x800610 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000593, 8), (const, 0x4, 8)) | (register, 0x40b0, 8) | (unique, 0x10000593, 8), (const, 0x4, 8) | inferred |
| 185 | 0x800610 | (unique, 0x100006d3, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x100006d3, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 186 | 0x800614 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (unique, 0x1000096b, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (unique, 0x1000096b, 4) | inferred |
| 187 | 0x800614 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 188 | 0x800618 | *((unique, 0x100006db, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100006db, 8), (register, 0x5020, 4) | exact |
| 189 | 0x800618 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13e, 4) | inferred |
| 190 | 0x800618 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13e, 4) | inferred |
| 191 | 0x800618 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x13e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x13e, 4) | inferred |
| 192 | 0x800618 | (unique, 0x1000036b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 193 | 0x800618 | (unique, 0x100006db, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x100006db, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 194 | 0x80061c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40d0, 8) | exact |
| 195 | 0x80061c | (unique, 0x1000016b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000016b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 196 | 0x80061c | (unique, 0x100005a3, 8) = ptradd((unique, 0x1000016b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x100005a3, 8) | (unique, 0x1000016b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 197 | 0x80061c | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x4, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100005a3, 8), (const, 0x4, 8) | inferred |
| 198 | 0x80061c | (unique, 0x100006e3, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x0, 8)) | (unique, 0x100006e3, 8) | (unique, 0x100005ab, 8), (const, 0x0, 8) | inferred |
| 199 | 0x80061c | (register, 0x40d0, 8) = ptrsub((unique, 0x100006e3, 8), (const, 0x4, 8)) | (register, 0x40d0, 8) | (unique, 0x100006e3, 8), (const, 0x4, 8) | inferred |
| 200 | 0x800620 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (unique, 0x1000096b, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (unique, 0x1000096b, 4) | inferred |
| 201 | 0x800620 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 202 | 0x800624 | *((register, 0x40d0, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x5020, 4) | exact |
| 203 | 0x800624 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x148, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x148, 4) | inferred |
| 204 | 0x800624 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x148, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x148, 4) | inferred |
| 205 | 0x800624 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x148, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x148, 4) | inferred |
| 206 | 0x800628 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 207 | 0x800628 | (unique, 0x1000017b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000017b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 208 | 0x800628 | (unique, 0x100005bb, 8) = ptradd((unique, 0x1000017b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x100005bb, 8) | (unique, 0x1000017b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 209 | 0x800628 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x4, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100005bb, 8), (const, 0x4, 8) | inferred |
| 210 | 0x800628 | (unique, 0x100006f3, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x0, 8)) | (unique, 0x100006f3, 8) | (unique, 0x100005c3, 8), (const, 0x0, 8) | inferred |
| 211 | 0x800628 | (register, 0x40a8, 8) = ptrsub((unique, 0x100006f3, 8), (const, 0x8, 8)) | (register, 0x40a8, 8) | (unique, 0x100006f3, 8), (const, 0x8, 8) | inferred |
| 212 | 0x80062c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (unique, 0x1000096b, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (unique, 0x1000096b, 4) | inferred |
| 213 | 0x80062c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 214 | 0x800630 | *((register, 0x40a8, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (register, 0x5000, 4) | exact |
| 215 | 0x800630 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152, 4) | inferred |
| 216 | 0x800630 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x152, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x152, 4) | inferred |
| 217 | 0x800630 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x152, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x152, 4) | inferred |
| 218 | 0x800634 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 219 | 0x800638 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 220 | 0x800638 | if ((unique, 0x31600, 1)) goto (ram, 0x8007a8, 1) |  | (ram, 0x8007a8, 1), (unique, 0x31600, 1) | inferred |
| 221 | 0x800648 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 222 | 0x800648 | (unique, 0x1000022b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000022b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 223 | 0x800648 | (unique, 0x100005d3, 8) = ptradd((unique, 0x1000022b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x100005d3, 8) | (unique, 0x1000022b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 224 | 0x800648 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d3, 8), (const, 0x1c, 8) | inferred |
| 225 | 0x80064c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100009ac, 8) | exact |
| 226 | 0x80064c | (unique, 0x10000703, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8)) | (unique, 0x10000703, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x60, 8) | inferred |
| 227 | 0x80064c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x10000703, 8), (const, 0x58, 8) | inferred |
| 228 | 0x80064c | (unique, 0x100009ac, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100009ac, 8) | (unique, 0xc200, 8) | inferred |
| 229 | 0x800654 | (unique, 0x100002bb, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x100002bb, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 230 | 0x800654 | (unique, 0x100005e3, 8) = ptradd((unique, 0x100002bb, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x100005e3, 8) | (unique, 0x100002bb, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 231 | 0x800654 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005e3, 8), (const, 0x2d, 8)) | (unique, 0x23700, 8) | (unique, 0x100005e3, 8), (const, 0x2d, 8) | inferred |
| 232 | 0x800658 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 233 | 0x800658 | if ((unique, 0x177b00, 1)) goto (ram, 0x80065c, 1) |  | (ram, 0x80065c, 1), (unique, 0x177b00, 1) | inferred |
| 234 | 0x800658 | (register, 0x51c0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x51c0, 4) | (const, 0x3f800000, 4) | inferred |
| 235 | 0x80065c | (register, 0x40c8, 8) = copy((const, 0x55, 8)) | (register, 0x40c8, 8) | (const, 0x55, 8) | inferred |
| 236 | 0x80065c | (register, 0x51c0, 4) = phi((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 237 | 0x800664 | (unique, 0xda00, 8) = int_mult((register, 0x40c8, 8), (const, 0x8, 8)) | (unique, 0xda00, 8) | (register, 0x40c8, 8), (const, 0x8, 8) | inferred |
| 238 | 0x800664 | (unique, 0x100009b4, 8) = (register, 0x40a0, 8) + (unique, 0xda00, 8) | (unique, 0x100009b4, 8) | (register, 0x40a0, 8), (unique, 0xda00, 8) | exact |
| 239 | 0x800664 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 240 | 0x800664 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 241 | 0x800664 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 242 | 0x800664 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 243 | 0x800664 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 244 | 0x800664 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 245 | 0x800664 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 246 | 0x800664 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 247 | 0x800664 | (unique, 0xe300, 8) = cast((unique, 0x100009b4, 8)) | (unique, 0xe300, 8) | (unique, 0x100009b4, 8) | inferred |
| 248 | 0x800668 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 249 | 0x800668 | if ((unique, 0x31600, 1)) goto (ram, 0x800798, 1) |  | (ram, 0x800798, 1), (unique, 0x31600, 1) | inferred |
| 250 | 0x800670 | (register, 0x4000, 1) = (ram, 0x3251d0, 8)((register, 0x40b8, 8)) | (register, 0x4000, 1) | (ram, 0x3251d0, 8), (register, 0x40b8, 8) | inferred |
| 251 | 0x800670 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x18d, 4) | inferred |
| 252 | 0x800670 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x18d, 4) | inferred |
| 253 | 0x800670 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x18d, 4) | inferred |
| 254 | 0x800670 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18d, 4) | inferred |
| 255 | 0x800670 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18d, 4) | inferred |
| 256 | 0x800670 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x18d, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x18d, 4) | inferred |
| 257 | 0x800674 | if ((register, 0x4000, 1)) goto (ram, 0x800798, 1) |  | (ram, 0x800798, 1), (register, 0x4000, 1) | inferred |
| 258 | 0x800678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x800678 | (unique, 0x10000393, 8) = ptrsub((register, 0x40b8, 8), (const, 0x584, 8)) | (unique, 0x10000393, 8) | (register, 0x40b8, 8), (const, 0x584, 8) | inferred |
| 260 | 0x800678 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000393, 8), (const, 0x1, 8) | inferred |
| 261 | 0x80067c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000108, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000108, 1), (const, 0x0, 1) | inferred |
| 262 | 0x80067c | if ((unique, 0x30c00, 1)) goto (ram, 0x800798, 1) |  | (ram, 0x800798, 1), (unique, 0x30c00, 1) | inferred |
| 263 | 0x80067c | (unique, 0x10000108, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 264 | 0x800680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x800680 | (unique, 0x100003a3, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 266 | 0x800680 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x100003a3, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x100003a3, 8), (const, 0x0, 8) | inferred |
| 267 | 0x800680 | (unique, 0x10000873, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x0, 8)) | (unique, 0x10000873, 8) | (unique, 0x1000071b, 8), (const, 0x0, 8) | inferred |
| 268 | 0x800680 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000873, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000873, 8), (const, 0x18, 8) | inferred |
| 269 | 0x800684 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 270 | 0x800684 | (unique, 0x100003b3, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 271 | 0x800684 | (unique, 0x1000072b, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x64, 8)) | (unique, 0x1000072b, 8) | (unique, 0x100003b3, 8), (const, 0x64, 8) | inferred |
| 272 | 0x800684 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000072b, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000072b, 8), (const, 0x2, 8) | inferred |
| 273 | 0x800688 | (unique, 0x100003c3, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 274 | 0x800688 | (unique, 0x1000073b, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x0, 8)) | (unique, 0x1000073b, 8) | (unique, 0x100003c3, 8), (const, 0x0, 8) | inferred |
| 275 | 0x800688 | (unique, 0x1000088b, 8) = ptrsub((unique, 0x1000073b, 8), (const, 0x0, 8)) | (unique, 0x1000088b, 8) | (unique, 0x1000073b, 8), (const, 0x0, 8) | inferred |
| 276 | 0x800688 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000088b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000088b, 8), (const, 0x8, 8) | inferred |
| 277 | 0x80068c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 278 | 0x800690 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x800694 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 280 | 0x800694 | (unique, 0x3b500, 8) = phi((unique, 0x1000098f, 8), (unique, 0x10000997, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000098f, 8), (unique, 0x10000997, 8) | inferred |
| 281 | 0x800694 | (unique, 0x1000098f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000098f, 8) | (unique, 0x23700, 8) | inferred |
| 282 | 0x800694 | (unique, 0x10000997, 8) = copy((unique, 0x100009bc, 8)) | (unique, 0x10000997, 8) | (unique, 0x100009bc, 8) | inferred |
| 283 | 0x800694 | (unique, 0x100009bc, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009bc, 8) | (unique, 0x23700, 8) | inferred |
| 284 | 0x800698 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000010a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000010a, 1), (const, 0x0, 1) | inferred |
| 285 | 0x800698 | if ((unique, 0x30c00, 1)) goto (ram, 0x800798, 1) |  | (ram, 0x800798, 1), (unique, 0x30c00, 1) | inferred |
| 286 | 0x800698 | (unique, 0x10000109, 1) = int_right((unique, 0x100009c4, 1), (const, 0x3, 4)) | (unique, 0x10000109, 1) | (unique, 0x100009c4, 1), (const, 0x3, 4) | inferred |
| 287 | 0x800698 | (unique, 0x1000010a, 1) = int_and((unique, 0x10000109, 1), (const, 0x1, 1)) | (unique, 0x1000010a, 1) | (unique, 0x10000109, 1), (const, 0x1, 1) | inferred |
| 288 | 0x800698 | (unique, 0x100009c4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100009c4, 1) | (unique, 0x4a100, 1) | inferred |
| 289 | 0x80069c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x1000089b, 8) | exact |
| 290 | 0x80069c | (unique, 0x100003db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 291 | 0x80069c | (unique, 0x1000074b, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x1000074b, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 292 | 0x80069c | (unique, 0x1000089b, 8) = ptrsub((unique, 0x1000074b, 8), (const, 0x0, 8)) | (unique, 0x1000089b, 8) | (unique, 0x1000074b, 8), (const, 0x0, 8) | inferred |
| 293 | 0x8006a0 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x10000753, 8) | exact |
| 294 | 0x8006a0 | (unique, 0x100003e3, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003e3, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 295 | 0x8006a0 | (unique, 0x10000753, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x0, 8)) | (unique, 0x10000753, 8) | (unique, 0x100003e3, 8), (const, 0x0, 8) | inferred |
| 296 | 0x8006a4 | (register, 0x5140, 8) = *((const, 0x1b1, 4)) | (register, 0x5140, 8) | (const, 0x1b1, 4), (unique, 0x100009c5, 8) | exact |
| 297 | 0x8006a4 | (unique, 0x100003eb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 298 | 0x8006a4 | (unique, 0x1000075b, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x1000075b, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 299 | 0x8006a4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000075b, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000075b, 8), (const, 0x4, 8) | inferred |
| 300 | 0x8006a4 | (unique, 0x100009c5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100009c5, 8) | (unique, 0xcb00, 8) | inferred |
| 301 | 0x8006a8 | (unique, 0x10000933, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x4, 8)) | (unique, 0x10000933, 8) | (unique, 0x100005a3, 8), (const, 0x4, 8) | inferred |
| 302 | 0x8006a8 | (unique, 0x1000093b, 8) = ptrsub((unique, 0x10000933, 8), (const, 0x0, 8)) | (unique, 0x1000093b, 8) | (unique, 0x10000933, 8), (const, 0x0, 8) | inferred |
| 303 | 0x8006a8 | (unique, 0x10000943, 8) = ptrsub((unique, 0x1000093b, 8), (const, 0x4, 8)) | (unique, 0x10000943, 8) | (unique, 0x1000093b, 8), (const, 0x4, 8) | inferred |
| 304 | 0x8006a8 | (unique, 0x1000094b, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x4, 8)) | (unique, 0x1000094b, 8) | (unique, 0x100005a3, 8), (const, 0x4, 8) | inferred |
| 305 | 0x8006a8 | (unique, 0x10000953, 8) = ptrsub((unique, 0x1000094b, 8), (const, 0x0, 8)) | (unique, 0x10000953, 8) | (unique, 0x1000094b, 8), (const, 0x0, 8) | inferred |
| 306 | 0x8006a8 | (unique, 0x1000095b, 8) = ptrsub((unique, 0x10000953, 8), (const, 0x8, 8)) | (unique, 0x1000095b, 8) | (unique, 0x10000953, 8), (const, 0x8, 8) | inferred |
| 307 | 0x8006a8 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x10000943, 8) | exact |
| 308 | 0x8006a8 | (register, 0x5184, 4) = *((const, 0x1b1, 4)) | (register, 0x5184, 4) | (const, 0x1b1, 4), (unique, 0x1000095b, 8) | exact |
| 309 | 0x8006b0 | (register, 0x4000, 1) = (ram, 0x31d5c0, 8)((register, 0x40b8, 8)) | (register, 0x4000, 1) | (ram, 0x31d5c0, 8), (register, 0x40b8, 8) | inferred |
| 310 | 0x8006b0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1d9, 4) | inferred |
| 311 | 0x8006b0 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1d9, 4) | inferred |
| 312 | 0x8006b0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d9, 4) | inferred |
| 313 | 0x8006b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d9, 4) | inferred |
| 314 | 0x8006b0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d9, 4) | inferred |
| 315 | 0x8006b0 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x1d9, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x1d9, 4) | inferred |
| 316 | 0x8006b4 | if ((register, 0x4000, 1)) goto (ram, 0x800798, 1) |  | (ram, 0x800798, 1), (register, 0x4000, 1) | inferred |
| 317 | 0x8006b8 | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (unique, 0x100009cd, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (unique, 0x100009cd, 4) | inferred |
| 318 | 0x8006b8 | (register, 0x5024, 4) = float_sub((register, 0x5144, 4), (unique, 0x100009d9, 4)) | (register, 0x5024, 4) | (register, 0x5144, 4), (unique, 0x100009d9, 4) | inferred |
| 319 | 0x8006b8 | (register, 0x5140, 4) = subpiece((register, 0x5140, 8), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5140, 8), (const, 0x0, 4) | inferred |
| 320 | 0x8006b8 | (register, 0x5144, 4) = subpiece((unique, 0x10000963, 8), (const, 0x0, 4)) | (register, 0x5144, 4) | (unique, 0x10000963, 8), (const, 0x0, 4) | inferred |
| 321 | 0x8006b8 | (unique, 0x10000963, 8) = int_right((unique, 0x100009d1, 8), (const, 0x20, 4)) | (unique, 0x10000963, 8) | (unique, 0x100009d1, 8), (const, 0x20, 4) | inferred |
| 322 | 0x8006b8 | (unique, 0x100009cd, 4) = cast((register, 0x5180, 4)) | (unique, 0x100009cd, 4) | (register, 0x5180, 4) | inferred |
| 323 | 0x8006b8 | (unique, 0x100009d1, 8) = cast((register, 0x5140, 8)) | (unique, 0x100009d1, 8) | (register, 0x5140, 8) | inferred |
| 324 | 0x8006b8 | (unique, 0x100009d9, 4) = cast((register, 0x5184, 4)) | (unique, 0x100009d9, 4) | (register, 0x5184, 4) | inferred |
| 325 | 0x8006bc | (register, 0x5000, 4) = float_sub((register, 0x5100, 4), (register, 0x51a0, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x51a0, 4) | inferred |
| 326 | 0x8006c0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 327 | 0x8006c0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 328 | 0x8006c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 329 | 0x8006c4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 330 | 0x8006cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 331 | 0x8006d0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x51c0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x51c0, 4) | inferred |
| 332 | 0x8006d4 | if ((register, 0x100, 1)) goto (ram, 0x800798, 1) |  | (ram, 0x800798, 1), (register, 0x100, 1) | inferred |
| 333 | 0x8006dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000076b, 8) | exact |
| 334 | 0x8006dc | (unique, 0x1000076b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 335 | 0x8006e0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x29, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x29, 4) | exact |
| 336 | 0x8006e8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 337 | 0x8006e8 | if ((unique, 0x1d00, 1)) goto (ram, 0x800774, 1) |  | (ram, 0x800774, 1), (unique, 0x1d00, 1) | inferred |
| 338 | 0x8006f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 339 | 0x8006f4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 340 | 0x8006f4 | if ((unique, 0x31300, 1)) goto (ram, 0x800798, 1) |  | (ram, 0x800798, 1), (unique, 0x31300, 1) | inferred |
| 341 | 0x8006f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 342 | 0x8006fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x8006fc | (unique, 0x100003fb, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 344 | 0x8006fc | (unique, 0x10000773, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x10000773, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 345 | 0x8006fc | (unique, 0x100008ab, 8) = ptrsub((unique, 0x10000773, 8), (const, 0x0, 8)) | (unique, 0x100008ab, 8) | (unique, 0x10000773, 8), (const, 0x0, 8) | inferred |
| 346 | 0x8006fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100008ab, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ab, 8), (const, 0x18, 8) | inferred |
| 347 | 0x800700 | (unique, 0x100009e5, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x100009e5, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 348 | 0x800700 | (unique, 0x23700, 8) = cast((unique, 0x100009e5, 8)) | (unique, 0x23700, 8) | (unique, 0x100009e5, 8) | inferred |
| 349 | 0x800708 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x800708 | (unique, 0x10000783, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000783, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 351 | 0x800708 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000783, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000783, 8), (const, 0x18, 8) | inferred |
| 352 | 0x80070c | (unique, 0x10000793, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000793, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 353 | 0x80070c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000793, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000793, 8), (const, 0x8, 8) | inferred |
| 354 | 0x800710 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 355 | 0x800714 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 356 | 0x800718 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 357 | 0x800718 | (unique, 0x3b500, 8) = phi((unique, 0x1000097f, 8), (unique, 0x10000987, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000097f, 8), (unique, 0x10000987, 8) | inferred |
| 358 | 0x800718 | (unique, 0x1000097f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000097f, 8) | (unique, 0x23700, 8) | inferred |
| 359 | 0x800718 | (unique, 0x10000987, 8) = copy((unique, 0x100009ed, 8)) | (unique, 0x10000987, 8) | (unique, 0x100009ed, 8) | inferred |
| 360 | 0x800718 | (unique, 0x100009ed, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009ed, 8) | (unique, 0x23700, 8) | inferred |
| 361 | 0x80071c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 362 | 0x800720 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 363 | 0x800724 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 364 | 0x800724 | (unique, 0x3b500, 8) = phi((unique, 0x1000096f, 8), (unique, 0x10000977, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000096f, 8), (unique, 0x10000977, 8) | inferred |
| 365 | 0x800724 | (unique, 0x1000096f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000096f, 8) | (unique, 0x23700, 8) | inferred |
| 366 | 0x800724 | (unique, 0x10000977, 8) = copy((unique, 0x100009f5, 8)) | (unique, 0x10000977, 8) | (unique, 0x100009f5, 8) | inferred |
| 367 | 0x800724 | (unique, 0x100009f5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009f5, 8) | (unique, 0x23700, 8) | inferred |
| 368 | 0x800728 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000923, 8) | exact |
| 369 | 0x800728 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 370 | 0x800728 | (unique, 0x100007ab, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007ab, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 371 | 0x800728 | (unique, 0x100007b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100007b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 372 | 0x800728 | (unique, 0x100008cb, 8) = ptrsub((unique, 0x100007ab, 8), (const, 0x0, 8)) | (unique, 0x100008cb, 8) | (unique, 0x100007ab, 8), (const, 0x0, 8) | inferred |
| 373 | 0x800728 | (unique, 0x100008d3, 8) = ptrsub((unique, 0x100007b3, 8), (const, 0x0, 8)) | (unique, 0x100008d3, 8) | (unique, 0x100007b3, 8), (const, 0x0, 8) | inferred |
| 374 | 0x800728 | (unique, 0x10000923, 8) = ptrsub((unique, 0x100008cb, 8), (const, 0x0, 8)) | (unique, 0x10000923, 8) | (unique, 0x100008cb, 8), (const, 0x0, 8) | inferred |
| 375 | 0x800728 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100008d3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100008d3, 8), (const, 0x4, 8) | inferred |
| 376 | 0x80072c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008e3, 8) | exact |
| 377 | 0x80072c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 378 | 0x80072c | (unique, 0x10000423, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 379 | 0x80072c | (unique, 0x1000042b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 380 | 0x80072c | (unique, 0x100007c3, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x0, 8)) | (unique, 0x100007c3, 8) | (unique, 0x10000423, 8), (const, 0x0, 8) | inferred |
| 381 | 0x80072c | (unique, 0x100007cb, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x0, 8)) | (unique, 0x100007cb, 8) | (unique, 0x1000042b, 8), (const, 0x0, 8) | inferred |
| 382 | 0x80072c | (unique, 0x100008e3, 8) = ptrsub((unique, 0x100007c3, 8), (const, 0x0, 8)) | (unique, 0x100008e3, 8) | (unique, 0x100007c3, 8), (const, 0x0, 8) | inferred |
| 383 | 0x80072c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007cb, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007cb, 8), (const, 0x4, 8) | inferred |
| 384 | 0x800730 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 385 | 0x800734 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 386 | 0x80073c | (register, 0x4000, 4) = (ram, 0x31d810, 8)((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31d810, 8), (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 387 | 0x80073c | (stack, 0xffffffffffffff50, 4) = indirect((register, 0x5000, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4), (const, 0x289, 4) | inferred |
| 388 | 0x80073c | (stack, 0xffffffffffffff54, 4) = indirect((register, 0x5020, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4), (const, 0x289, 4) | inferred |
| 389 | 0x80073c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x289, 4) | inferred |
| 390 | 0x80073c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x289, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x289, 4) | inferred |
| 391 | 0x80073c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x289, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x289, 4) | inferred |
| 392 | 0x80073c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x289, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x289, 4) | inferred |
| 393 | 0x800744 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 394 | 0x800750 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007db, 8) | exact |
| 395 | 0x800750 | (unique, 0x100007db, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100007db, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 396 | 0x80075c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 397 | 0x80075c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x22, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x22, 8) | inferred |
| 398 | 0x800760 | (ram, 0x319d90, 8)((register, 0x40b8, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x4018, 4), (const, 0x3, 4), (register, 0x4000, 4)) |  | (ram, 0x319d90, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (... | inferred |
| 399 | 0x800760 | (register, 0x4018, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4018, 4) | (unique, 0x4bb00, 2) | inferred |
| 400 | 0x800760 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x29c, 4) | inferred |
| 401 | 0x800760 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x29c, 4) | inferred |
| 402 | 0x800760 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x29c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x29c, 4) | inferred |
| 403 | 0x800760 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29c, 4) | inferred |
| 404 | 0x800760 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x29c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x29c, 4) | inferred |
| 405 | 0x800760 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x29c, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x29c, 4) | inferred |
| 406 | 0x80076c | *((unique, 0x23700, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 1) | exact |
| 407 | 0x80076c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a2, 4) | inferred |
| 408 | 0x80076c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2a2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2a2, 4) | inferred |
| 409 | 0x80076c | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2a2, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2a2, 4) | inferred |
| 410 | 0x800770 | branch((ram, 0x800798, 1)) |  | (ram, 0x800798, 1) | inferred |
| 411 | 0x800778 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 412 | 0x800794 | (ram, 0x325d50, 8)((unique, 0x10000133, 8), (unique, 0x100009dd, 8), (register, 0x4010, 8), (const, 0x3f4ccccd, 4), (const, 0x1, 1), (const, 0x1b58, 4), (const, 0x64, 1)) |  | (ram, 0x325d50, 8), (unique, 0x10000133, 8), (unique, 0x100009dd, 8... | inferred |
| 413 | 0x800794 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x47e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x47e, 4) | inferred |
| 414 | 0x800794 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x47e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x47e, 4) | inferred |
| 415 | 0x800794 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x47e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x47e, 4) | inferred |
| 416 | 0x800794 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x47e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x47e, 4) | inferred |
| 417 | 0x800794 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x47e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x47e, 4) | inferred |
| 418 | 0x800794 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x47e, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x47e, 4) | inferred |
| 419 | 0x800794 | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 420 | 0x800794 | (unique, 0x100009dd, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100009dd, 8) | (register, 0x40b8, 8) | inferred |
| 421 | 0x800798 | (register, 0x4040, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffbb, 8) | (register, 0x4040, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffbb, 8) | exact |
| 422 | 0x800798 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 423 | 0x800798 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 424 | 0x800798 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 425 | 0x800798 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 426 | 0x800798 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 427 | 0x800798 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0xcdc590, 4), (ram, 0... | inferred |
| 428 | 0x80079c | (register, 0x40c8, 8) = (register, 0x40c8, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffff, 8) | exact |
| 429 | 0x8007a4 | (unique, 0x2800, 1) = int_sless((const, 0x1, 8), (register, 0x4040, 8)) | (unique, 0x2800, 1) | (const, 0x1, 8), (register, 0x4040, 8) | inferred |
| 430 | 0x8007a4 | if ((unique, 0x2800, 1)) goto (ram, 0x800664, 1) |  | (ram, 0x800664, 1), (unique, 0x2800, 1) | inferred |
| 431 | 0x8007a8 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 432 | 0x8007a8 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 433 | 0x8007a8 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 434 | 0x8007a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 435 | 0x8007a8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 436 | 0x8007a8 | (ram, 0xcdc590, 4) = phi((ram, 0xcdc590, 4), (ram, 0xcdc590, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (ram, 0xcdc590, 4) | inferred |
| 437 | 0x8007ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007e3, 8) | exact |
| 438 | 0x8007ac | (unique, 0x100007e3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100007e3, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 439 | 0x8007b0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2a, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2a, 4) | inferred |
| 440 | 0x8007b4 | if ((register, 0x108, 1)) goto (ram, 0x800884, 1) |  | (ram, 0x800884, 1), (register, 0x108, 1) | inferred |
| 441 | 0x8007bc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x29, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x29, 4) | inferred |
| 442 | 0x8007c8 | if ((register, 0x108, 1)) goto (ram, 0x8008d0, 1) |  | (ram, 0x8008d0, 1), (register, 0x108, 1) | inferred |
| 443 | 0x8007d0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 444 | 0x8007d0 | (unique, 0x1000029b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000029b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 445 | 0x8007d0 | (unique, 0x100005f3, 8) = ptradd((unique, 0x1000029b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x100005f3, 8) | (unique, 0x1000029b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 446 | 0x8007d0 | (register, 0x40a0, 8) = ptrsub((unique, 0x100005f3, 8), (const, 0x2d, 8)) | (register, 0x40a0, 8) | (unique, 0x100005f3, 8), (const, 0x2d, 8) | inferred |
| 447 | 0x8007d4 | (unique, 0x31300, 1) = int_equal((unique, 0x49f00, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x49f00, 1), (const, 0x0, 1) | inferred |
| 448 | 0x8007d4 | if ((unique, 0x31300, 1)) goto (ram, 0x800918, 1) |  | (ram, 0x800918, 1), (unique, 0x31300, 1) | inferred |
| 449 | 0x8007dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 450 | 0x8007dc | (unique, 0x1000021b, 8) = ptrsub((const, 0x0, 8), (const, 0xe29d08, 8)) | (unique, 0x1000021b, 8) | (const, 0x0, 8), (const, 0xe29d08, 8) | inferred |
| 451 | 0x8007dc | (unique, 0x10000603, 8) = ptradd((unique, 0x1000021b, 8), (register, 0x40c0, 8), (const, 0x30, 8)) | (unique, 0x10000603, 8) | (unique, 0x1000021b, 8), (register, 0x40c0, 8), (const, 0x30, 8) | inferred |
| 452 | 0x8007dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000603, 8), (const, 0x1c, 8) | inferred |
| 453 | 0x8007e4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 454 | 0x8007ec | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 455 | 0x8007f4 | (register, 0x4000, 4) = (ram, 0x327e90, 8)((register, 0x40b0, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x327e90, 8), (register, 0x40b0, 8), (unique, 0x23700, 8), (r... | inferred |
| 456 | 0x8007f4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2fe, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2fe, 4) | inferred |
| 457 | 0x8007f4 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x2fe, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x2fe, 4) | inferred |
| 458 | 0x8007f4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2fe, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2fe, 4) | inferred |
| 459 | 0x8007f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2fe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2fe, 4) | inferred |
| 460 | 0x8007f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2fe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2fe, 4) | inferred |
| 461 | 0x8007f4 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x2fe, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x2fe, 4) | inferred |
| 462 | 0x8007f8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 463 | 0x8007f8 | if ((unique, 0x31500, 1)) goto (ram, 0x800918, 1) |  | (ram, 0x800918, 1), (unique, 0x31500, 1) | inferred |
| 464 | 0x800800 | *((register, 0x40a0, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40a0, 8), (const, 0x1, 1) | exact |
| 465 | 0x800800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x304, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x304, 4) | inferred |
| 466 | 0x800800 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x304, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x304, 4) | inferred |
| 467 | 0x800800 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x304, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x304, 4) | inferred |
| 468 | 0x80080c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100008f3, 8) | exact |
| 469 | 0x80080c | (unique, 0x100007eb, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100007eb, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 470 | 0x80080c | (unique, 0x100008f3, 8) = ptrsub((unique, 0x100007eb, 8), (const, 0x0, 8)) | (unique, 0x100008f3, 8) | (unique, 0x100007eb, 8), (const, 0x0, 8) | inferred |
| 471 | 0x800814 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 472 | 0x800818 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 473 | 0x80081c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 474 | 0x800820 | (register, 0x50c0, 4) = float_mult((register, 0x5060, 4), (stack, 0xffffffffffffff54, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 475 | 0x800824 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff50, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5080, 4) | inferred |
| 476 | 0x800824 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 477 | 0x800828 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff58, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x50a0, 4) | inferred |
| 478 | 0x800828 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 479 | 0x80082c | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 480 | 0x80082c | (register, 0x5000, 4) = float_sub((register, 0x5080, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x190f00, 4) | inferred |
| 481 | 0x800830 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 482 | 0x800830 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x190f00, 4) | inferred |
| 483 | 0x800834 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 484 | 0x800834 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 485 | 0x800838 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 486 | 0x80083c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 487 | 0x800840 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 488 | 0x800844 | *((unique, 0x100008fb, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008fb, 8), (register, 0x5000, 4) | exact |
| 489 | 0x800844 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x358, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x358, 4) | inferred |
| 490 | 0x800844 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x358, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x358, 4) | inferred |
| 491 | 0x800844 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x358, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x358, 4) | inferred |
| 492 | 0x800844 | (unique, 0x100007f3, 8) = ptrsub((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x100007f3, 8) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 493 | 0x800844 | (unique, 0x100008fb, 8) = ptrsub((unique, 0x100007f3, 8), (const, 0x0, 8)) | (unique, 0x100008fb, 8) | (unique, 0x100007f3, 8), (const, 0x0, 8) | inferred |
| 494 | 0x800848 | *((register, 0x4040, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5020, 4) | exact |
| 495 | 0x800848 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35a, 4) | inferred |
| 496 | 0x800848 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35a, 4) | inferred |
| 497 | 0x800848 | (ram, 0xcdc590, 4) = indirect((ram, 0xcdc590, 4), (const, 0x35a, 4)) | (ram, 0xcdc590, 4) | (ram, 0xcdc590, 4), (const, 0x35a, 4) | inferred |
| 498 | 0x80084c | *((register, 0x4050, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (register, 0x5040, 4) | exact |
| 499 | 0x80084c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x35c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x35c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x8004a8\n0x800508"]
    BB1["Block 1\n0x800510\n0x800518"]
    BB2["Block 2\n0x80051c\n0x800528"]
    BB3["Block 3\n0x80052c\n0x800530"]
    BB4["Block 4\n0x800534\n0x800534"]
    BB5["Block 5\n0x80053c\n0x800544"]
    BB6["Block 6\n0x800548\n0x80057c"]
    BB7["Block 7\n0x800580\n0x800580"]
    BB8["Block 8\n0x800584\n0x800584"]
    BB9["Block 9\n0x800588\n0x8005b8"]
    BB10["Block 10\n0x8005bc\n0x8005c8"]
    BB11["Block 11\n0x8005cc\n0x8005d8"]
    BB12["Block 12\n0x8005e0\n0x800638"]
    BB13["Block 13\n0x80063c\n0x800658"]
    BB14["Block 14\n0x800658\n0x800658"]
    BB15["Block 15\n0x80065c\n0x800660"]
    BB16["Block 16\n0x800664\n0x800668"]
    BB17["Block 17\n0x80066c\n0x800674"]
    BB18["Block 18\n0x800678\n0x80067c"]
    BB19["Block 19\n0x800680\n0x800694"]
    BB20["Block 20\n0x800694\n0x800694"]
    BB21["Block 21\n0x800694\n0x800698"]
    BB22["Block 22\n0x80069c\n0x8006b4"]
    BB23["Block 23\n0x8006b8\n0x8006d4"]
    BB24["Block 24\n0x8006d8\n0x8006e8"]
    BB25["Block 25\n0x800774\n0x800794"]
    BB26["Block 26\n0x8006ec\n0x8006f4"]
    BB27["Block 27\n0x8006f8\n0x800718"]
    BB28["Block 28\n0x800718\n0x800718"]
    BB29["Block 29\n0x800718\n0x800724"]
    BB30["Block 30\n0x800724\n0x800724"]
    BB31["Block 31\n0x800724\n0x800770"]
    BB32["Block 32\n0x800798\n0x8007a4"]
    BB33["Block 33\n0x8007a8\n0x8007b4"]
    BB34["Block 34\n0x800884\n0x800898"]
    BB35["Block 35\n0x80089c\n0x8008c0"]
    BB36["Block 36\n0x8008c4\n0x8008cc"]
    BB37["Block 37\n0x8007b8\n0x8007c8"]
    BB38["Block 38\n0x8008d0\n0x8008e4"]
    BB39["Block 39\n0x8008e8\n0x8008fc"]
    BB40["Block 40\n0x800900\n0x800914"]
    BB41["Block 41\n0x8007cc\n0x8007d4"]
    BB42["Block 42\n0x8007d8\n0x8007f8"]
    BB43["Block 43\n0x8007fc\n0x800850"]
    BB44["Block 44\n0x800854\n0x800864"]
    BB45["Block 45\n0x800868\n0x800880"]
    BB46["Block 46\n0x800918\n0x800920"]
    BB47["Block 47\n0x800924\n0x800950"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB46
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB33
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB32
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB32
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB32
    BB26 -->|"branch false"| BB32
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB16
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB46
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB46
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB46
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB46
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8004a8 | 0x800508 | 0 | 1 |
| 1 | 0x800510 | 0x800518 | 2 | 2 |
| 2 | 0x80051c | 0x800528 | 1 | 2 |
| 3 | 0x80052c | 0x800530 | 1 | 2 |
| 4 | 0x800534 | 0x800534 | 1 | 1 |
| 5 | 0x80053c | 0x800544 | 4 | 2 |
| 6 | 0x800548 | 0x80057c | 1 | 2 |
| 7 | 0x800580 | 0x800580 | 1 | 1 |
| 8 | 0x800584 | 0x800584 | 2 | 2 |
| 9 | 0x800588 | 0x8005b8 | 1 | 1 |
| 10 | 0x8005bc | 0x8005c8 | 2 | 2 |
| 11 | 0x8005cc | 0x8005d8 | 1 | 1 |
| 12 | 0x8005e0 | 0x800638 | 2 | 2 |
| 13 | 0x80063c | 0x800658 | 1 | 2 |
| 14 | 0x800658 | 0x800658 | 1 | 1 |
| 15 | 0x80065c | 0x800660 | 2 | 1 |
| 16 | 0x800664 | 0x800668 | 2 | 2 |
| 17 | 0x80066c | 0x800674 | 1 | 2 |
| 18 | 0x800678 | 0x80067c | 1 | 2 |
| 19 | 0x800680 | 0x800694 | 1 | 2 |
| 20 | 0x800694 | 0x800694 | 1 | 1 |
| 21 | 0x800694 | 0x800698 | 2 | 2 |
| 22 | 0x80069c | 0x8006b4 | 1 | 2 |
| 23 | 0x8006b8 | 0x8006d4 | 1 | 2 |
| 24 | 0x8006d8 | 0x8006e8 | 1 | 2 |
| 25 | 0x800774 | 0x800794 | 1 | 1 |
| 26 | 0x8006ec | 0x8006f4 | 1 | 2 |
| 27 | 0x8006f8 | 0x800718 | 1 | 2 |
| 28 | 0x800718 | 0x800718 | 1 | 1 |
| 29 | 0x800718 | 0x800724 | 2 | 2 |
| 30 | 0x800724 | 0x800724 | 1 | 1 |
| 31 | 0x800724 | 0x800770 | 2 | 1 |
| 32 | 0x800798 | 0x8007a4 | 9 | 2 |
| 33 | 0x8007a8 | 0x8007b4 | 2 | 2 |
| 34 | 0x800884 | 0x800898 | 1 | 2 |
| 35 | 0x80089c | 0x8008c0 | 1 | 2 |
| 36 | 0x8008c4 | 0x8008cc | 1 | 1 |
| 37 | 0x8007b8 | 0x8007c8 | 1 | 2 |
| 38 | 0x8008d0 | 0x8008e4 | 1 | 2 |
| 39 | 0x8008e8 | 0x8008fc | 1 | 1 |
| 40 | 0x800900 | 0x800914 | 2 | 1 |
| 41 | 0x8007cc | 0x8007d4 | 1 | 2 |
| 42 | 0x8007d8 | 0x8007f8 | 1 | 2 |
| 43 | 0x8007fc | 0x800850 | 1 | 2 |
| 44 | 0x800854 | 0x800864 | 1 | 2 |
| 45 | 0x800868 | 0x800880 | 1 | 1 |
| 46 | 0x800918 | 0x800920 | 10 | 2 |
| 47 | 0x800924 | 0x800950 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x8004a8\n0x80050f"]
    BB1["Block 1\n0x800510\n0x80051b"]
    BB2["Block 2\n0x80051c\n0x80052b"]
    BB3["Block 3\n0x80052c\n0x800533"]
    BB4["Block 4\n0x800534\n0x80053b"]
    BB5["Block 5\n0x80053c\n0x800547"]
    BB6["Block 6\n0x800548\n0x80057f"]
    BB7["Block 7\n0x800580\n0x800583"]
    BB8["Block 8\n0x800584\n0x800587"]
    BB9["Block 9\n0x800588\n0x8005bb"]
    BB10["Block 10\n0x8005bc\n0x8005cb"]
    BB11["Block 11\n0x8005cc\n0x8005df"]
    BB12["Block 12\n0x8005e0\n0x80063b"]
    BB13["Block 13\n0x80063c\n0x800663"]
    BB14["Block 14\n0x800664\n0x80066b"]
    BB15["Block 15\n0x80066c\n0x800677"]
    BB16["Block 16\n0x800678\n0x80067f"]
    BB17["Block 17\n0x800680\n0x80069b"]
    BB18["Block 18\n0x80069c\n0x8006b7"]
    BB19["Block 19\n0x8006b8\n0x8006d7"]
    BB20["Block 20\n0x8006d8\n0x8006eb"]
    BB21["Block 21\n0x8006ec\n0x8006f7"]
    BB22["Block 22\n0x8006f8\n0x800773"]
    BB23["Block 23\n0x800774\n0x800797"]
    BB24["Block 24\n0x800798\n0x8007a7"]
    BB25["Block 25\n0x8007a8\n0x8007b7"]
    BB26["Block 26\n0x8007b8\n0x8007cb"]
    BB27["Block 27\n0x8007cc\n0x8007d7"]
    BB28["Block 28\n0x8007d8\n0x8007fb"]
    BB29["Block 29\n0x8007fc\n0x800853"]
    BB30["Block 30\n0x800854\n0x800867"]
    BB31["Block 31\n0x800868\n0x800883"]
    BB32["Block 32\n0x800884\n0x80089b"]
    BB33["Block 33\n0x80089c\n0x8008c3"]
    BB34["Block 34\n0x8008c4\n0x8008cf"]
    BB35["Block 35\n0x8008d0\n0x8008e7"]
    BB36["Block 36\n0x8008e8\n0x8008ff"]
    BB37["Block 37\n0x800900\n0x800917"]
    BB38["Block 38\n0x800918\n0x800923"]
    BB39["Block 39\n0x800924\n0x800953"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB38
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB24
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB24
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB24
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB14
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB32
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB35
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB38
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB38
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB38
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB38
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB38
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB38
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB1
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x8004a8 | 0x80050f | 26 |
| 1 | 0x800510 | 0x80051b | 3 |
| 2 | 0x80051c | 0x80052b | 4 |
| 3 | 0x80052c | 0x800533 | 2 |
| 4 | 0x800534 | 0x80053b | 2 |
| 5 | 0x80053c | 0x800547 | 3 |
| 6 | 0x800548 | 0x80057f | 14 |
| 7 | 0x800580 | 0x800583 | 1 |
| 8 | 0x800584 | 0x800587 | 1 |
| 9 | 0x800588 | 0x8005bb | 13 |
| 10 | 0x8005bc | 0x8005cb | 4 |
| 11 | 0x8005cc | 0x8005df | 5 |
| 12 | 0x8005e0 | 0x80063b | 23 |
| 13 | 0x80063c | 0x800663 | 10 |
| 14 | 0x800664 | 0x80066b | 2 |
| 15 | 0x80066c | 0x800677 | 3 |
| 16 | 0x800678 | 0x80067f | 2 |
| 17 | 0x800680 | 0x80069b | 7 |
| 18 | 0x80069c | 0x8006b7 | 7 |
| 19 | 0x8006b8 | 0x8006d7 | 8 |
| 20 | 0x8006d8 | 0x8006eb | 5 |
| 21 | 0x8006ec | 0x8006f7 | 3 |
| 22 | 0x8006f8 | 0x800773 | 31 |
| 23 | 0x800774 | 0x800797 | 9 |
| 24 | 0x800798 | 0x8007a7 | 4 |
| 25 | 0x8007a8 | 0x8007b7 | 4 |
| 26 | 0x8007b8 | 0x8007cb | 5 |
| 27 | 0x8007cc | 0x8007d7 | 3 |
| 28 | 0x8007d8 | 0x8007fb | 9 |
| 29 | 0x8007fc | 0x800853 | 22 |
| 30 | 0x800854 | 0x800867 | 5 |
| 31 | 0x800868 | 0x800883 | 7 |
| 32 | 0x800884 | 0x80089b | 6 |
| 33 | 0x80089c | 0x8008c3 | 10 |
| 34 | 0x8008c4 | 0x8008cf | 3 |
| 35 | 0x8008d0 | 0x8008e7 | 6 |
| 36 | 0x8008e8 | 0x8008ff | 6 |
| 37 | 0x800900 | 0x800917 | 6 |
| 38 | 0x800918 | 0x800923 | 3 |
| 39 | 0x800924 | 0x800953 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 26 | 27 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 33 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 37 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 46 | 47 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3251d0, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (const, 0x10a, 4) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x32c860, 8) |
| global_write | addr: (unique, 0x10000833, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100006db, 8) |
| global_write | addr: (register, 0x40d0, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x3251d0, 8) |
| call_arg | callee: (ram, 0x31d5c0, 8) |
| call_arg | callee: (ram, 0x31d810, 8) |
| call_arg | callee: (ram, 0x319d90, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x325d50, 8) |
| call_arg | callee: (ram, 0x327e90, 8) |
| global_write | addr: (register, 0x40a0, 8) |
| global_write | addr: (unique, 0x100008fb, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31f390, 8) |
| call_arg | callee: (ram, 0x31cfe0, 8) |
| global_write | addr: (register, 0x4098, 8) |
| call_arg | callee: (ram, 0x331a70, 8) |
| call_arg | callee: (ram, 0x31d860, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    IsPointerValid_callee["IsPointerValid"]
    Update -->|"call"| IsPointerValid_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    Update -->|"call"| GetWeaponInfo_callee
    None_callee[""]
    Update -->|"call"| None_callee
    powf_callee["powf"]
    Update -->|"call"| powf_callee
    IsPointerValid_callee["IsPointerValid"]
    Update -->|"call"| IsPointerValid_callee
    IsPedInControl_callee["IsPedInControl"]
    Update -->|"call"| IsPedInControl_callee
    GetLocalDirection_callee["GetLocalDirection"]
    Update -->|"call"| GetLocalDirection_callee
    GenerateDamageEvent_callee["GenerateDamageEvent"]
    Update -->|"call"| GenerateDamageEvent_callee
    StartFire_callee["StartFire"]
    Update -->|"call"| StartFire_callee
    SprayPaintWorld_callee["SprayPaintWorld"]
    Update -->|"call"| SprayPaintWorld_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update -->|"call"| FindPlayerPed_callee
    ReportFrontendAudioEvent_callee["ReportFrontendAudioEvent"]
    Update -->|"call"| ReportFrontendAudioEvent_callee
    ExtinguishPointWithWater_callee["ExtinguishPointWithWater"]
    Update -->|"call"| ExtinguishPointWithWater_callee
    SetCarsOnFire_callee["SetCarsOnFire"]
    Update -->|"call"| SetCarsOnFire_callee
    SetWorldOnFire_callee["SetWorldOnFire"]
    Update -->|"call"| SetWorldOnFire_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CShotInfo` | `0x32f4a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPointerValid` | `CPed` | `0x3251d0` | `0x80052c` | No | Yes | IsPointerValid |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x800554` | No | Yes | GetWeaponInfo |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x800574` | No | No |  |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x800598` | No | Yes | powf |
| `IsPointerValid` | `CPed` | `0x3251d0` | `0x800670` | No | Yes | IsPointerValid |
| `IsPedInControl` | `CPed` | `0x31d5c0` | `0x8006b0` | No | Yes | IsPedInControl |
| `GetLocalDirection` | `CPed` | `0x31d810` | `0x80073c` | No | Yes | GetLocalDirection |
| `GenerateDamageEvent` | `CWeapon` | `0x319d90` | `0x800760` | No | Yes | GenerateDamageEvent |
| `StartFire` | `CFireManager` | `0x325d50` | `0x800794` | No | Yes | StartFire |
| `SprayPaintWorld` | `CWorld` | `0x327e90` | `0x8007f4` | No | Yes | SprayPaintWorld |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x80085c` | No | Yes | FindPlayerPed |
| `ReportFrontendAudioEvent` | `CAudioEngine` | `0x31f390` | `0x80087c` | No | Yes | ReportFrontendAudioEvent |
| `ExtinguishPointWithWater` | `CFireManager` | `0x31cfe0` | `0x8008bc` | No | Yes | ExtinguishPointWithWater |
| `SetCarsOnFire` | `CWorld` | `0x331a70` | `0x8008fc` | No | Yes | SetCarsOnFire |
| `SetWorldOnFire` | `CWorld` | `0x31d860` | `0x800914` | No | Yes | SetWorldOnFire |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948b00` | — | — | DATA | No | Yes |
| `0x32f4ac` | CShotInfo::Update | CShotInfo | COMPUTED_CALL | Yes | Yes |
| `0x887a88` | — | — | INDIRECTION | No | Yes |
| `0x90fe60` | — | — | DATA | No | Yes |

## Class Context: `CShotInfo`

```mermaid
classDiagram
    class CShotInfo {
        eWeaponType m_eShotType
        CVector m_vecShotPosition
        CVector m_vecShotVelocity
        float m_fShotRadius
        CEntity * m_pEntShotOwner
        Initialise()
        GetPositionOfPossibleFlame()
        AddShot()
        Update()
        Shutdown()
    }
    note "No inheritance relations found"
```

