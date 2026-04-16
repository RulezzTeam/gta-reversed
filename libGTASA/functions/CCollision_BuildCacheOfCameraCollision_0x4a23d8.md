# Function: `BuildCacheOfCameraCollision`

> **Qualified Name:** `CCollision::BuildCacheOfCameraCollision`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a23d8` |
| **Signature** | `bool BuildCacheOfCameraCollision(CColSphere * pA, CColSphere * pB)` |
| **Return Type** | `bool` |
| **Namespace** | `CCollision` |
| **Class** | `CCollision` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 209 |
| **Body Range** | `0x4a23d8` .. `0x4a271b` |

## Function Metadata

**Comment:**

Collision.cpp:7243
DWARF DIE: 4a6542
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4a23d8
 * Qualified namespace: CCollision
 * Class / struct (namespace): CCollision
 * Signature: bool BuildCacheOfCameraCollision(CColSphere * pA, CColSphere * pB)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: Set @ 0x32b450 | CColSphere
 * CALLEE: ClearScanCodes @ 0x330a60 | CWorld
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetCameraAvoidVehicle @ 0x321590 | CTaskComplexEnterCar
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: FindPlayerSpeed @ 0x324050 | (global)
 * CALLEE: CheckCameraCollisionBuildings @ 0x4a14c0 | CCollision
 * CALLEE: CheckCameraCollisionVehicles @ 0x4a1e64 | CCollision
 * CALLEE: CheckCameraCollisionObjects @ 0x4a20c8 | CCollision
 * TYPE: CColSphere * | CColSphere
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: uint | uint
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: RwV3d * | RwV3d
 * TYPE: CTaskComplexEnterCar * | CTaskComplexEnterCar
 * TYPE: CVehicle * | CVehicle
 * TYPE: CVector * | CVector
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
 * TYPE: CColBox * | CColBox
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Collision.cpp:7243
   DWARF DIE: 4a6542
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCollision::BuildCacheOfCameraCollision(CColSphere *pA,CColSphere *pB)

{
  int X;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  CEntity *pCVar4;
  bool bVar5;
  CPlayerPed *pCVar6;
  CTaskComplexEnterCar *this;
  CVehicle *pCVar7;
  CVector *pCVar8;
  CColBox *pBox;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  RwV3d *local_c8;
  RwV3d local_b8;
  CVector local_a8;
  CColSphere CStack_98;
  
                    /* Unresolved local var: float rad@[???]
                       Unresolved local var: CVector c@[???]
                       Unresolved local var: CColSphere bSph@[???]
                       Unresolved local var: int32 nLeft@[???]
                       Unresolved local var: int32 nBottom@[???]
                       Unresolved local var: int32 nRight@[???]
                       Unresolved local var: int32 nTop@[???]
                       Unresolved local var: CEntity * pOldIgnore@[???]
                       Unresolved local var: bool bCollided@[???]
                       Unresolved local var: bool bUseRelVel@[???]
                       Unresolved local var: CVector * pPlayerVel@[???]
                       Unresolved local var: CColBox bBox@[???]
                       Unresolved local var: CVector d@[???]
                       Unresolved local var: bool bCollideBuildings@[???]
                       Unresolved local var: bool bCollideVehicles@[???]
                       Unresolved local var: bool bCollideObjects@[???]
                       Unresolved local var: CVector playerVel@[???] */
                    /* Begin: inline void GetBoundingBoxFromTwoSpheres(CColBox * pBox, CColSphere *
                       pA, CColSphere * pB)
                       Unresolved local var: CVector * pPosB@[???]
                       Unresolved local var: CVector * pPosA@[???]
                       Unresolved local var: float rad@[???] */
  fVar17 = (pA->super_CSphere).m_vecCentre.super_RwV3d.x;
  fVar18 = (pA->super_CSphere).m_vecCentre.super_RwV3d.y;
  fVar20 = (pB->super_CSphere).m_vecCentre.super_RwV3d.x;
  fVar21 = (pB->super_CSphere).m_vecCentre.super_RwV3d.y;
  fVar15 = (pA->super_CSphere).m_vecCentre.super_RwV3d.z;
  fVar16 = (pA->super_CSphere).m_fRadius;
  fVar22 = (pB->super_CSphere).m_vecCentre.super_RwV3d.z;
  fVar23 = (float)NEON_fminnm(fVar17,fVar20);
  if (fVar17 <= fVar20) {
    fVar17 = fVar20;
  }
  fVar20 = (float)NEON_fminnm(fVar18,fVar21);
  if (fVar18 <= fVar21) {
    fVar18 = fVar21;
  }
  fVar20 = fVar20 - fVar16;
  fVar21 = (float)NEON_fminnm(fVar15,fVar22);
  if (fVar15 <= fVar22) {
    fVar15 = fVar22;
  }
  fVar23 = fVar23 - fVar16;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar19 = (fVar16 + fVar18) - fVar20;
  fVar22 = (fVar16 + fVar17) - fVar23;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  local_a8.super_RwV3d.y = fVar20 + fVar19 * 0.5;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar15 = (fVar16 + fVar15) - (fVar21 - fVar16);
  local_a8.super_RwV3d.x = fVar23 + fVar22 * 0.5;
  local_a8.super_RwV3d.z = (fVar21 - fVar16) + fVar15 * 0.5;
  pBox = (CColBox *)0x0;
  CColSphere::Set(&CStack_98,SQRT(fVar19 * fVar19 + fVar22 * fVar22 + fVar15 * fVar15) * 0.5,
                  &local_a8,'\0','\0',0xff);
                    /* Begin: inline void AdvanceCurrentScanCode(void) */
  uVar9 = (uint)(fVar23 / 50.0 + 60.0);
  uVar9 = uVar9 & ((int)uVar9 >> 0x1f ^ 0xffffffffU);
  uVar12 = (uint)(fVar20 / 50.0 + 60.0);
  iVar10 = (int)((fVar16 + fVar17) / 50.0 + 60.0);
  uVar12 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
  if (0x76 < iVar10) {
    iVar10 = 0x77;
  }
  iVar11 = (int)((fVar16 + fVar18) / 50.0 + 60.0);
  if (0x76 < iVar11) {
    iVar11 = 0x77;
  }
  gnLeft = uVar9;
  gnBottom = uVar12;
  gnRight = iVar10;
  gnTop = iVar11;
  if (CWorld::ms_nCurrentScanCode == 0xffff) {
    CWorld::ClearScanCodes();
    CWorld::ms_nCurrentScanCode = 1;
  }
  else {
    CWorld::ms_nCurrentScanCode = CWorld::ms_nCurrentScanCode + 1;
  }
  pCVar4 = CWorld::pIgnoreEntity;
  bVar3 = bCamCollideWithBuildings;
  bVar2 = bCamCollideWithObjects;
  bVar1 = bCamCollideWithVehicles;
  gNumColCacheEntries = 0;
  if (CWorld::pIgnoreEntity == (CEntity *)0x0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CPed * pPlayer@[???]
                       Unresolved local var: CTask * pTask@[???] */
    pCVar6 = FindPlayerPed(0);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    this = (CTaskComplexEnterCar *)
           CTaskManager::FindActiveTaskByType
                     (&((pCVar6->super_CPed).m_pPedIntelligence)->m_taskManager,0x2bd);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    if ((this != (CTaskComplexEnterCar *)0x0) ||
       (this = (CTaskComplexEnterCar *)
               CTaskManager::FindActiveTaskByType
                         (&((pCVar6->super_CPed).m_pPedIntelligence)->m_taskManager,700),
       this != (CTaskComplexEnterCar *)0x0)) {
                    /* Begin: lexical_block_6_4
                       Unresolved local var: CTaskComplexEnterCar * pCarEnterTask@[???] */
      CWorld::pIgnoreEntity = (CEntity *)CTaskComplexEnterCar::GetCameraAvoidVehicle(this);
    }
  }
  pCVar7 = FindPlayerVehicle(0,false);
  if (pCVar7 == (CVehicle *)0x0) {
    local_c8 = (RwV3d *)0x0;
  }
  else {
    pCVar8 = FindPlayerSpeed(0);
    local_b8.z = (pCVar8->super_RwV3d).z;
    local_b8.x = (pCVar8->super_RwV3d).x;
    local_b8.y = (pCVar8->super_RwV3d).y;
    local_c8 = &local_b8;
  }
                    /* Begin: lexical_block_7
                       Unresolved local var: int32 Y@[???] */
  if (iVar11 < (int)uVar12) {
    bVar14 = false;
  }
  else {
    bVar14 = false;
    do {
                    /* Begin: lexical_block_7_0
                       Unresolved local var: int32 X@[???] */
      iVar13 = uVar9 - 1;
      if ((int)uVar9 <= iVar10) {
        do {
          X = iVar13 + 1;
          if (bVar3 != false) {
            gbTryDoubleSidedCollision = 1;
            bVar5 = CheckCameraCollisionBuildings(X,uVar12,pBox,&CStack_98,pA,pB);
            bVar14 = (bool)(bVar14 | bVar5);
            gbTryDoubleSidedCollision = 0;
          }
          if (bVar1 != false) {
            bVar5 = CheckCameraCollisionVehicles(X,uVar12,pBox,&CStack_98,pA,pB,(CVector *)local_c8)
            ;
            bVar14 = (bool)(bVar14 | bVar5);
          }
          if (bVar2 != false) {
            bVar5 = CheckCameraCollisionObjects(X,uVar12,pBox,&CStack_98,pA,pB);
            bVar14 = (bool)(bVar14 | bVar5);
          }
          iVar13 = iVar13 + 1;
        } while (iVar13 < iVar10);
      }
      bVar5 = (int)uVar12 < iVar11;
      uVar12 = uVar12 + 1;
    } while (bVar5);
  }
  CWorld::pIgnoreEntity = pCVar4;
  return bVar14;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4a2408` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8)` | Load value from memory address |
| 1 | `0x4a2408` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2 | `0x4a2408` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4a2408` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4a2408` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4a2408` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4a2408` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4a2408` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4a2408` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(unique, 0x100001de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4a2408` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4a240c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 11 | `0x4a240c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 12 | `0x4a240c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x4a240c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4a240c` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4a240c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4a240c` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(unique, 0x10000186, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4a240c` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x1000018e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4a240c` | **PTRSUB** | `(unique, 0x1000023e, 8)` | `(unique, 0x100001f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x4a240c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x4a2410` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 21 | `0x4a2410` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 22 | `0x4a2410` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4a2410` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x4a2410` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x4a2410` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000d6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x4a2410` | **PTRSUB** | `(unique, 0x1000020e, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4a2410` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000020e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x4a2414` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 29 | `0x4a2414` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x4a2414` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4a2414` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x4a2414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x4a241c` | **CALLOTHER** | `(unique, 0x100002dd, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 34 | `0x4a241c` | **CAST** | `(register, 0x5200, 4)` | `(unique, 0x100002dd, 4)` | Type cast without changing bit representation |
| 35 | `0x4a2420` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 36 | `0x4a2420` | **CBRANCH** | `` | `(ram, 0x4a2424, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x4a2420` | **COPY** | `(unique, 0x10000291, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 38 | `0x4a2420` | **COPY** | `(unique, 0x10000295, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 39 | `0x4a2424` | **CALLOTHER** | `(unique, 0x100002e1, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x50a0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 40 | `0x4a2424` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x10000291, 4), (unique, 0x10000295, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x4a2424` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x100002e1, 4)` | Type cast without changing bit representation |
| 42 | `0x4a2428` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 43 | `0x4a2428` | **CBRANCH** | `` | `(ram, 0x4a242c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x4a2428` | **COPY** | `(unique, 0x10000299, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 45 | `0x4a2428` | **COPY** | `(unique, 0x1000029d, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 46 | `0x4a242c` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 47 | `0x4a242c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000299, 4), (unique, 0x1000029d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x4a2430` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point addition |
| 49 | `0x4a2434` | **CALLOTHER** | `(unique, 0x100002e5, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x50c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 50 | `0x4a2434` | **CAST** | `(register, 0x50a0, 4)` | `(unique, 0x100002e5, 4)` | Type cast without changing bit representation |
| 51 | `0x4a2438` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point less-than-or-equal |
| 52 | `0x4a2438` | **CBRANCH** | `` | `(ram, 0x4a243c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 53 | `0x4a2438` | **COPY** | `(unique, 0x10000289, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 54 | `0x4a2438` | **COPY** | `(unique, 0x1000028d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 55 | `0x4a243c` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 56 | `0x4a243c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000289, 4), (unique, 0x1000028d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x4a2440` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 58 | `0x4a2444` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 59 | `0x4a2448` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 60 | `0x4a244c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 61 | `0x4a2450` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 62 | `0x4a2454` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 63 | `0x4a2454` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 64 | `0x4a2458` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 65 | `0x4a245c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 66 | `0x4a2460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 67 | `0x4a2460` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 68 | `0x4a2464` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 69 | `0x4a2464` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 70 | `0x4a2468` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 71 | `0x4a2468` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x4a246c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 73 | `0x4a246c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x4a2470` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 75 | `0x4a2474` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 76 | `0x4a2478` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4a247c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x4a2484` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x4a2494` | **CALL** | `` | `(ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (uni...` | Direct function call |
| 80 | `0x4a2494` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4a2494` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4a2494` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4a2494` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4a2494` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5080, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4a2494` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(register, 0x50a0, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4a2494` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5040, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4a2494` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4a2494` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4a2494` | **INDIRECT** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4a2494` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4a2494` | **INDIRECT** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4a2494` | **INDIRECT** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4a2494` | **INDIRECT** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4a2494` | **INDIRECT** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4a2494` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4a2494` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4a24b0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (const, 0x42480000, 4)` | Floating-point division |
| 98 | `0x4a24b8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 99 | `0x4a24c4` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5140, 4), (const, 0x42480000, 4)` | Floating-point division |
| 100 | `0x4a24c8` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5120, 4), (const, 0x42480000, 4)` | Floating-point division |
| 101 | `0x4a24cc` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 102 | `0x4a24d4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 103 | `0x4a24d8` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 104 | `0x4a24dc` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100002e9, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 105 | `0x4a24dc` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 106 | `0x4a24dc` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 107 | `0x4a24dc` | **CAST** | `(unique, 0x100002e9, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 108 | `0x4a24e0` | **TRUNC** | `(register, 0x4068, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 109 | `0x4a24ec` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5080, 4)` | P-code operation |
| 110 | `0x4a24f4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x100002ed, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 111 | `0x4a24f4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 112 | `0x4a24f4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4068, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 113 | `0x4a24f4` | **CAST** | `(unique, 0x100002ed, 4)` | `(register, 0x4068, 4)` | Type cast without changing bit representation |
| 114 | `0x4a2500` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 115 | `0x4a2500` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x4a2500` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 117 | `0x4a2500` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x4a2510` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (const, 0x42480000, 4)` | Floating-point division |
| 119 | `0x4a2514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42700000, 4)` | Floating-point addition |
| 120 | `0x4a2518` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 121 | `0x4a2528` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x76, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 122 | `0x4a2528` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 123 | `0x4a2528` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x77, 4)` | Direct copy/assignment of a value |
| 124 | `0x4a2528` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4058, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x4a2530` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd18350, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 126 | `0x4a2544` | **CBRANCH** | `` | `(ram, 0x4a2550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x4a2544` | **COPY** | `(unique, 0x100002cd, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 128 | `0x4a2544` | **COPY** | `(unique, 0x100002d1, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 129 | `0x4a2544` | **COPY** | `(unique, 0x100002d5, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 130 | `0x4a2544` | **COPY** | `(unique, 0x100002d9, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 131 | `0x4a2548` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd18350, 2), (const, 0x1, 2)` | Integer addition |
| 132 | `0x4a254c` | **BRANCH** | `` | `(ram, 0x4a2558, 1)` | Unconditional jump to target address |
| 133 | `0x4a2550` | **CALL** | `` | `(ram, 0x330a60, 8)` | Direct function call |
| 134 | `0x4a2550` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4a2550` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4a2550` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4a2550` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4a2550` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4a2550` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4a2550` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4a2550` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4a2550` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4a2550` | **INDIRECT** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4a2550` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4a2550` | **INDIRECT** | `(ram, 0xa76058, 4)` | `(unique, 0x100002cd, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4a2550` | **INDIRECT** | `(ram, 0xa7605c, 4)` | `(unique, 0x100002d1, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4a2550` | **INDIRECT** | `(ram, 0xa76060, 4)` | `(unique, 0x100002d5, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4a2550` | **INDIRECT** | `(ram, 0xa76064, 4)` | `(unique, 0x100002d9, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4a2550` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4a2550` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4a2554` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 152 | `0x4a2558` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4a2558` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4a2558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4a2558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4a2558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4a2558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4a2558` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4a2558` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x22f00, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4a2558` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4a2558` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4a2558` | **MULTIEQUAL** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (ram, 0x95ebee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4a2558` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(unique, 0x100002cd, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4a2558` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(unique, 0x100002d1, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4a2558` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(unique, 0x100002d5, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4a2558` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(unique, 0x100002d9, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4a2558` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4a2558` | **COPY** | `(unique, 0x1000027e, 1)` | `(ram, 0x95ebec, 1)` | Direct copy/assignment of a value |
| 169 | `0x4a2558` | **COPY** | `(unique, 0x1000027f, 1)` | `(ram, 0x95ebed, 1)` | Direct copy/assignment of a value |
| 170 | `0x4a2558` | **COPY** | `(unique, 0x10000280, 1)` | `(ram, 0x95ebee, 1)` | Direct copy/assignment of a value |
| 171 | `0x4a2558` | **COPY** | `(unique, 0x10000281, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 172 | `0x4a2598` | **COPY** | `(ram, 0xa76000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 173 | `0x4a259c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xcdcaf8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 174 | `0x4a259c` | **CBRANCH** | `` | `(ram, 0x4a25dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 175 | `0x4a25a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 176 | `0x4a25a4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4a25a4` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4a25a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4a25a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4a25a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4a25a4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4a25a4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4a25a4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4a25a4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4a25a4` | **INDIRECT** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4a25a4` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4a25a4` | **INDIRECT** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4a25a4` | **INDIRECT** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4a25a4` | **INDIRECT** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4a25a4` | **INDIRECT** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4a25a4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4a25a4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4a25ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x4a25ac` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x4a25ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x4a25b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x4a25b8` | **CALL** | `(unique, 0x100002f1, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4)` | Direct function call |
| 198 | `0x4a25b8` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4a25b8` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4a25b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4a25b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4a25b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4a25b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4a25b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4a25b8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4a25b8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4a25b8` | **INDIRECT** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4a25b8` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4a25b8` | **INDIRECT** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4a25b8` | **INDIRECT** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4a25b8` | **INDIRECT** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4a25b8` | **INDIRECT** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4a25b8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4a25b8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4a25b8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f1, 8)` | Type cast without changing bit representation |
| 216 | `0x4a25bc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 217 | `0x4a25bc` | **CBRANCH** | `` | `(ram, 0x4a25d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 218 | `0x4a25c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x4a25c0` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x4a25c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011e, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x4a25c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x4a25cc` | **CALL** | `(unique, 0x100002f9, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4)` | Direct function call |
| 223 | `0x4a25cc` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4a25cc` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4a25cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4a25cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4a25cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4a25cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4a25cc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4a25cc` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4a25cc` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4a25cc` | **INDIRECT** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4a25cc` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4a25cc` | **INDIRECT** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4a25cc` | **INDIRECT** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4a25cc` | **INDIRECT** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4a25cc` | **INDIRECT** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4a25cc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4a25cc` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4a25cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002f9, 8)` | Type cast without changing bit representation |
| 241 | `0x4a25d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 242 | `0x4a25d0` | **CBRANCH** | `` | `(ram, 0x4a25dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 243 | `0x4a25d4` | **CALL** | `(unique, 0x10000301, 8)` | `(ram, 0x321590, 8), (register, 0x4000, 8)` | Direct function call |
| 244 | `0x4a25d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x4a25d4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4a25d4` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x4a25d4` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4a25d4` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x4a25d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4a25d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x4a25d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4a25d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x4a25d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4a25d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x4a25d4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4a25d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x4a25d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4a25d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x4a25d4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4a25d4` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x4a25d4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4a25d4` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x4a25d4` | **INDIRECT** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4a25d4` | **MULTIEQUAL** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (ram, 0x95ebee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x4a25d4` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4a25d4` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x4a25d4` | **INDIRECT** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4a25d4` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x4a25d4` | **INDIRECT** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4a25d4` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x4a25d4` | **INDIRECT** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4a25d4` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x4a25d4` | **INDIRECT** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4a25d4` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x4a25d4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4a25d4` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x4a25d4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4a25d4` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x4a25d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000301, 8)` | Type cast without changing bit representation |
| 280 | `0x4a25dc` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x4a25dc` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x4a25dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x4a25dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x4a25dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x4a25dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x4a25dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x4a25dc` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4a25dc` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4a25dc` | **MULTIEQUAL** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (ram, 0x95ebee, 1), (ram, 0x95ebee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4a25dc` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4a25dc` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4a25dc` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4a25dc` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4a25dc` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4a25dc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4a25dc` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(register, 0x4040, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4a25e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0x0, 4), (const, 0x0, 1)` | Direct function call |
| 298 | `0x4a25e4` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4a25e4` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4a25e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4a25e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4a25e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4a25e4` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4a25e4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4a25e4` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4a25e4` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4a25e4` | **INDIRECT** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4a25e4` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4a25e4` | **INDIRECT** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4a25e4` | **INDIRECT** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4a25e4` | **INDIRECT** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4a25e4` | **INDIRECT** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4a25e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4a25e4` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4a25e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 316 | `0x4a25e8` | **CBRANCH** | `` | `(ram, 0x4a2610, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 317 | `0x4a25f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324050, 8), (const, 0x0, 4)` | Direct function call |
| 318 | `0x4a25f0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4a25f0` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4a25f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4a25f0` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4a25f0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4a25f0` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4a25f0` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4a25f0` | **INDIRECT** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4a25f0` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4a25f0` | **INDIRECT** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4a25f0` | **INDIRECT** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4a25f0` | **INDIRECT** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4a25f0` | **INDIRECT** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4a25f0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4a25f0` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4a25f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x4a25f4` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4a25f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000136, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x4a25fc` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x4a25fc` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x4a25fc` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x4a25fc` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(unique, 0x1000026e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x4a25fc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 341 | `0x4a25fc` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000266, 8)` | Load value from memory address |
| 342 | `0x4a25fc` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 343 | `0x4a2604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x4a260c` | **BRANCH** | `` | `(ram, 0x4a2614, 1)` | Unconditional jump to target address |
| 345 | `0x4a2610` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 346 | `0x4a2614` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4a2614` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4a2614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x23700, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4a2614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4a2614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4a2614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4a2614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4a2614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4a2614` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4a2614` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4a2614` | **MULTIEQUAL** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (ram, 0x95ebee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4a2614` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4a2614` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4a2614` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4a2614` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4a2614` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x4a2614` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4a2614` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4a261c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x3b200, 4), (unique, 0x10000309, 4)` | Signed integer less-than (<) |
| 365 | `0x4a261c` | **CBRANCH** | `` | `(ram, 0x4a2628, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 366 | `0x4a261c` | **CAST** | `(unique, 0x10000309, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 367 | `0x4a2620` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 368 | `0x4a2624` | **BRANCH** | `` | `(ram, 0x4a26e0, 1)` | Unconditional jump to target address |
| 369 | `0x4a262c` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 370 | `0x4a2634` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x2b900, 4), (const, 0x1, 4)` | Integer subtraction |
| 371 | `0x4a2638` | **COPY** | `(unique, 0x100002a1, 4)` | `(unique, 0x2b900, 4)` | Direct copy/assignment of a value |
| 372 | `0x4a263c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4a263c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x100002a1, 4), (unique, 0x100002a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4a263c` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4a263c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4a263c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x4a263c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x4a263c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x4a263c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x4a263c` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x4a263c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x4a263c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x4a263c` | **MULTIEQUAL** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (ram, 0x95ebee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x4a263c` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x4a263c` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x4a263c` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x4a263c` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x4a263c` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x4a263c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x4a263c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x4a2648` | **INT_SLESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000030d, 4), (unique, 0x3b200, 4)` | Signed integer less-than-or-equal (<=) |
| 392 | `0x4a2648` | **CBRANCH** | `` | `(ram, 0x4a26d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 393 | `0x4a2648` | **COPY** | `(unique, 0x100002a9, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 394 | `0x4a2648` | **CAST** | `(unique, 0x1000030d, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 395 | `0x4a264c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 396 | `0x4a264c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x4a264c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(unique, 0x100002a9, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x4a264c` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x4a264c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x4a264c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x4a264c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x4a264c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x4a264c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x4a264c` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x4a264c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x4a264c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x4a264c` | **MULTIEQUAL** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (ram, 0x95ebee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x4a264c` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x4a264c` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x4a264c` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x4a264c` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x4a264c` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x4a264c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x4a264c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x4a2650` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000280, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 416 | `0x4a2650` | **CBRANCH** | `` | `(ram, 0x4a267c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 417 | `0x4a2658` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x4a266c` | **COPY** | `(ram, 0xa76080, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 419 | `0x4a2670` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a14c0, 8), (unique, 0x22f00, 4), (register, 0x40a8, 4), (reg...` | Direct function call |
| 420 | `0x4a2670` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4a2670` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4a2670` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4a2670` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4a2670` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4a2670` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4a2670` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4a2670` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4a2670` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4a2670` | **INDIRECT** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4a2670` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4a2670` | **INDIRECT** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4a2670` | **INDIRECT** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4a2670` | **INDIRECT** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4a2670` | **INDIRECT** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4a2670` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4a2670` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x28a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4a2674` | **INT_OR** | `(unique, 0x10000311, 1)` | `(register, 0x40d0, 1), (register, 0x4000, 1)` | Bitwise OR |
| 438 | `0x4a2674` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x10000311, 1)` | Type cast without changing bit representation |
| 439 | `0x4a2678` | **COPY** | `(ram, 0xa76080, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 440 | `0x4a267c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000027e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 441 | `0x4a267c` | **CBRANCH** | `` | `(ram, 0x4a26a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 442 | `0x4a267c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x4a267c` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x4a267c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x4a267c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x4a267c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4a267c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4a267c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4a267c` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4a267c` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4a267c` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4a267c` | **MULTIEQUAL** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (ram, 0x95ebee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4a267c` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4a267c` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4a267c` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x4a267c` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4a267c` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4a267c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x4a267c` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x4a2684` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x4a2698` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a1e64, 8), (unique, 0x22f00, 4), (register, 0x40a8, 4), (reg...` | Direct function call |
| 462 | `0x4a2698` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4a2698` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4a2698` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4a2698` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4a2698` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4a2698` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4a2698` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4a2698` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4a2698` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4a2698` | **INDIRECT** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4a2698` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4a2698` | **INDIRECT** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4a2698` | **INDIRECT** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4a2698` | **INDIRECT** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4a2698` | **INDIRECT** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4a2698` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4a2698` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4a2698` | **CAST** | `(unique, 0x10000312, 8)` | `(stack, 0xffffffffffffff38, 8)` | Type cast without changing bit representation |
| 480 | `0x4a269c` | **INT_OR** | `(unique, 0x1000031a, 1)` | `(register, 0x40d0, 1), (register, 0x4000, 1)` | Bitwise OR |
| 481 | `0x4a269c` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x1000031a, 1)` | Type cast without changing bit representation |
| 482 | `0x4a26a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x1000027f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 483 | `0x4a26a0` | **CBRANCH** | `` | `(ram, 0x4a26c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 484 | `0x4a26a0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 485 | `0x4a26a0` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x4a26a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x4a26a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x4a26a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x4a26a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x4a26a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x4a26a0` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x4a26a0` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x4a26a0` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x4a26a0` | **MULTIEQUAL** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (ram, 0x95ebee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 495 | `0x4a26a0` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x4a26a0` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x4a26a0` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x4a26a0` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x4a26a0` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x4a26a0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x4a26a0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x4a26a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x4a26b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4a20c8, 8), (unique, 0x22f00, 4), (register, 0x40a8, 4), (reg...` | Direct function call |
| 504 | `0x4a26b8` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4a26b8` | **INDIRECT** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4a26b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4a26b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4a26b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4a26b8` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4a26b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4a26b8` | **INDIRECT** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4a26b8` | **INDIRECT** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4a26b8` | **INDIRECT** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4a26b8` | **INDIRECT** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4a26b8` | **INDIRECT** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4a26b8` | **INDIRECT** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4a26b8` | **INDIRECT** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4a26b8` | **INDIRECT** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4a26b8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4a26b8` | **INDIRECT** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4a26bc` | **INT_OR** | `(unique, 0x1000031b, 1)` | `(register, 0x40d0, 1), (register, 0x4000, 1)` | Bitwise OR |
| 522 | `0x4a26bc` | **CAST** | `(unique, 0x5a100, 1)` | `(unique, 0x1000031b, 1)` | Type cast without changing bit representation |
| 523 | `0x4a26c0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x4a26c0` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x4a26c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x4a26c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x4a26c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x4a26c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x4a26c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x4a26c0` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x4a26c0` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x4a26c0` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x4a26c0` | **MULTIEQUAL** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (ram, 0x95ebee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x4a26c0` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x4a26c0` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x4a26c0` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x4a26c0` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x4a26c0` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x4a26c0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x4a26c0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x4a26c4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer addition |
| 542 | `0x4a26cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 543 | `0x4a26cc` | **CBRANCH** | `` | `(ram, 0x4a264c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 544 | `0x4a26d0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x4a26d0` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x4a26d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x4a26d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x4a26d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x4a26d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 4)` | `(stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x4a26d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x4a26d0` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x4a26d0` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x4a26d0` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x4a26d0` | **MULTIEQUAL** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (ram, 0x95ebee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x4a26d0` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x4a26d0` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x4a26d0` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x4a26d0` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x4a26d0` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x4a26d0` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x4a26d0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x4a26d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 563 | `0x4a26dc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000031c, 4), (unique, 0x3b200, 4)` | Signed integer less-than (<) |
| 564 | `0x4a26dc` | **CBRANCH** | `` | `(ram, 0x4a263c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 565 | `0x4a26dc` | **COPY** | `(unique, 0x100002a5, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 566 | `0x4a26dc` | **CAST** | `(unique, 0x1000031c, 4)` | `(register, 0x40a8, 4)` | Type cast without changing bit representation |
| 567 | `0x4a26e0` | **MULTIEQUAL** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1), (ram, 0xa76080, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x4a26e0` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x4a26e0` | **MULTIEQUAL** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1), (ram, 0x95ebec, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x4a26e0` | **MULTIEQUAL** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1), (ram, 0x95ebed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x4a26e0` | **MULTIEQUAL** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1), (ram, 0x95ebee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x4a26e0` | **MULTIEQUAL** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4), (ram, 0xa76000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x4a26e0` | **MULTIEQUAL** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4), (ram, 0xa76058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x4a26e0` | **MULTIEQUAL** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4), (ram, 0xa7605c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x4a26e0` | **MULTIEQUAL** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4), (ram, 0xa76060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x4a26e0` | **MULTIEQUAL** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4), (ram, 0xa76064, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x4a26e0` | **MULTIEQUAL** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2), (ram, 0xd18350, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x4a2710` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000281, 8)` | Direct copy/assignment of a value |
| 579 | `0x4a2718` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 580 | `0x4a2718` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40d0, 1)` | Direct copy/assignment of a value |
| 581 | `0x4a2718` | **COPY** | `(ram, 0xa76080, 1)` | `(ram, 0xa76080, 1)` | Direct copy/assignment of a value |
| 582 | `0x4a2718` | **COPY** | `(ram, 0x95ebec, 1)` | `(ram, 0x95ebec, 1)` | Direct copy/assignment of a value |
| 583 | `0x4a2718` | **COPY** | `(ram, 0x95ebed, 1)` | `(ram, 0x95ebed, 1)` | Direct copy/assignment of a value |
| 584 | `0x4a2718` | **COPY** | `(ram, 0x95ebee, 1)` | `(ram, 0x95ebee, 1)` | Direct copy/assignment of a value |
| 585 | `0x4a2718` | **COPY** | `(ram, 0xa76000, 4)` | `(ram, 0xa76000, 4)` | Direct copy/assignment of a value |
| 586 | `0x4a2718` | **COPY** | `(ram, 0xa76058, 4)` | `(ram, 0xa76058, 4)` | Direct copy/assignment of a value |
| 587 | `0x4a2718` | **COPY** | `(ram, 0xa7605c, 4)` | `(ram, 0xa7605c, 4)` | Direct copy/assignment of a value |
| 588 | `0x4a2718` | **COPY** | `(ram, 0xa76060, 4)` | `(ram, 0xa76060, 4)` | Direct copy/assignment of a value |
| 589 | `0x4a2718` | **COPY** | `(ram, 0xa76064, 4)` | `(ram, 0xa76064, 4)` | Direct copy/assignment of a value |
| 590 | `0x4a2718` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 591 | `0x4a2718` | **COPY** | `(ram, 0xd18350, 2)` | `(ram, 0xd18350, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pB | (register, 0x4008, 8) | ? | — | 650 | 3701 | 3051 |
| pA | (register, 0x4000, 8) | ? | — | 650 | 3699 | 3049 |
| fVar17 | (unique, 0x10000291, 4) | ? | — | 1777 | 3761 | 1984 |
| fVar17 | (unique, 0x10000295, 4) | ? | — | 1777 | 3762 | 1985 |
| fVar17 | (register, 0x5040, 4) | ? | — | 155 | 1777 | 1622 |
| fVar17 | (register, 0x5040, 4) | ? | — | 55 | 3761 | 3706 |
| fVar18 | (unique, 0x10000299, 4) | ? | — | 1892 | 3763 | 1871 |
| fVar18 | (unique, 0x1000029d, 4) | ? | — | 1892 | 3764 | 1872 |
| fVar18 | (register, 0x5060, 4) | ? | — | 132 | 1892 | 1760 |
| fVar18 | (register, 0x5060, 4) | ? | — | 61 | 3763 | 3702 |
| fVar19 | (register, 0x5060, 4) | ? | — | 160 | 182 | 22 |
| fVar20 | (register, 0x5080, 4) | ? | — | 67 | 3762 | 3695 |
| fVar20 | (register, 0x5080, 4) | ? | — | 127 | 3781 | 3654 |
| fVar20 | (register, 0x5140, 4) | ? | — | 127 | 270 | 143 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 699 | 2792 | 2093 |
| iVar13 | (unique, 0x100002a9, 4) | ? | — | 2792 | 3767 | 975 |
| iVar13 | (register, 0x40c8, 4) | ? | — | 628 | 2792 | 2164 |
| bVar14 | (unique, 0x5a100, 1) | ? | — | 3446 | 3790 | 344 |
| bVar14 | (unique, 0x5a100, 1) | ? | — | 3447 | 3792 | 345 |
| bVar14 | (unique, 0x5a100, 1) | ? | — | 3450 | 3793 | 343 |
| bVar14 | (register, 0x40d0, 1) | ? | — | 1079 | 3454 | 2375 |
| bVar14 | (register, 0x40d0, 1) | ? | — | 3454 | 3455 | 1 |
| bVar14 | (register, 0x40d0, 1) | ? | — | 3453 | 3456 | 3 |
| bVar14 | (register, 0x40d0, 1) | ? | — | 3453 | 3458 | 5 |
| bVar14 | (register, 0x40d0, 1) | ? | — | 3450 | 3458 | 8 |
| bVar14 | (register, 0x40d0, 1) | ? | — | 3447 | 3451 | 4 |
| bVar14 | (register, 0x40d0, 1) | ? | — | 3446 | 3448 | 2 |
| bVar14 | (register, 0x40d0, 1) | ? | — | 3445 | 3458 | 13 |
| bVar14 | (register, 0x40d0, 1) | ? | — | 3456 | 3457 | 1 |
| fVar15 | (unique, 0x10000289, 4) | ? | — | 1552 | 3759 | 2207 |
| fVar15 | (unique, 0x1000028d, 4) | ? | — | 1552 | 3760 | 2208 |
| fVar15 | (register, 0x5000, 4) | ? | — | 170 | 1552 | 1382 |
| fVar15 | (register, 0x5000, 4) | ? | — | 79 | 3759 | 3680 |
| fVar15 | (register, 0x5000, 4) | ? | — | 187 | 198 | 11 |
| fVar16 | (register, 0x5020, 4) | ? | — | 85 | 170 | 85 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 73 | 3764 | 3691 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 165 | 3782 | 3617 |
| fVar22 | (register, 0x5020, 4) | ? | — | 175 | 194 | 19 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 91 | 3760 | 3669 |
| fVar23 | (register, 0x5100, 4) | ? | — | 150 | 256 | 106 |
| fVar23 | (register, 0x5200, 4) | ? | — | 150 | 3780 | 3630 |
| bVar3 | (unique, 0x10000280, 1) | ? | — | 632 | 3757 | 3125 |
| pCVar4 | (unique, 0x10000281, 8) | ? | — | 581 | 3758 | 3177 |
| bVar5 | (unique, 0x2400, 1) | ? | — | 733 | 734 | 1 |
| bVar5 | (register, 0x4000, 1) | ? | — | 650 | 3445 | 2795 |
| bVar5 | (register, 0x4000, 1) | ? | — | 673 | 3448 | 2775 |
| bVar5 | (register, 0x4000, 1) | ? | — | 690 | 3451 | 2761 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 434 | 3708 | 3274 |
| X | (unique, 0x22f00, 4) | ? | — | 628 | 690 | 62 |
| bVar1 | (unique, 0x1000027e, 1) | ? | — | 657 | 3755 | 3098 |
| bVar2 | (unique, 0x1000027f, 1) | ? | — | 676 | 3756 | 3080 |
| uVar9 | (unique, 0x2b900, 4) | ? | — | 297 | 3789 | 3492 |
| uVar9 | (register, 0x4048, 4) | ? | — | 280 | 3783 | 3503 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 623 | 3778 | 3155 |
| iVar10 | (unique, 0x3b200, 4) | ? | — | 328 | 849 | 521 |
| iVar10 | (register, 0x4048, 4) | ? | — | 305 | 849 | 544 |
| local_b8 | (register, 0x4040, 8) | ? | — | 2989 | 3752 | 763 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2969 | 2969 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2969 | 2990 | 21 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2970 | 2990 | 20 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2971 | 2990 | 19 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2971 | 2972 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2972 | 2988 | 16 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2973 | 2988 | 15 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2974 | 2987 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2974 | 2988 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2975 | 2987 | 12 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2975 | 2989 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2986 | 2989 | 3 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2981 | 2986 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2977 | 2984 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2977 | 2984 | 7 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2978 | 2984 | 6 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2978 | 2983 | 5 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2979 | 2983 | 4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2979 | 2980 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2980 | 2982 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 2982 | 2986 | 4 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 512 | 3779 | 3267 |
| iVar11 | (unique, 0x3b200, 4) | ? | — | 366 | 848 | 482 |
| iVar11 | (register, 0x4058, 4) | ? | — | 346 | 848 | 502 |
| local_c8 | (unique, 0x23700, 8) | ? | — | 2945 | 3714 | 769 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 737 | 2945 | 2208 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 2945 | 3791 | 846 |
| uVar12 | (unique, 0x2b900, 4) | ? | — | 311 | 3788 | 3477 |
| uVar12 | (unique, 0x100002a1, 4) | ? | — | 2754 | 3765 | 1011 |
| uVar12 | (unique, 0x100002a5, 4) | ? | — | 2754 | 3766 | 1012 |
| uVar12 | (register, 0x4068, 4) | ? | — | 299 | 3784 | 3485 |
| uVar12 | (register, 0x40a8, 4) | ? | — | 650 | 3794 | 3144 |
| this | (register, 0x4000, 8) | ? | — | 465 | 1112 | 647 |
| this | (register, 0x4000, 8) | ? | — | 448 | 3785 | 3337 |
| this | (register, 0x4000, 8) | ? | — | 462 | 3786 | 3324 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 473 | 474 | 1 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 479 | 3750 | 3271 |
| local_a8 | (register, 0x5040, 4) | ? | — | 197 | 3057 | 2860 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3057 | 3078 | 21 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3058 | 3078 | 20 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3059 | 3078 | 19 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3059 | 3060 | 1 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3060 | 3077 | 17 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3061 | 3077 | 16 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3062 | 3076 | 14 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3062 | 3077 | 15 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3063 | 3076 | 13 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3063 | 3075 | 12 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3064 | 3075 | 11 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3074 | 3075 | 1 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3069 | 3074 | 5 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3065 | 3072 | 7 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3065 | 3072 | 7 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3066 | 3072 | 6 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3066 | 3071 | 5 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3067 | 3071 | 4 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3067 | 3068 | 1 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3068 | 3070 | 2 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | ? | — | 3070 | 3074 | 4 |
| pBox | (register, 0x4010, 8) | ? | — | 1156 | 1160 | 4 |
| pBox | (register, 0x4010, 8) | ? | — | 1151 | 1158 | 7 |
| pBox | (register, 0x4010, 8) | ? | — | 650 | 1158 | 508 |
| pBox | (register, 0x4010, 8) | ? | — | 1155 | 1160 | 5 |
| pBox | (register, 0x4010, 8) | ? | — | 1154 | 1156 | 2 |
| pBox | (register, 0x4010, 8) | ? | — | 1153 | 1154 | 1 |
| pBox | (register, 0x4010, 8) | ? | — | 690 | 1157 | 467 |
| pBox | (register, 0x4010, 8) | ? | — | 1152 | 1157 | 5 |
| pBox | (register, 0x4010, 8) | ? | — | 673 | 1158 | 485 |
| pBox | (register, 0x4010, 8) | ? | — | 1160 | 1161 | 1 |
| pBox | (register, 0x4010, 8) | ? | — | 1150 | 1161 | 11 |
| pBox | (register, 0x4010, 8) | ? | — | 1149 | 1161 | 12 |
| pBox | (register, 0x4010, 8) | ? | — | 1149 | 1162 | 13 |
| pBox | (register, 0x4010, 8) | ? | — | 1147 | 1163 | 16 |
| pBox | (register, 0x4010, 8) | ? | — | 1146 | 1163 | 17 |
| pBox | (register, 0x4010, 8) | ? | — | 1145 | 1146 | 1 |
| pBox | (register, 0x4010, 8) | ? | — | 1145 | 1164 | 19 |
| pBox | (register, 0x4010, 8) | ? | — | 1148 | 1162 | 14 |
| pBox | (register, 0x4010, 8) | ? | — | 1148 | 1163 | 15 |
| pBox | (register, 0x4010, 8) | ? | — | 1144 | 1164 | 20 |
| pBox | (register, 0x4010, 8) | ? | — | 1143 | 1164 | 21 |
| pBox | (register, 0x4010, 8) | ? | — | 228 | 1143 | 915 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pB | CColSphere * | 1 |
| pA | CColSphere * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |
| bVar5 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar17 | (register, 0x5040, 4) | 0x4a2424 | FLOAT_ADD@0x4a2440 |
| fVar18 | (register, 0x5060, 4) | 0x4a242c | FLOAT_ADD@0x4a2430 |
| iVar13 | (register, 0x40c8, 4) | 0x4a264c | INT_ADD@0x4a264c, INT_ADD@0x4a26c4 |
| bVar14 | (register, 0x40d0, 1) | 0x4a26e0 | COPY@0x4a2718 |
| bVar14 | (register, 0x40d0, 1) | 0x4a26d0 | MULTIEQUAL@0x4a263c, MULTIEQUAL@0x4a26e0 |
| bVar14 | (register, 0x40d0, 1) | 0x4a263c | MULTIEQUAL@0x4a264c, MULTIEQUAL@0x4a26d0 |
| bVar14 | (register, 0x40d0, 1) | 0x4a26c0 | MULTIEQUAL@0x4a264c, MULTIEQUAL@0x4a26d0 |
| bVar14 | (register, 0x40d0, 1) | 0x4a26a0 | INT_OR@0x4a26bc, MULTIEQUAL@0x4a26c0 |
| bVar14 | (register, 0x40d0, 1) | 0x4a267c | INT_OR@0x4a269c, MULTIEQUAL@0x4a26a0 |
| bVar14 | (register, 0x40d0, 1) | 0x4a264c | INT_OR@0x4a2674, MULTIEQUAL@0x4a267c |
| fVar15 | (register, 0x5000, 4) | 0x4a243c | FLOAT_ADD@0x4a244c |
| iVar10 | (unique, 0x3b200, 4) | 0x4a2500 | COPY@0x4a2544, INT_SLESSEQUAL@0x4a2648, INT_SLESS@0x4a26cc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x4a2558 | INDIRECT@0x4a25a4, MULTIEQUAL@0x4a25dc |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x4a25d4 | INDIRECT@0x4a25d4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x4a25dc | INDIRECT@0x4a25e4 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x4a2614 | MULTIEQUAL@0x4a263c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x4a263c | MULTIEQUAL@0x4a264c, MULTIEQUAL@0x4a26d0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x4a264c | INDIRECT@0x4a2670, MULTIEQUAL@0x4a267c |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x4a267c | INDIRECT@0x4a2698, MULTIEQUAL@0x4a26a0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x4a26a0 | INDIRECT@0x4a26b8, MULTIEQUAL@0x4a26c0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x4a26c0 | MULTIEQUAL@0x4a264c, MULTIEQUAL@0x4a26d0 |
| local_b8 | (stack, 0xffffffffffffff48, 8) | 0x4a26d0 | MULTIEQUAL@0x4a263c |
| iVar11 | (unique, 0x3b200, 4) | 0x4a2528 | COPY@0x4a2544, INT_SLESS@0x4a261c, INT_SLESS@0x4a26dc |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x4a2614 | CAST@0x4a2698 |
| uVar12 | (register, 0x40a8, 4) | 0x4a263c | CALL@0x4a2670, CALL@0x4a2698, CALL@0x4a26b8, INT_ADD@0x4a26d8, CAST@0x4a26dc |
| this | (register, 0x4000, 8) | 0x4a25d4 | CALL@0x4a25d4 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | 0x4a2558 | INDIRECT@0x4a25a4, MULTIEQUAL@0x4a25dc |
| local_a8 | (stack, 0xffffffffffffff60, 4) | 0x4a25d4 | INDIRECT@0x4a25d4 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | 0x4a25dc | INDIRECT@0x4a25e4 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | 0x4a2614 | MULTIEQUAL@0x4a263c |
| local_a8 | (stack, 0xffffffffffffff60, 4) | 0x4a263c | MULTIEQUAL@0x4a264c, MULTIEQUAL@0x4a26d0 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | 0x4a264c | INDIRECT@0x4a2670, MULTIEQUAL@0x4a267c |
| local_a8 | (stack, 0xffffffffffffff60, 4) | 0x4a267c | INDIRECT@0x4a2698, MULTIEQUAL@0x4a26a0 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | 0x4a26a0 | INDIRECT@0x4a26b8, MULTIEQUAL@0x4a26c0 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | 0x4a26c0 | MULTIEQUAL@0x4a264c, MULTIEQUAL@0x4a26d0 |
| local_a8 | (stack, 0xffffffffffffff60, 4) | 0x4a26d0 | MULTIEQUAL@0x4a263c |
| pBox | (register, 0x4010, 8) | 0x4a26d0 | MULTIEQUAL@0x4a263c |
| pBox | (register, 0x4010, 8) | 0x4a264c | INDIRECT@0x4a2670, CALL@0x4a2670, MULTIEQUAL@0x4a267c |
| pBox | (register, 0x4010, 8) | 0x4a263c | MULTIEQUAL@0x4a264c, MULTIEQUAL@0x4a26d0 |
| pBox | (register, 0x4010, 8) | 0x4a26c0 | MULTIEQUAL@0x4a264c, MULTIEQUAL@0x4a26d0 |
| pBox | (register, 0x4010, 8) | 0x4a26a0 | INDIRECT@0x4a26b8, CALL@0x4a26b8, MULTIEQUAL@0x4a26c0 |
| pBox | (register, 0x4010, 8) | 0x4a267c | INDIRECT@0x4a2698, CALL@0x4a2698, MULTIEQUAL@0x4a26a0 |
| pBox | (register, 0x4010, 8) | 0x4a2614 | MULTIEQUAL@0x4a263c |
| pBox | (register, 0x4010, 8) | 0x4a25dc | INDIRECT@0x4a25e4 |
| pBox | (register, 0x4010, 8) | 0x4a2558 | INDIRECT@0x4a25a4, MULTIEQUAL@0x4a25dc |
| pBox | (register, 0x4010, 8) | 0x4a25d4 | INDIRECT@0x4a25d4 |

### SSA Def-Use Graph

Nodes: 138 | Edges: 374

## Decompiler AST

Nodes: 1218 | Edges: 1217

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4a23d8 | — |
| block_1 | BlockNode | B1 | 0x4a2420 | — |
| block_2 | BlockNode | B2 | 0x4a2424 | — |
| block_3 | BlockNode | B3 | 0x4a2428 | — |
| block_4 | BlockNode | B4 | 0x4a242c | — |
| block_5 | BlockNode | B5 | 0x4a2438 | — |
| block_6 | BlockNode | B6 | 0x4a243c | — |
| block_7 | BlockNode | B7 | 0x4a2500 | — |
| block_8 | BlockNode | B8 | 0x4a2500 | — |
| block_9 | BlockNode | B9 | 0x4a2528 | — |
| block_10 | BlockNode | B10 | 0x4a2528 | — |
| block_11 | BlockNode | B11 | 0x4a2550 | — |
| block_12 | BlockNode | B12 | 0x4a2548 | — |
| block_13 | BlockNode | B13 | 0x4a2558 | — |
| block_14 | BlockNode | B14 | 0x4a25a0 | — |
| block_15 | BlockNode | B15 | 0x4a25c0 | — |
| block_16 | BlockNode | B16 | 0x4a25d4 | — |
| block_17 | BlockNode | B17 | 0x4a25dc | — |
| block_18 | BlockNode | B18 | 0x4a2610 | — |
| block_19 | BlockNode | B19 | 0x4a25ec | — |
| block_20 | BlockNode | B20 | 0x4a2614 | — |
| block_21 | BlockNode | B21 | 0x4a2628 | — |
| block_22 | BlockNode | B22 | 0x4a263c | — |
| block_23 | BlockNode | B23 | 0x4a264c | — |
| block_24 | BlockNode | B24 | 0x4a2654 | — |
| block_25 | BlockNode | B25 | 0x4a267c | — |
| block_26 | BlockNode | B26 | 0x4a2680 | — |
| block_27 | BlockNode | B27 | 0x4a26a0 | — |
| block_28 | BlockNode | B28 | 0x4a26a4 | — |
| block_29 | BlockNode | B29 | 0x4a26c0 | — |
| block_30 | BlockNode | B30 | 0x4a26d0 | — |
| block_31 | BlockNode | B31 | 0x4a2620 | — |
| block_32 | BlockNode | B32 | 0x4a26e0 | — |
| stmt_0 | StmtNode | load | 0x4a2408 | 0 |
| expr_1 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000022e, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4a2408 | 1 |
| expr_3 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4a2408 | 2 |
| expr_5 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4a2408 | 3 |
| expr_7 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4a2408 | 4 |
| expr_9 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4a2408 | 5 |
| expr_11 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4a2408 | 6 |
| expr_13 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4a2408 | 7 |
| expr_15 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4a2408 | 8 |
| expr_17 | ExprNode | (unique, 0x1000022e, 8) (unique, 0x100001de, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4a2408 | 9 |
| expr_19 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001e6, 8), (const, 0x4, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4a240c | 10 |
| expr_21 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4a240c | 11 |
| expr_23 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x4a240c | 12 |
| expr_25 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4a240c | 13 |
| expr_27 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4a240c | 14 |
| expr_29 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4a240c | 15 |
| expr_31 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4a240c | 16 |
| expr_33 | ExprNode | (unique, 0x100001f6, 8) (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4a240c | 17 |
| expr_35 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x1000018e, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4a240c | 18 |
| expr_37 | ExprNode | (unique, 0x1000023e, 8) (unique, 0x100001f6, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4a240c | 19 |
| expr_39 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001fe, 8), (const, 0x4, 8) | — | — |
| stmt_40 | StmtNode | load | 0x4a2410 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_42 | StmtNode | load | 0x4a2410 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4a2410 | 22 |
| expr_45 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4a2410 | 23 |
| expr_47 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4a2410 | 24 |
| expr_49 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x4a2410 | 25 |
| expr_51 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000d6, 8), (const, 0xc, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x4a2410 | 26 |
| expr_53 | ExprNode | (unique, 0x1000020e, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4a2410 | 27 |
| expr_55 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000020e, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | load | 0x4a2414 | 28 |
| expr_57 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x4a2414 | 29 |
| expr_59 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4a2414 | 30 |
| expr_61 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x4a2414 | 31 |
| expr_63 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4a2414 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x4a241c | 33 |
| expr_67 | ExprNode | (unique, 0x100002dd, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0... | — | — |
| stmt_68 | StmtNode | assignment | 0x4a241c | 34 |
| expr_69 | ExprNode | (register, 0x5200, 4) (unique, 0x100002dd, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4a2420 | 35 |
| expr_71 | ExprNode | (unique, 0x177b00, 1) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x4a2420 | 36 |
| expr_73 | ExprNode | None (ram, 0x4a2424, 1), (unique, 0x177b00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x4a2420 | 37 |
| expr_75 | ExprNode | (unique, 0x10000291, 4) (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4a2420 | 38 |
| expr_77 | ExprNode | (unique, 0x10000295, 4) (register, 0x5080, 4) | — | — |
| stmt_78 | StmtNode | call | 0x4a2424 | 39 |
| expr_79 | ExprNode | (unique, 0x100002e1, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0... | — | — |
| stmt_80 | StmtNode | assignment | 0x4a2424 | 40 |
| expr_81 | ExprNode | (register, 0x5040, 4) (unique, 0x10000291, 4), (unique, 0x10000295, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4a2424 | 41 |
| expr_83 | ExprNode | (register, 0x5080, 4) (unique, 0x100002e1, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4a2428 | 42 |
| expr_85 | ExprNode | (unique, 0x177b00, 1) (register, 0x5060, 4), (register, 0x50a0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x4a2428 | 43 |
| expr_87 | ExprNode | None (ram, 0x4a242c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4a2428 | 44 |
| expr_89 | ExprNode | (unique, 0x10000299, 4) (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4a2428 | 45 |
| expr_91 | ExprNode | (unique, 0x1000029d, 4) (register, 0x50a0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4a242c | 46 |
| expr_93 | ExprNode | (register, 0x5140, 4) (register, 0x5080, 4), (register, 0x5020, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4a242c | 47 |
| expr_95 | ExprNode | (register, 0x5060, 4) (unique, 0x10000299, 4), (unique, 0x1000029d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4a2430 | 48 |
| expr_97 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_98 | StmtNode | call | 0x4a2434 | 49 |
| expr_99 | ExprNode | (unique, 0x100002e5, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_100 | StmtNode | assignment | 0x4a2434 | 50 |
| expr_101 | ExprNode | (register, 0x50a0, 4) (unique, 0x100002e5, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4a2438 | 51 |
| expr_103 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x4a2438 | 52 |
| expr_105 | ExprNode | None (ram, 0x4a243c, 1), (unique, 0x177b00, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x4a2438 | 53 |
| expr_107 | ExprNode | (unique, 0x10000289, 4) (register, 0x5000, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4a2438 | 54 |
| expr_109 | ExprNode | (unique, 0x1000028d, 4) (register, 0x50c0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4a243c | 55 |
| expr_111 | ExprNode | (register, 0x5100, 4) (register, 0x5200, 4), (register, 0x5020, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4a243c | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (unique, 0x10000289, 4), (unique, 0x1000028d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4a2440 | 57 |
| expr_115 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4a2444 | 58 |
| expr_117 | ExprNode | (register, 0x5060, 4) (register, 0x5160, 4), (register, 0x5140, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4a2448 | 59 |
| expr_119 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4a244c | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4a2450 | 61 |
| expr_123 | ExprNode | (register, 0x5020, 4) (register, 0x5120, 4), (register, 0x5100, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4a2454 | 62 |
| expr_125 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4a2454 | 63 |
| expr_127 | ExprNode | (register, 0x50a0, 4) (register, 0x5140, 4), (unique, 0x176400, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4a2458 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4a245c | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4a2460 | 66 |
| expr_133 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4a2460 | 67 |
| expr_135 | ExprNode | (register, 0x5080, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4a2464 | 68 |
| expr_137 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4a2464 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4a2468 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4a2468 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4a246c | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4a246c | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4a2470 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4a2474 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4a2478 | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4a247c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x4a2484 | 78 |
| expr_157 | ExprNode | (register, 0x4010, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | call | 0x4a2494 | 79 |
| expr_159 | ExprNode | None (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (unique... | — | — |
| stmt_160 | StmtNode | assignment | 0x4a2494 | 80 |
| expr_161 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0xee, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4a2494 | 81 |
| expr_163 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0xee, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4a2494 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xee, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4a2494 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xee, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4a2494 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff58, 4) (register, 0x5080, 4), (const, 0xee, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4a2494 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff5c, 4) (register, 0x50a0, 4), (const, 0xee, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4a2494 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff60, 4) (register, 0x5040, 4), (const, 0xee, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4a2494 | 87 |
| expr_175 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0xee, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4a2494 | 88 |
| expr_177 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0xee, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4a2494 | 89 |
| expr_179 | ExprNode | (ram, 0x95ebee, 1) (ram, 0x95ebee, 1), (const, 0xee, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4a2494 | 90 |
| expr_181 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0xee, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4a2494 | 91 |
| expr_183 | ExprNode | (ram, 0xa76058, 4) (ram, 0xa76058, 4), (const, 0xee, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4a2494 | 92 |
| expr_185 | ExprNode | (ram, 0xa7605c, 4) (ram, 0xa7605c, 4), (const, 0xee, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4a2494 | 93 |
| expr_187 | ExprNode | (ram, 0xa76060, 4) (ram, 0xa76060, 4), (const, 0xee, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4a2494 | 94 |
| expr_189 | ExprNode | (ram, 0xa76064, 4) (ram, 0xa76064, 4), (const, 0xee, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4a2494 | 95 |
| expr_191 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0xee, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4a2494 | 96 |
| expr_193 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0xee, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4a24b0 | 97 |
| expr_195 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (const, 0x42480000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4a24b8 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x42700000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4a24c4 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (register, 0x5140, 4), (const, 0x42480000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4a24c8 | 100 |
| expr_201 | ExprNode | (register, 0x5080, 4) (register, 0x5120, 4), (const, 0x42480000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4a24cc | 101 |
| expr_203 | ExprNode | (register, 0x4048, 4) (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4a24d4 | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x42700000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4a24d8 | 103 |
| expr_207 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x42700000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4a24dc | 104 |
| expr_209 | ExprNode | (unique, 0x8100, 4) (unique, 0x100002e9, 4), (const, 0x1f, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4a24dc | 105 |
| expr_211 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4a24dc | 106 |
| expr_213 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4a24dc | 107 |
| expr_215 | ExprNode | (unique, 0x100002e9, 4) (register, 0x4048, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4a24e0 | 108 |
| expr_217 | ExprNode | (register, 0x4068, 4) (register, 0x5060, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4a24ec | 109 |
| expr_219 | ExprNode | (register, 0x4048, 4) (register, 0x5080, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4a24f4 | 110 |
| expr_221 | ExprNode | (unique, 0x8100, 4) (unique, 0x100002ed, 4), (const, 0x1f, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4a24f4 | 111 |
| expr_223 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4a24f4 | 112 |
| expr_225 | ExprNode | (unique, 0x2b900, 4) (register, 0x4068, 4), (unique, 0x2b700, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4a24f4 | 113 |
| expr_227 | ExprNode | (unique, 0x100002ed, 4) (register, 0x4068, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4a2500 | 114 |
| expr_229 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4048, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x4a2500 | 115 |
| expr_231 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x4a2500 | 116 |
| expr_233 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4a2500 | 117 |
| expr_235 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (unique, 0x3b200, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4a2510 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5160, 4), (const, 0x42480000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4a2514 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42700000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4a2518 | 120 |
| expr_241 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4a2528 | 121 |
| expr_243 | ExprNode | (unique, 0x3d00, 1) (const, 0x76, 4), (register, 0x4058, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x4a2528 | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x4a2528 | 123 |
| expr_247 | ExprNode | (unique, 0x3b200, 4) (const, 0x77, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4a2528 | 124 |
| expr_249 | ExprNode | (unique, 0x3b200, 4) (register, 0x4058, 4), (unique, 0x3b200, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4a2530 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (ram, 0xd18350, 2), (const, 0xffff, 2) | — | — |
| stmt_252 | StmtNode | branch | 0x4a2544 | 126 |
| expr_253 | ExprNode | None (ram, 0x4a2550, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x4a2544 | 127 |
| expr_255 | ExprNode | (unique, 0x100002cd, 4) (unique, 0x2b900, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4a2544 | 128 |
| expr_257 | ExprNode | (unique, 0x100002d1, 4) (unique, 0x2b900, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4a2544 | 129 |
| expr_259 | ExprNode | (unique, 0x100002d5, 4) (unique, 0x3b200, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4a2544 | 130 |
| expr_261 | ExprNode | (unique, 0x100002d9, 4) (unique, 0x3b200, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4a2548 | 131 |
| expr_263 | ExprNode | (unique, 0x22f00, 2) (ram, 0xd18350, 2), (const, 0x1, 2) | — | — |
| stmt_264 | StmtNode | branch | 0x4a254c | 132 |
| expr_265 | ExprNode | None (ram, 0x4a2558, 1) | — | — |
| stmt_266 | StmtNode | call | 0x4a2550 | 133 |
| expr_267 | ExprNode | None (ram, 0x330a60, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x4a2550 | 134 |
| expr_269 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x2e3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4a2550 | 135 |
| expr_271 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0x2e3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4a2550 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x2e3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4a2550 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x2e3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4a2550 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x2e3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4a2550 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x2e3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4a2550 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x2e3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4a2550 | 141 |
| expr_283 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x2e3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4a2550 | 142 |
| expr_285 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x2e3, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4a2550 | 143 |
| expr_287 | ExprNode | (ram, 0x95ebee, 1) (ram, 0x95ebee, 1), (const, 0x2e3, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4a2550 | 144 |
| expr_289 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0x2e3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4a2550 | 145 |
| expr_291 | ExprNode | (ram, 0xa76058, 4) (unique, 0x100002cd, 4), (const, 0x2e3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4a2550 | 146 |
| expr_293 | ExprNode | (ram, 0xa7605c, 4) (unique, 0x100002d1, 4), (const, 0x2e3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4a2550 | 147 |
| expr_295 | ExprNode | (ram, 0xa76060, 4) (unique, 0x100002d5, 4), (const, 0x2e3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4a2550 | 148 |
| expr_297 | ExprNode | (ram, 0xa76064, 4) (unique, 0x100002d9, 4), (const, 0x2e3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4a2550 | 149 |
| expr_299 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x2e3, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4a2550 | 150 |
| expr_301 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x2e3, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4a2554 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 2) (const, 0x1, 2) | — | — |
| stmt_304 | StmtNode | assignment | 0x4a2558 | 152 |
| expr_305 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4010, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x4a2558 | 153 |
| expr_307 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (ram, 0xa76080, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4a2558 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x4a2558 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x4a2558 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x4a2558 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x4a2558 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x4a2558 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 2) (unique, 0x22f00, 2), (register, 0x4040, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x4a2558 | 160 |
| expr_321 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4a2558 | 161 |
| expr_323 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4a2558 | 162 |
| expr_325 | ExprNode | (ram, 0x95ebee, 1) (ram, 0x95ebee, 1), (ram, 0x95ebee, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4a2558 | 163 |
| expr_327 | ExprNode | (ram, 0xa76058, 4) (unique, 0x100002cd, 4), (ram, 0xa76058, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4a2558 | 164 |
| expr_329 | ExprNode | (ram, 0xa7605c, 4) (unique, 0x100002d1, 4), (ram, 0xa7605c, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4a2558 | 165 |
| expr_331 | ExprNode | (ram, 0xa76060, 4) (unique, 0x100002d5, 4), (ram, 0xa76060, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4a2558 | 166 |
| expr_333 | ExprNode | (ram, 0xa76064, 4) (unique, 0x100002d9, 4), (ram, 0xa76064, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4a2558 | 167 |
| expr_335 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x4a2558 | 168 |
| expr_337 | ExprNode | (unique, 0x1000027e, 1) (ram, 0x95ebec, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x4a2558 | 169 |
| expr_339 | ExprNode | (unique, 0x1000027f, 1) (ram, 0x95ebed, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x4a2558 | 170 |
| expr_341 | ExprNode | (unique, 0x10000280, 1) (ram, 0x95ebee, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x4a2558 | 171 |
| expr_343 | ExprNode | (unique, 0x10000281, 8) (ram, 0xcdcaf8, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x4a2598 | 172 |
| expr_345 | ExprNode | (ram, 0xa76000, 4) (const, 0x0, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4a259c | 173 |
| expr_347 | ExprNode | (unique, 0x31400, 1) (ram, 0xcdcaf8, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x4a259c | 174 |
| expr_349 | ExprNode | None (ram, 0x4a25dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_350 | StmtNode | call | 0x4a25a4 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4a25a4 | 176 |
| expr_353 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1b2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4a25a4 | 177 |
| expr_355 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0x1b2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4a25a4 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x1b2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4a25a4 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1b2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4a25a4 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1b2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4a25a4 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1b2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4a25a4 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1b2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4a25a4 | 183 |
| expr_367 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x1b2, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4a25a4 | 184 |
| expr_369 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x1b2, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4a25a4 | 185 |
| expr_371 | ExprNode | (ram, 0x95ebee, 1) (ram, 0x95ebee, 1), (const, 0x1b2, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4a25a4 | 186 |
| expr_373 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0x1b2, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4a25a4 | 187 |
| expr_375 | ExprNode | (ram, 0xa76058, 4) (ram, 0xa76058, 4), (const, 0x1b2, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4a25a4 | 188 |
| expr_377 | ExprNode | (ram, 0xa7605c, 4) (ram, 0xa7605c, 4), (const, 0x1b2, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4a25a4 | 189 |
| expr_379 | ExprNode | (ram, 0xa76060, 4) (ram, 0xa76060, 4), (const, 0x1b2, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4a25a4 | 190 |
| expr_381 | ExprNode | (ram, 0xa76064, 4) (ram, 0xa76064, 4), (const, 0x1b2, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4a25a4 | 191 |
| expr_383 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x1b2, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4a25a4 | 192 |
| expr_385 | ExprNode | (ram, 0xd18350, 2) (register, 0x4040, 2), (const, 0x1b2, 4) | — | — |
| stmt_386 | StmtNode | load | 0x4a25ac | 193 |
| expr_387 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x4a25ac | 194 |
| expr_389 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x4a25ac | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (const, 0x538, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x4a25b4 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | call | 0x4a25b8 | 197 |
| expr_395 | ExprNode | (unique, 0x100002f1, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2... | — | — |
| stmt_396 | StmtNode | assignment | 0x4a25b8 | 198 |
| expr_397 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1bf, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4a25b8 | 199 |
| expr_399 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0x1bf, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4a25b8 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x1bf, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4a25b8 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1bf, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4a25b8 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1bf, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4a25b8 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1bf, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4a25b8 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1bf, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4a25b8 | 205 |
| expr_411 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x1bf, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x4a25b8 | 206 |
| expr_413 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x1bf, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x4a25b8 | 207 |
| expr_415 | ExprNode | (ram, 0x95ebee, 1) (ram, 0x95ebee, 1), (const, 0x1bf, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4a25b8 | 208 |
| expr_417 | ExprNode | (ram, 0xa76000, 4) (ram, 0xa76000, 4), (const, 0x1bf, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4a25b8 | 209 |
| expr_419 | ExprNode | (ram, 0xa76058, 4) (ram, 0xa76058, 4), (const, 0x1bf, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4a25b8 | 210 |
| expr_421 | ExprNode | (ram, 0xa7605c, 4) (ram, 0xa7605c, 4), (const, 0x1bf, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4a25b8 | 211 |
| expr_423 | ExprNode | (ram, 0xa76060, 4) (ram, 0xa76060, 4), (const, 0x1bf, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4a25b8 | 212 |
| expr_425 | ExprNode | (ram, 0xa76064, 4) (ram, 0xa76064, 4), (const, 0x1bf, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4a25b8 | 213 |
| expr_427 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x1bf, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4a25b8 | 214 |
| expr_429 | ExprNode | (ram, 0xd18350, 2) (ram, 0xd18350, 2), (const, 0x1bf, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4a25b8 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (unique, 0x100002f1, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x4a25bc | 216 |
| expr_433 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x4a25bc | 217 |
| expr_435 | ExprNode | None (ram, 0x4a25d4, 1), (unique, 0x31400, 1) | — | — |
| stmt_436 | StmtNode | load | 0x4a25c0 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x4a25c0 | 219 |
| expr_439 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x4a25c0 | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011e, 8), (const, 0x538, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x4a25c8 | 221 |
| expr_443 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | call | 0x4a25cc | 222 |
| expr_445 | ExprNode | (unique, 0x100002f9, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2... | — | — |
| stmt_446 | StmtNode | assignment | 0x4a25cc | 223 |
| expr_447 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1cd, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4a25cc | 224 |
| expr_449 | ExprNode | (ram, 0xa76080, 1) (ram, 0xa76080, 1), (const, 0x1cd, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4a25cc | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x1cd, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4a25cc | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4a25cc | 227 |
| expr_455 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4a25cc | 228 |
| expr_457 | ExprNode | (stack, 0xffffffffffffff5c, 4) (stack, 0xffffffffffffff5c, 4), (const, 0x1cd, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4a25cc | 229 |
| expr_459 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x1cd, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4a25cc | 230 |
| expr_461 | ExprNode | (ram, 0x95ebec, 1) (ram, 0x95ebec, 1), (const, 0x1cd, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4a25cc | 231 |
| expr_463 | ExprNode | (ram, 0x95ebed, 1) (ram, 0x95ebed, 1), (const, 0x1cd, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4a25cc | 232 |
| expr_465 | ExprNode | (ram, 0x95ebee, 1) (ram, 0x95ebee, 1), (const, 0x1cd, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4a2408 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000022e, 8) | exact |
| 1 | 0x4a2408 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 2 | 0x4a2408 | (unique, 0x10000096, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4a2408 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4a2408 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4a2408 | (unique, 0x10000176, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 6 | 0x4a2408 | (unique, 0x100001de, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x4a2408 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 8 | 0x4a2408 | (unique, 0x1000022e, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (unique, 0x100001de, 8), (const, 0x0, 8) | inferred |
| 9 | 0x4a2408 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001e6, 8), (const, 0x4, 8) | inferred |
| 10 | 0x4a240c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 11 | 0x4a240c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 12 | 0x4a240c | (unique, 0x100000ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x4a240c | (unique, 0x100000b6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 14 | 0x4a240c | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 15 | 0x4a240c | (unique, 0x1000018e, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4a240c | (unique, 0x100001f6, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (unique, 0x10000186, 8), (const, 0x0, 8) | inferred |
| 17 | 0x4a240c | (unique, 0x100001fe, 8) = ptrsub((unique, 0x1000018e, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x1000018e, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4a240c | (unique, 0x1000023e, 8) = ptrsub((unique, 0x100001f6, 8), (const, 0x0, 8)) | (unique, 0x1000023e, 8) | (unique, 0x100001f6, 8), (const, 0x0, 8) | inferred |
| 19 | 0x4a240c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001fe, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001fe, 8), (const, 0x4, 8) | inferred |
| 20 | 0x4a2410 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 21 | 0x4a2410 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 22 | 0x4a2410 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x4a2410 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x4a2410 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 25 | 0x4a2410 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0xc, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000d6, 8), (const, 0xc, 8) | inferred |
| 26 | 0x4a2410 | (unique, 0x1000020e, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x1000020e, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 27 | 0x4a2410 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000020e, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000020e, 8), (const, 0x8, 8) | inferred |
| 28 | 0x4a2414 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 29 | 0x4a2414 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000e6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4a2414 | (unique, 0x100001b6, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 31 | 0x4a2414 | (unique, 0x1000021e, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x1000021e, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 32 | 0x4a2414 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | inferred |
| 33 | 0x4a241c | (unique, 0x100002dd, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x100002dd, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 34 | 0x4a241c | (register, 0x5200, 4) = cast((unique, 0x100002dd, 4)) | (register, 0x5200, 4) | (unique, 0x100002dd, 4) | inferred |
| 35 | 0x4a2420 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x177b00, 1) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 36 | 0x4a2420 | if ((unique, 0x177b00, 1)) goto (ram, 0x4a2424, 1) |  | (ram, 0x4a2424, 1), (unique, 0x177b00, 1) | inferred |
| 37 | 0x4a2420 | (unique, 0x10000291, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000291, 4) | (register, 0x5040, 4) | inferred |
| 38 | 0x4a2420 | (unique, 0x10000295, 4) = copy((register, 0x5080, 4)) | (unique, 0x10000295, 4) | (register, 0x5080, 4) | inferred |
| 39 | 0x4a2424 | (unique, 0x100002e1, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x100002e1, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 40 | 0x4a2424 | (register, 0x5040, 4) = phi((unique, 0x10000291, 4), (unique, 0x10000295, 4)) | (register, 0x5040, 4) | (unique, 0x10000291, 4), (unique, 0x10000295, 4) | inferred |
| 41 | 0x4a2424 | (register, 0x5080, 4) = cast((unique, 0x100002e1, 4)) | (register, 0x5080, 4) | (unique, 0x100002e1, 4) | inferred |
| 42 | 0x4a2428 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x50a0, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (register, 0x50a0, 4) | inferred |
| 43 | 0x4a2428 | if ((unique, 0x177b00, 1)) goto (ram, 0x4a242c, 1) |  | (ram, 0x4a242c, 1), (unique, 0x177b00, 1) | inferred |
| 44 | 0x4a2428 | (unique, 0x10000299, 4) = copy((register, 0x5060, 4)) | (unique, 0x10000299, 4) | (register, 0x5060, 4) | inferred |
| 45 | 0x4a2428 | (unique, 0x1000029d, 4) = copy((register, 0x50a0, 4)) | (unique, 0x1000029d, 4) | (register, 0x50a0, 4) | inferred |
| 46 | 0x4a242c | (register, 0x5140, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x4a242c | (register, 0x5060, 4) = phi((unique, 0x10000299, 4), (unique, 0x1000029d, 4)) | (register, 0x5060, 4) | (unique, 0x10000299, 4), (unique, 0x1000029d, 4) | inferred |
| 48 | 0x4a2430 | (register, 0x5160, 4) = float_add((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 49 | 0x4a2434 | (unique, 0x100002e5, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x100002e5, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 50 | 0x4a2434 | (register, 0x50a0, 4) = cast((unique, 0x100002e5, 4)) | (register, 0x50a0, 4) | (unique, 0x100002e5, 4) | inferred |
| 51 | 0x4a2438 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 52 | 0x4a2438 | if ((unique, 0x177b00, 1)) goto (ram, 0x4a243c, 1) |  | (ram, 0x4a243c, 1), (unique, 0x177b00, 1) | inferred |
| 53 | 0x4a2438 | (unique, 0x10000289, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000289, 4) | (register, 0x5000, 4) | inferred |
| 54 | 0x4a2438 | (unique, 0x1000028d, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000028d, 4) | (register, 0x50c0, 4) | inferred |
| 55 | 0x4a243c | (register, 0x5100, 4) = float_sub((register, 0x5200, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5200, 4), (register, 0x5020, 4) | inferred |
| 56 | 0x4a243c | (register, 0x5000, 4) = phi((unique, 0x10000289, 4), (unique, 0x1000028d, 4)) | (register, 0x5000, 4) | (unique, 0x10000289, 4), (unique, 0x1000028d, 4) | inferred |
| 57 | 0x4a2440 | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 58 | 0x4a2444 | (register, 0x5060, 4) = float_sub((register, 0x5160, 4), (register, 0x5140, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x5140, 4) | inferred |
| 59 | 0x4a2448 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x4a244c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 61 | 0x4a2450 | (register, 0x5020, 4) = float_sub((register, 0x5120, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5100, 4) | inferred |
| 62 | 0x4a2454 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 63 | 0x4a2454 | (register, 0x50a0, 4) = float_add((register, 0x5140, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4), (unique, 0x176400, 4) | inferred |
| 64 | 0x4a2458 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 65 | 0x4a245c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 66 | 0x4a2460 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 67 | 0x4a2460 | (register, 0x5080, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 68 | 0x4a2464 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x4a2464 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 70 | 0x4a2468 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 71 | 0x4a2468 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x4a246c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x4a246c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x4a2470 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 75 | 0x4a2474 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 76 | 0x4a2478 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 77 | 0x4a247c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 78 | 0x4a2484 | (register, 0x4010, 8) = copy((const, 0x0, 8)) | (register, 0x4010, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x4a2494 | (ram, 0x32b450, 8)((unique, 0x23700, 8), (register, 0x5000, 4), (unique, 0x23700, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0xff, 1)) |  | (ram, 0x32b450, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (u... | inferred |
| 80 | 0x4a2494 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0xee, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0xee, 4) | inferred |
| 81 | 0x4a2494 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0xee, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0xee, 4) | inferred |
| 82 | 0x4a2494 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xee, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xee, 4) | inferred |
| 83 | 0x4a2494 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xee, 4) | inferred |
| 84 | 0x4a2494 | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5080, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5080, 4), (const, 0xee, 4) | inferred |
| 85 | 0x4a2494 | (stack, 0xffffffffffffff5c, 4) = indirect((register, 0x50a0, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff5c, 4) | (register, 0x50a0, 4), (const, 0xee, 4) | inferred |
| 86 | 0x4a2494 | (stack, 0xffffffffffffff60, 4) = indirect((register, 0x5040, 4), (const, 0xee, 4)) | (stack, 0xffffffffffffff60, 4) | (register, 0x5040, 4), (const, 0xee, 4) | inferred |
| 87 | 0x4a2494 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0xee, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0xee, 4) | inferred |
| 88 | 0x4a2494 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0xee, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0xee, 4) | inferred |
| 89 | 0x4a2494 | (ram, 0x95ebee, 1) = indirect((ram, 0x95ebee, 1), (const, 0xee, 4)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (const, 0xee, 4) | inferred |
| 90 | 0x4a2494 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0xee, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0xee, 4) | inferred |
| 91 | 0x4a2494 | (ram, 0xa76058, 4) = indirect((ram, 0xa76058, 4), (const, 0xee, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (const, 0xee, 4) | inferred |
| 92 | 0x4a2494 | (ram, 0xa7605c, 4) = indirect((ram, 0xa7605c, 4), (const, 0xee, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (const, 0xee, 4) | inferred |
| 93 | 0x4a2494 | (ram, 0xa76060, 4) = indirect((ram, 0xa76060, 4), (const, 0xee, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (const, 0xee, 4) | inferred |
| 94 | 0x4a2494 | (ram, 0xa76064, 4) = indirect((ram, 0xa76064, 4), (const, 0xee, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (const, 0xee, 4) | inferred |
| 95 | 0x4a2494 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0xee, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0xee, 4) | inferred |
| 96 | 0x4a2494 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0xee, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0xee, 4) | inferred |
| 97 | 0x4a24b0 | (register, 0x5040, 4) = float_div((register, 0x5100, 4), (const, 0x42480000, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (const, 0x42480000, 4) | inferred |
| 98 | 0x4a24b8 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (const, 0x42700000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x42700000, 4) | inferred |
| 99 | 0x4a24c4 | (register, 0x5060, 4) = float_div((register, 0x5140, 4), (const, 0x42480000, 4)) | (register, 0x5060, 4) | (register, 0x5140, 4), (const, 0x42480000, 4) | inferred |
| 100 | 0x4a24c8 | (register, 0x5080, 4) = float_div((register, 0x5120, 4), (const, 0x42480000, 4)) | (register, 0x5080, 4) | (register, 0x5120, 4), (const, 0x42480000, 4) | inferred |
| 101 | 0x4a24cc | (register, 0x4048, 4) = trunc((register, 0x5040, 4)) | (register, 0x4048, 4) | (register, 0x5040, 4) | inferred |
| 102 | 0x4a24d4 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (const, 0x42700000, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x42700000, 4) | inferred |
| 103 | 0x4a24d8 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (const, 0x42700000, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x42700000, 4) | inferred |
| 104 | 0x4a24dc | (unique, 0x8100, 4) = int_sright((unique, 0x100002e9, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100002e9, 4), (const, 0x1f, 4) | inferred |
| 105 | 0x4a24dc | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 106 | 0x4a24dc | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 107 | 0x4a24dc | (unique, 0x100002e9, 4) = cast((register, 0x4048, 4)) | (unique, 0x100002e9, 4) | (register, 0x4048, 4) | inferred |
| 108 | 0x4a24e0 | (register, 0x4068, 4) = trunc((register, 0x5060, 4)) | (register, 0x4068, 4) | (register, 0x5060, 4) | inferred |
| 109 | 0x4a24ec | (register, 0x4048, 4) = trunc((register, 0x5080, 4)) | (register, 0x4048, 4) | (register, 0x5080, 4) | inferred |
| 110 | 0x4a24f4 | (unique, 0x8100, 4) = int_sright((unique, 0x100002ed, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x100002ed, 4), (const, 0x1f, 4) | inferred |
| 111 | 0x4a24f4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 112 | 0x4a24f4 | (unique, 0x2b900, 4) = int_and((register, 0x4068, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4068, 4), (unique, 0x2b700, 4) | inferred |
| 113 | 0x4a24f4 | (unique, 0x100002ed, 4) = cast((register, 0x4068, 4)) | (unique, 0x100002ed, 4) | (register, 0x4068, 4) | inferred |
| 114 | 0x4a2500 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4048, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4048, 4) | inferred |
| 115 | 0x4a2500 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 116 | 0x4a2500 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 117 | 0x4a2500 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (unique, 0x3b200, 4) | inferred |
| 118 | 0x4a2510 | (register, 0x5000, 4) = float_div((register, 0x5160, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (const, 0x42480000, 4) | inferred |
| 119 | 0x4a2514 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x42700000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42700000, 4) | inferred |
| 120 | 0x4a2518 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x4a2528 | (unique, 0x3d00, 1) = int_sless((const, 0x76, 4), (register, 0x4058, 4)) | (unique, 0x3d00, 1) | (const, 0x76, 4), (register, 0x4058, 4) | inferred |
| 122 | 0x4a2528 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 123 | 0x4a2528 | (unique, 0x3b200, 4) = copy((const, 0x77, 4)) | (unique, 0x3b200, 4) | (const, 0x77, 4) | inferred |
| 124 | 0x4a2528 | (unique, 0x3b200, 4) = phi((register, 0x4058, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (register, 0x4058, 4), (unique, 0x3b200, 4) | inferred |
| 125 | 0x4a2530 | (register, 0x108, 1) = int_equal((ram, 0xd18350, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (ram, 0xd18350, 2), (const, 0xffff, 2) | inferred |
| 126 | 0x4a2544 | if ((register, 0x108, 1)) goto (ram, 0x4a2550, 1) |  | (ram, 0x4a2550, 1), (register, 0x108, 1) | inferred |
| 127 | 0x4a2544 | (unique, 0x100002cd, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100002cd, 4) | (unique, 0x2b900, 4) | inferred |
| 128 | 0x4a2544 | (unique, 0x100002d1, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100002d1, 4) | (unique, 0x2b900, 4) | inferred |
| 129 | 0x4a2544 | (unique, 0x100002d5, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100002d5, 4) | (unique, 0x3b200, 4) | inferred |
| 130 | 0x4a2544 | (unique, 0x100002d9, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100002d9, 4) | (unique, 0x3b200, 4) | inferred |
| 131 | 0x4a2548 | (unique, 0x22f00, 2) = (ram, 0xd18350, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd18350, 2), (const, 0x1, 2) | exact |
| 132 | 0x4a254c | branch((ram, 0x4a2558, 1)) |  | (ram, 0x4a2558, 1) | inferred |
| 133 | 0x4a2550 | (ram, 0x330a60, 8)() |  | (ram, 0x330a60, 8) | inferred |
| 134 | 0x4a2550 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x2e3, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x2e3, 4) | inferred |
| 135 | 0x4a2550 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x2e3, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x2e3, 4) | inferred |
| 136 | 0x4a2550 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x2e3, 4) | inferred |
| 137 | 0x4a2550 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2e3, 4) | inferred |
| 138 | 0x4a2550 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2e3, 4) | inferred |
| 139 | 0x4a2550 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2e3, 4) | inferred |
| 140 | 0x4a2550 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2e3, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2e3, 4) | inferred |
| 141 | 0x4a2550 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x2e3, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x2e3, 4) | inferred |
| 142 | 0x4a2550 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x2e3, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x2e3, 4) | inferred |
| 143 | 0x4a2550 | (ram, 0x95ebee, 1) = indirect((ram, 0x95ebee, 1), (const, 0x2e3, 4)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (const, 0x2e3, 4) | inferred |
| 144 | 0x4a2550 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x2e3, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x2e3, 4) | inferred |
| 145 | 0x4a2550 | (ram, 0xa76058, 4) = indirect((unique, 0x100002cd, 4), (const, 0x2e3, 4)) | (ram, 0xa76058, 4) | (unique, 0x100002cd, 4), (const, 0x2e3, 4) | inferred |
| 146 | 0x4a2550 | (ram, 0xa7605c, 4) = indirect((unique, 0x100002d1, 4), (const, 0x2e3, 4)) | (ram, 0xa7605c, 4) | (unique, 0x100002d1, 4), (const, 0x2e3, 4) | inferred |
| 147 | 0x4a2550 | (ram, 0xa76060, 4) = indirect((unique, 0x100002d5, 4), (const, 0x2e3, 4)) | (ram, 0xa76060, 4) | (unique, 0x100002d5, 4), (const, 0x2e3, 4) | inferred |
| 148 | 0x4a2550 | (ram, 0xa76064, 4) = indirect((unique, 0x100002d9, 4), (const, 0x2e3, 4)) | (ram, 0xa76064, 4) | (unique, 0x100002d9, 4), (const, 0x2e3, 4) | inferred |
| 149 | 0x4a2550 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2e3, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2e3, 4) | inferred |
| 150 | 0x4a2550 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2e3, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2e3, 4) | inferred |
| 151 | 0x4a2554 | (register, 0x4040, 2) = copy((const, 0x1, 2)) | (register, 0x4040, 2) | (const, 0x1, 2) | inferred |
| 152 | 0x4a2558 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 153 | 0x4a2558 | (ram, 0xa76080, 1) = phi((ram, 0xa76080, 1), (ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (ram, 0xa76080, 1) | inferred |
| 154 | 0x4a2558 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 155 | 0x4a2558 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 156 | 0x4a2558 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 157 | 0x4a2558 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 158 | 0x4a2558 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 159 | 0x4a2558 | (register, 0x4040, 2) = phi((unique, 0x22f00, 2), (register, 0x4040, 2)) | (register, 0x4040, 2) | (unique, 0x22f00, 2), (register, 0x4040, 2) | inferred |
| 160 | 0x4a2558 | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | inferred |
| 161 | 0x4a2558 | (ram, 0x95ebed, 1) = phi((ram, 0x95ebed, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | inferred |
| 162 | 0x4a2558 | (ram, 0x95ebee, 1) = phi((ram, 0x95ebee, 1), (ram, 0x95ebee, 1)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (ram, 0x95ebee, 1) | inferred |
| 163 | 0x4a2558 | (ram, 0xa76058, 4) = phi((unique, 0x100002cd, 4), (ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (unique, 0x100002cd, 4), (ram, 0xa76058, 4) | inferred |
| 164 | 0x4a2558 | (ram, 0xa7605c, 4) = phi((unique, 0x100002d1, 4), (ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (unique, 0x100002d1, 4), (ram, 0xa7605c, 4) | inferred |
| 165 | 0x4a2558 | (ram, 0xa76060, 4) = phi((unique, 0x100002d5, 4), (ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (unique, 0x100002d5, 4), (ram, 0xa76060, 4) | inferred |
| 166 | 0x4a2558 | (ram, 0xa76064, 4) = phi((unique, 0x100002d9, 4), (ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (unique, 0x100002d9, 4), (ram, 0xa76064, 4) | inferred |
| 167 | 0x4a2558 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 168 | 0x4a2558 | (unique, 0x1000027e, 1) = copy((ram, 0x95ebec, 1)) | (unique, 0x1000027e, 1) | (ram, 0x95ebec, 1) | inferred |
| 169 | 0x4a2558 | (unique, 0x1000027f, 1) = copy((ram, 0x95ebed, 1)) | (unique, 0x1000027f, 1) | (ram, 0x95ebed, 1) | inferred |
| 170 | 0x4a2558 | (unique, 0x10000280, 1) = copy((ram, 0x95ebee, 1)) | (unique, 0x10000280, 1) | (ram, 0x95ebee, 1) | inferred |
| 171 | 0x4a2558 | (unique, 0x10000281, 8) = copy((ram, 0xcdcaf8, 8)) | (unique, 0x10000281, 8) | (ram, 0xcdcaf8, 8) | inferred |
| 172 | 0x4a2598 | (ram, 0xa76000, 4) = copy((const, 0x0, 4)) | (ram, 0xa76000, 4) | (const, 0x0, 4) | inferred |
| 173 | 0x4a259c | (unique, 0x31400, 1) = int_equal((ram, 0xcdcaf8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (ram, 0xcdcaf8, 8), (const, 0x0, 8) | inferred |
| 174 | 0x4a259c | if ((unique, 0x31400, 1)) goto (ram, 0x4a25dc, 1) |  | (ram, 0x4a25dc, 1), (unique, 0x31400, 1) | inferred |
| 175 | 0x4a25a4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 176 | 0x4a25a4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x1b2, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1b2, 4) | inferred |
| 177 | 0x4a25a4 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x1b2, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x1b2, 4) | inferred |
| 178 | 0x4a25a4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1b2, 4) | inferred |
| 179 | 0x4a25a4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1b2, 4) | inferred |
| 180 | 0x4a25a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1b2, 4) | inferred |
| 181 | 0x4a25a4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1b2, 4) | inferred |
| 182 | 0x4a25a4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1b2, 4) | inferred |
| 183 | 0x4a25a4 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x1b2, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x1b2, 4) | inferred |
| 184 | 0x4a25a4 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x1b2, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x1b2, 4) | inferred |
| 185 | 0x4a25a4 | (ram, 0x95ebee, 1) = indirect((ram, 0x95ebee, 1), (const, 0x1b2, 4)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (const, 0x1b2, 4) | inferred |
| 186 | 0x4a25a4 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x1b2, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x1b2, 4) | inferred |
| 187 | 0x4a25a4 | (ram, 0xa76058, 4) = indirect((ram, 0xa76058, 4), (const, 0x1b2, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (const, 0x1b2, 4) | inferred |
| 188 | 0x4a25a4 | (ram, 0xa7605c, 4) = indirect((ram, 0xa7605c, 4), (const, 0x1b2, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (const, 0x1b2, 4) | inferred |
| 189 | 0x4a25a4 | (ram, 0xa76060, 4) = indirect((ram, 0xa76060, 4), (const, 0x1b2, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (const, 0x1b2, 4) | inferred |
| 190 | 0x4a25a4 | (ram, 0xa76064, 4) = indirect((ram, 0xa76064, 4), (const, 0x1b2, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (const, 0x1b2, 4) | inferred |
| 191 | 0x4a25a4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1b2, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1b2, 4) | inferred |
| 192 | 0x4a25a4 | (ram, 0xd18350, 2) = indirect((register, 0x4040, 2), (const, 0x1b2, 4)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (const, 0x1b2, 4) | inferred |
| 193 | 0x4a25ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x4a25ac | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x4a25ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (const, 0x538, 8) | inferred |
| 196 | 0x4a25b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 197 | 0x4a25b8 | (unique, 0x100002f1, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bd, 4)) | (unique, 0x100002f1, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bd, 4) | inferred |
| 198 | 0x4a25b8 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x1bf, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1bf, 4) | inferred |
| 199 | 0x4a25b8 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x1bf, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x1bf, 4) | inferred |
| 200 | 0x4a25b8 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1bf, 4) | inferred |
| 201 | 0x4a25b8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1bf, 4) | inferred |
| 202 | 0x4a25b8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1bf, 4) | inferred |
| 203 | 0x4a25b8 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1bf, 4) | inferred |
| 204 | 0x4a25b8 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1bf, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1bf, 4) | inferred |
| 205 | 0x4a25b8 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x1bf, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x1bf, 4) | inferred |
| 206 | 0x4a25b8 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x1bf, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x1bf, 4) | inferred |
| 207 | 0x4a25b8 | (ram, 0x95ebee, 1) = indirect((ram, 0x95ebee, 1), (const, 0x1bf, 4)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (const, 0x1bf, 4) | inferred |
| 208 | 0x4a25b8 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x1bf, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x1bf, 4) | inferred |
| 209 | 0x4a25b8 | (ram, 0xa76058, 4) = indirect((ram, 0xa76058, 4), (const, 0x1bf, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (const, 0x1bf, 4) | inferred |
| 210 | 0x4a25b8 | (ram, 0xa7605c, 4) = indirect((ram, 0xa7605c, 4), (const, 0x1bf, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (const, 0x1bf, 4) | inferred |
| 211 | 0x4a25b8 | (ram, 0xa76060, 4) = indirect((ram, 0xa76060, 4), (const, 0x1bf, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (const, 0x1bf, 4) | inferred |
| 212 | 0x4a25b8 | (ram, 0xa76064, 4) = indirect((ram, 0xa76064, 4), (const, 0x1bf, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (const, 0x1bf, 4) | inferred |
| 213 | 0x4a25b8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1bf, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1bf, 4) | inferred |
| 214 | 0x4a25b8 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1bf, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1bf, 4) | inferred |
| 215 | 0x4a25b8 | (register, 0x4000, 8) = cast((unique, 0x100002f1, 8)) | (register, 0x4000, 8) | (unique, 0x100002f1, 8) | inferred |
| 216 | 0x4a25bc | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x4a25bc | if ((unique, 0x31400, 1)) goto (ram, 0x4a25d4, 1) |  | (ram, 0x4a25d4, 1), (unique, 0x31400, 1) | inferred |
| 218 | 0x4a25c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x4a25c0 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x4a25c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011e, 8), (const, 0x538, 8) | inferred |
| 221 | 0x4a25c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 222 | 0x4a25cc | (unique, 0x100002f9, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2bc, 4)) | (unique, 0x100002f9, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2bc, 4) | inferred |
| 223 | 0x4a25cc | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x1cd, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1cd, 4) | inferred |
| 224 | 0x4a25cc | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x1cd, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x1cd, 4) | inferred |
| 225 | 0x4a25cc | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1cd, 4) | inferred |
| 226 | 0x4a25cc | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4) | inferred |
| 227 | 0x4a25cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4) | inferred |
| 228 | 0x4a25cc | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1cd, 4) | inferred |
| 229 | 0x4a25cc | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1cd, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1cd, 4) | inferred |
| 230 | 0x4a25cc | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x1cd, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x1cd, 4) | inferred |
| 231 | 0x4a25cc | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x1cd, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x1cd, 4) | inferred |
| 232 | 0x4a25cc | (ram, 0x95ebee, 1) = indirect((ram, 0x95ebee, 1), (const, 0x1cd, 4)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (const, 0x1cd, 4) | inferred |
| 233 | 0x4a25cc | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x1cd, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x1cd, 4) | inferred |
| 234 | 0x4a25cc | (ram, 0xa76058, 4) = indirect((ram, 0xa76058, 4), (const, 0x1cd, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (const, 0x1cd, 4) | inferred |
| 235 | 0x4a25cc | (ram, 0xa7605c, 4) = indirect((ram, 0xa7605c, 4), (const, 0x1cd, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (const, 0x1cd, 4) | inferred |
| 236 | 0x4a25cc | (ram, 0xa76060, 4) = indirect((ram, 0xa76060, 4), (const, 0x1cd, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (const, 0x1cd, 4) | inferred |
| 237 | 0x4a25cc | (ram, 0xa76064, 4) = indirect((ram, 0xa76064, 4), (const, 0x1cd, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (const, 0x1cd, 4) | inferred |
| 238 | 0x4a25cc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1cd, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1cd, 4) | inferred |
| 239 | 0x4a25cc | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1cd, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1cd, 4) | inferred |
| 240 | 0x4a25cc | (register, 0x4000, 8) = cast((unique, 0x100002f9, 8)) | (register, 0x4000, 8) | (unique, 0x100002f9, 8) | inferred |
| 241 | 0x4a25d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x4a25d0 | if ((unique, 0x31600, 1)) goto (ram, 0x4a25dc, 1) |  | (ram, 0x4a25dc, 1), (unique, 0x31600, 1) | inferred |
| 243 | 0x4a25d4 | (unique, 0x10000301, 8) = (ram, 0x321590, 8)((register, 0x4000, 8)) | (unique, 0x10000301, 8) | (ram, 0x321590, 8), (register, 0x4000, 8) | inferred |
| 244 | 0x4a25d4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 245 | 0x4a25d4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x1d1, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1d1, 4) | inferred |
| 246 | 0x4a25d4 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 247 | 0x4a25d4 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x1d1, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x1d1, 4) | inferred |
| 248 | 0x4a25d4 | (ram, 0xa76080, 1) = phi((ram, 0xa76080, 1), (ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (ram, 0xa76080, 1) | inferred |
| 249 | 0x4a25d4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1d1, 4) | inferred |
| 250 | 0x4a25d4 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 251 | 0x4a25d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1d1, 4) | inferred |
| 252 | 0x4a25d4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 253 | 0x4a25d4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d1, 4) | inferred |
| 254 | 0x4a25d4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 255 | 0x4a25d4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1d1, 4) | inferred |
| 256 | 0x4a25d4 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 257 | 0x4a25d4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1d1, 4) | inferred |
| 258 | 0x4a25d4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 259 | 0x4a25d4 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x1d1, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x1d1, 4) | inferred |
| 260 | 0x4a25d4 | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | inferred |
| 261 | 0x4a25d4 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x1d1, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x1d1, 4) | inferred |
| 262 | 0x4a25d4 | (ram, 0x95ebed, 1) = phi((ram, 0x95ebed, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | inferred |
| 263 | 0x4a25d4 | (ram, 0x95ebee, 1) = indirect((ram, 0x95ebee, 1), (const, 0x1d1, 4)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (const, 0x1d1, 4) | inferred |
| 264 | 0x4a25d4 | (ram, 0x95ebee, 1) = phi((ram, 0x95ebee, 1), (ram, 0x95ebee, 1)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (ram, 0x95ebee, 1) | inferred |
| 265 | 0x4a25d4 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x1d1, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x1d1, 4) | inferred |
| 266 | 0x4a25d4 | (ram, 0xa76000, 4) = phi((ram, 0xa76000, 4), (ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (ram, 0xa76000, 4) | inferred |
| 267 | 0x4a25d4 | (ram, 0xa76058, 4) = indirect((ram, 0xa76058, 4), (const, 0x1d1, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (const, 0x1d1, 4) | inferred |
| 268 | 0x4a25d4 | (ram, 0xa76058, 4) = phi((ram, 0xa76058, 4), (ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (ram, 0xa76058, 4) | inferred |
| 269 | 0x4a25d4 | (ram, 0xa7605c, 4) = indirect((ram, 0xa7605c, 4), (const, 0x1d1, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (const, 0x1d1, 4) | inferred |
| 270 | 0x4a25d4 | (ram, 0xa7605c, 4) = phi((ram, 0xa7605c, 4), (ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | inferred |
| 271 | 0x4a25d4 | (ram, 0xa76060, 4) = indirect((ram, 0xa76060, 4), (const, 0x1d1, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (const, 0x1d1, 4) | inferred |
| 272 | 0x4a25d4 | (ram, 0xa76060, 4) = phi((ram, 0xa76060, 4), (ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (ram, 0xa76060, 4) | inferred |
| 273 | 0x4a25d4 | (ram, 0xa76064, 4) = indirect((ram, 0xa76064, 4), (const, 0x1d1, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (const, 0x1d1, 4) | inferred |
| 274 | 0x4a25d4 | (ram, 0xa76064, 4) = phi((ram, 0xa76064, 4), (ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (ram, 0xa76064, 4) | inferred |
| 275 | 0x4a25d4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1d1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1d1, 4) | inferred |
| 276 | 0x4a25d4 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 277 | 0x4a25d4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1d1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1d1, 4) | inferred |
| 278 | 0x4a25d4 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 279 | 0x4a25d4 | (register, 0x4000, 8) = cast((unique, 0x10000301, 8)) | (register, 0x4000, 8) | (unique, 0x10000301, 8) | inferred |
| 280 | 0x4a25dc | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 281 | 0x4a25dc | (ram, 0xa76080, 1) = phi((ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (ram, 0xa76080, 1), (ram, 0xa76080, 1) | inferred |
| 282 | 0x4a25dc | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 283 | 0x4a25dc | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 284 | 0x4a25dc | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 285 | 0x4a25dc | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4), (st... | inferred |
| 286 | 0x4a25dc | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (st... | inferred |
| 287 | 0x4a25dc | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | inferred |
| 288 | 0x4a25dc | (ram, 0x95ebed, 1) = phi((ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | inferred |
| 289 | 0x4a25dc | (ram, 0x95ebee, 1) = phi((ram, 0x95ebee, 1), (ram, 0x95ebee, 1), (ram, 0x95ebee, 1)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (ram, 0x95ebee, 1), (ram, 0x95ebee, 1) | inferred |
| 290 | 0x4a25dc | (ram, 0xa76000, 4) = phi((ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (ram, 0xa76000, 4), (ram, 0xa76000, 4) | inferred |
| 291 | 0x4a25dc | (ram, 0xa76058, 4) = phi((ram, 0xa76058, 4), (ram, 0xa76058, 4), (ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (ram, 0xa76058, 4), (ram, 0xa76058, 4) | inferred |
| 292 | 0x4a25dc | (ram, 0xa7605c, 4) = phi((ram, 0xa7605c, 4), (ram, 0xa7605c, 4), (ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | inferred |
| 293 | 0x4a25dc | (ram, 0xa76060, 4) = phi((ram, 0xa76060, 4), (ram, 0xa76060, 4), (ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (ram, 0xa76060, 4), (ram, 0xa76060, 4) | inferred |
| 294 | 0x4a25dc | (ram, 0xa76064, 4) = phi((ram, 0xa76064, 4), (ram, 0xa76064, 4), (ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (ram, 0xa76064, 4), (ram, 0xa76064, 4) | inferred |
| 295 | 0x4a25dc | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (register, 0x4000, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (register, 0x4000, 8) | inferred |
| 296 | 0x4a25dc | (ram, 0xd18350, 2) = phi((register, 0x4040, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (register, 0x4040, 2), (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 297 | 0x4a25e4 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0x0, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0x0, 4), (const, 0x0, 1) | inferred |
| 298 | 0x4a25e4 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x1d9, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1d9, 4) | inferred |
| 299 | 0x4a25e4 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x1d9, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x1d9, 4) | inferred |
| 300 | 0x4a25e4 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x1d9, 4) | inferred |
| 301 | 0x4a25e4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1d9, 4) | inferred |
| 302 | 0x4a25e4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1d9, 4) | inferred |
| 303 | 0x4a25e4 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1d9, 4) | inferred |
| 304 | 0x4a25e4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1d9, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1d9, 4) | inferred |
| 305 | 0x4a25e4 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x1d9, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x1d9, 4) | inferred |
| 306 | 0x4a25e4 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x1d9, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x1d9, 4) | inferred |
| 307 | 0x4a25e4 | (ram, 0x95ebee, 1) = indirect((ram, 0x95ebee, 1), (const, 0x1d9, 4)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (const, 0x1d9, 4) | inferred |
| 308 | 0x4a25e4 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x1d9, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x1d9, 4) | inferred |
| 309 | 0x4a25e4 | (ram, 0xa76058, 4) = indirect((ram, 0xa76058, 4), (const, 0x1d9, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (const, 0x1d9, 4) | inferred |
| 310 | 0x4a25e4 | (ram, 0xa7605c, 4) = indirect((ram, 0xa7605c, 4), (const, 0x1d9, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (const, 0x1d9, 4) | inferred |
| 311 | 0x4a25e4 | (ram, 0xa76060, 4) = indirect((ram, 0xa76060, 4), (const, 0x1d9, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (const, 0x1d9, 4) | inferred |
| 312 | 0x4a25e4 | (ram, 0xa76064, 4) = indirect((ram, 0xa76064, 4), (const, 0x1d9, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (const, 0x1d9, 4) | inferred |
| 313 | 0x4a25e4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1d9, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1d9, 4) | inferred |
| 314 | 0x4a25e4 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1d9, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1d9, 4) | inferred |
| 315 | 0x4a25e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 316 | 0x4a25e8 | if ((unique, 0x31600, 1)) goto (ram, 0x4a2610, 1) |  | (ram, 0x4a2610, 1), (unique, 0x31600, 1) | inferred |
| 317 | 0x4a25f0 | (register, 0x4000, 8) = (ram, 0x324050, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x324050, 8), (const, 0x0, 4) | inferred |
| 318 | 0x4a25f0 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x1df, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1df, 4) | inferred |
| 319 | 0x4a25f0 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x1df, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x1df, 4) | inferred |
| 320 | 0x4a25f0 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1df, 4) | inferred |
| 321 | 0x4a25f0 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x1df, 4) | inferred |
| 322 | 0x4a25f0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x1df, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x1df, 4) | inferred |
| 323 | 0x4a25f0 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x1df, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x1df, 4) | inferred |
| 324 | 0x4a25f0 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x1df, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x1df, 4) | inferred |
| 325 | 0x4a25f0 | (ram, 0x95ebee, 1) = indirect((ram, 0x95ebee, 1), (const, 0x1df, 4)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (const, 0x1df, 4) | inferred |
| 326 | 0x4a25f0 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x1df, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x1df, 4) | inferred |
| 327 | 0x4a25f0 | (ram, 0xa76058, 4) = indirect((ram, 0xa76058, 4), (const, 0x1df, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (const, 0x1df, 4) | inferred |
| 328 | 0x4a25f0 | (ram, 0xa7605c, 4) = indirect((ram, 0xa7605c, 4), (const, 0x1df, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (const, 0x1df, 4) | inferred |
| 329 | 0x4a25f0 | (ram, 0xa76060, 4) = indirect((ram, 0xa76060, 4), (const, 0x1df, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (const, 0x1df, 4) | inferred |
| 330 | 0x4a25f0 | (ram, 0xa76064, 4) = indirect((ram, 0xa76064, 4), (const, 0x1df, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (const, 0x1df, 4) | inferred |
| 331 | 0x4a25f0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1df, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1df, 4) | inferred |
| 332 | 0x4a25f0 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x1df, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x1df, 4) | inferred |
| 333 | 0x4a25f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x4a25f4 | (unique, 0x10000136, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x4a25f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000136, 8), (const, 0x8, 8) | inferred |
| 336 | 0x4a25fc | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x4a25fc | (unique, 0x10000266, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 338 | 0x4a25fc | (unique, 0x1000026e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x4a25fc | (unique, 0x10000276, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x4, 8)) | (unique, 0x10000276, 8) | (unique, 0x1000026e, 8), (const, 0x4, 8) | inferred |
| 340 | 0x4a25fc | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 341 | 0x4a25fc | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000266, 8) | exact |
| 342 | 0x4a25fc | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 343 | 0x4a2604 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff48, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff48, 8) | inferred |
| 344 | 0x4a260c | branch((ram, 0x4a2614, 1)) |  | (ram, 0x4a2614, 1) | inferred |
| 345 | 0x4a2610 | (stack, 0xffffffffffffff38, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x0, 8) | inferred |
| 346 | 0x4a2614 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 347 | 0x4a2614 | (ram, 0xa76080, 1) = phi((ram, 0xa76080, 1), (ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (ram, 0xa76080, 1) | inferred |
| 348 | 0x4a2614 | (stack, 0xffffffffffffff38, 8) = phi((unique, 0x23700, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (unique, 0x23700, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 349 | 0x4a2614 | (stack, 0xffffffffffffff48, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 350 | 0x4a2614 | (stack, 0xffffffffffffff50, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 351 | 0x4a2614 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 352 | 0x4a2614 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 353 | 0x4a2614 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 354 | 0x4a2614 | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | inferred |
| 355 | 0x4a2614 | (ram, 0x95ebed, 1) = phi((ram, 0x95ebed, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | inferred |
| 356 | 0x4a2614 | (ram, 0x95ebee, 1) = phi((ram, 0x95ebee, 1), (ram, 0x95ebee, 1)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (ram, 0x95ebee, 1) | inferred |
| 357 | 0x4a2614 | (ram, 0xa76000, 4) = phi((ram, 0xa76000, 4), (ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (ram, 0xa76000, 4) | inferred |
| 358 | 0x4a2614 | (ram, 0xa76058, 4) = phi((ram, 0xa76058, 4), (ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (ram, 0xa76058, 4) | inferred |
| 359 | 0x4a2614 | (ram, 0xa7605c, 4) = phi((ram, 0xa7605c, 4), (ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | inferred |
| 360 | 0x4a2614 | (ram, 0xa76060, 4) = phi((ram, 0xa76060, 4), (ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (ram, 0xa76060, 4) | inferred |
| 361 | 0x4a2614 | (ram, 0xa76064, 4) = phi((ram, 0xa76064, 4), (ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (ram, 0xa76064, 4) | inferred |
| 362 | 0x4a2614 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 363 | 0x4a2614 | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 364 | 0x4a261c | (unique, 0x2b00, 1) = int_sless((unique, 0x3b200, 4), (unique, 0x10000309, 4)) | (unique, 0x2b00, 1) | (unique, 0x3b200, 4), (unique, 0x10000309, 4) | inferred |
| 365 | 0x4a261c | if ((unique, 0x2b00, 1)) goto (ram, 0x4a2628, 1) |  | (ram, 0x4a2628, 1), (unique, 0x2b00, 1) | inferred |
| 366 | 0x4a261c | (unique, 0x10000309, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000309, 4) | (unique, 0x2b900, 4) | inferred |
| 367 | 0x4a2620 | (register, 0x40d0, 1) = copy((const, 0x0, 1)) | (register, 0x40d0, 1) | (const, 0x0, 1) | inferred |
| 368 | 0x4a2624 | branch((ram, 0x4a26e0, 1)) |  | (ram, 0x4a26e0, 1) | inferred |
| 369 | 0x4a262c | (register, 0x40d0, 1) = copy((const, 0x0, 1)) | (register, 0x40d0, 1) | (const, 0x0, 1) | inferred |
| 370 | 0x4a2634 | (unique, 0x78c00, 4) = (unique, 0x2b900, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x2b900, 4), (const, 0x1, 4) | exact |
| 371 | 0x4a2638 | (unique, 0x100002a1, 4) = copy((unique, 0x2b900, 4)) | (unique, 0x100002a1, 4) | (unique, 0x2b900, 4) | inferred |
| 372 | 0x4a263c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 373 | 0x4a263c | (register, 0x40a8, 4) = phi((unique, 0x100002a1, 4), (unique, 0x100002a5, 4)) | (register, 0x40a8, 4) | (unique, 0x100002a1, 4), (unique, 0x100002a5, 4) | inferred |
| 374 | 0x4a263c | (ram, 0xa76080, 1) = phi((ram, 0xa76080, 1), (ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (ram, 0xa76080, 1) | inferred |
| 375 | 0x4a263c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 376 | 0x4a263c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 377 | 0x4a263c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 378 | 0x4a263c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 379 | 0x4a263c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 380 | 0x4a263c | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (register, 0x40d0, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (register, 0x40d0, 1) | inferred |
| 381 | 0x4a263c | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | inferred |
| 382 | 0x4a263c | (ram, 0x95ebed, 1) = phi((ram, 0x95ebed, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | inferred |
| 383 | 0x4a263c | (ram, 0x95ebee, 1) = phi((ram, 0x95ebee, 1), (ram, 0x95ebee, 1)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (ram, 0x95ebee, 1) | inferred |
| 384 | 0x4a263c | (ram, 0xa76000, 4) = phi((ram, 0xa76000, 4), (ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (ram, 0xa76000, 4) | inferred |
| 385 | 0x4a263c | (ram, 0xa76058, 4) = phi((ram, 0xa76058, 4), (ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (ram, 0xa76058, 4) | inferred |
| 386 | 0x4a263c | (ram, 0xa7605c, 4) = phi((ram, 0xa7605c, 4), (ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | inferred |
| 387 | 0x4a263c | (ram, 0xa76060, 4) = phi((ram, 0xa76060, 4), (ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (ram, 0xa76060, 4) | inferred |
| 388 | 0x4a263c | (ram, 0xa76064, 4) = phi((ram, 0xa76064, 4), (ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (ram, 0xa76064, 4) | inferred |
| 389 | 0x4a263c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 390 | 0x4a263c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 391 | 0x4a2648 | (unique, 0x2800, 1) = int_slessequal((unique, 0x1000030d, 4), (unique, 0x3b200, 4)) | (unique, 0x2800, 1) | (unique, 0x1000030d, 4), (unique, 0x3b200, 4) | inferred |
| 392 | 0x4a2648 | if ((unique, 0x2800, 1)) goto (ram, 0x4a26d0, 1) |  | (ram, 0x4a26d0, 1), (unique, 0x2800, 1) | inferred |
| 393 | 0x4a2648 | (unique, 0x100002a9, 4) = copy((unique, 0x78c00, 4)) | (unique, 0x100002a9, 4) | (unique, 0x78c00, 4) | inferred |
| 394 | 0x4a2648 | (unique, 0x1000030d, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x1000030d, 4) | (unique, 0x2b900, 4) | inferred |
| 395 | 0x4a264c | (unique, 0x22f00, 4) = (register, 0x40c8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | exact |
| 396 | 0x4a264c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 397 | 0x4a264c | (register, 0x40c8, 4) = phi((unique, 0x100002a9, 4), (unique, 0x22f00, 4)) | (register, 0x40c8, 4) | (unique, 0x100002a9, 4), (unique, 0x22f00, 4) | inferred |
| 398 | 0x4a264c | (ram, 0xa76080, 1) = phi((ram, 0xa76080, 1), (ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (ram, 0xa76080, 1) | inferred |
| 399 | 0x4a264c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 400 | 0x4a264c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 401 | 0x4a264c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 402 | 0x4a264c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 403 | 0x4a264c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 404 | 0x4a264c | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (register, 0x40d0, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (register, 0x40d0, 1) | inferred |
| 405 | 0x4a264c | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | inferred |
| 406 | 0x4a264c | (ram, 0x95ebed, 1) = phi((ram, 0x95ebed, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | inferred |
| 407 | 0x4a264c | (ram, 0x95ebee, 1) = phi((ram, 0x95ebee, 1), (ram, 0x95ebee, 1)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (ram, 0x95ebee, 1) | inferred |
| 408 | 0x4a264c | (ram, 0xa76000, 4) = phi((ram, 0xa76000, 4), (ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (ram, 0xa76000, 4) | inferred |
| 409 | 0x4a264c | (ram, 0xa76058, 4) = phi((ram, 0xa76058, 4), (ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (ram, 0xa76058, 4) | inferred |
| 410 | 0x4a264c | (ram, 0xa7605c, 4) = phi((ram, 0xa7605c, 4), (ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | inferred |
| 411 | 0x4a264c | (ram, 0xa76060, 4) = phi((ram, 0xa76060, 4), (ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (ram, 0xa76060, 4) | inferred |
| 412 | 0x4a264c | (ram, 0xa76064, 4) = phi((ram, 0xa76064, 4), (ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (ram, 0xa76064, 4) | inferred |
| 413 | 0x4a264c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 414 | 0x4a264c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 415 | 0x4a2650 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000280, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000280, 1), (const, 0x0, 1) | inferred |
| 416 | 0x4a2650 | if ((unique, 0x31500, 1)) goto (ram, 0x4a267c, 1) |  | (ram, 0x4a267c, 1), (unique, 0x31500, 1) | inferred |
| 417 | 0x4a2658 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 418 | 0x4a266c | (ram, 0xa76080, 1) = copy((const, 0x1, 1)) | (ram, 0xa76080, 1) | (const, 0x1, 1) | inferred |
| 419 | 0x4a2670 | (register, 0x4000, 1) = (ram, 0x4a14c0, 8)((unique, 0x22f00, 4), (register, 0x40a8, 4), (register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x4a14c0, 8), (unique, 0x22f00, 4), (register, 0x40a8, 4), (r... | inferred |
| 420 | 0x4a2670 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x28a, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x28a, 4) | inferred |
| 421 | 0x4a2670 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x28a, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x28a, 4) | inferred |
| 422 | 0x4a2670 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x28a, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x28a, 4) | inferred |
| 423 | 0x4a2670 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x28a, 4) | inferred |
| 424 | 0x4a2670 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x28a, 4) | inferred |
| 425 | 0x4a2670 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x28a, 4) | inferred |
| 426 | 0x4a2670 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x28a, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x28a, 4) | inferred |
| 427 | 0x4a2670 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x28a, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x28a, 4) | inferred |
| 428 | 0x4a2670 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x28a, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x28a, 4) | inferred |
| 429 | 0x4a2670 | (ram, 0x95ebee, 1) = indirect((ram, 0x95ebee, 1), (const, 0x28a, 4)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (const, 0x28a, 4) | inferred |
| 430 | 0x4a2670 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x28a, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x28a, 4) | inferred |
| 431 | 0x4a2670 | (ram, 0xa76058, 4) = indirect((ram, 0xa76058, 4), (const, 0x28a, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (const, 0x28a, 4) | inferred |
| 432 | 0x4a2670 | (ram, 0xa7605c, 4) = indirect((ram, 0xa7605c, 4), (const, 0x28a, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (const, 0x28a, 4) | inferred |
| 433 | 0x4a2670 | (ram, 0xa76060, 4) = indirect((ram, 0xa76060, 4), (const, 0x28a, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (const, 0x28a, 4) | inferred |
| 434 | 0x4a2670 | (ram, 0xa76064, 4) = indirect((ram, 0xa76064, 4), (const, 0x28a, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (const, 0x28a, 4) | inferred |
| 435 | 0x4a2670 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x28a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x28a, 4) | inferred |
| 436 | 0x4a2670 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x28a, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x28a, 4) | inferred |
| 437 | 0x4a2674 | (unique, 0x10000311, 1) = int_or((register, 0x40d0, 1), (register, 0x4000, 1)) | (unique, 0x10000311, 1) | (register, 0x40d0, 1), (register, 0x4000, 1) | inferred |
| 438 | 0x4a2674 | (unique, 0x5a100, 1) = cast((unique, 0x10000311, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000311, 1) | inferred |
| 439 | 0x4a2678 | (ram, 0xa76080, 1) = copy((const, 0x0, 1)) | (ram, 0xa76080, 1) | (const, 0x0, 1) | inferred |
| 440 | 0x4a267c | (unique, 0x31500, 1) = int_notequal((unique, 0x1000027e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000027e, 1), (const, 0x0, 1) | inferred |
| 441 | 0x4a267c | if ((unique, 0x31500, 1)) goto (ram, 0x4a26a0, 1) |  | (ram, 0x4a26a0, 1), (unique, 0x31500, 1) | inferred |
| 442 | 0x4a267c | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 443 | 0x4a267c | (ram, 0xa76080, 1) = phi((ram, 0xa76080, 1), (ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (ram, 0xa76080, 1) | inferred |
| 444 | 0x4a267c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 445 | 0x4a267c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 446 | 0x4a267c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 447 | 0x4a267c | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 448 | 0x4a267c | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 449 | 0x4a267c | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (unique, 0x5a100, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (unique, 0x5a100, 1) | inferred |
| 450 | 0x4a267c | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | inferred |
| 451 | 0x4a267c | (ram, 0x95ebed, 1) = phi((ram, 0x95ebed, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | inferred |
| 452 | 0x4a267c | (ram, 0x95ebee, 1) = phi((ram, 0x95ebee, 1), (ram, 0x95ebee, 1)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (ram, 0x95ebee, 1) | inferred |
| 453 | 0x4a267c | (ram, 0xa76000, 4) = phi((ram, 0xa76000, 4), (ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (ram, 0xa76000, 4) | inferred |
| 454 | 0x4a267c | (ram, 0xa76058, 4) = phi((ram, 0xa76058, 4), (ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (ram, 0xa76058, 4) | inferred |
| 455 | 0x4a267c | (ram, 0xa7605c, 4) = phi((ram, 0xa7605c, 4), (ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | inferred |
| 456 | 0x4a267c | (ram, 0xa76060, 4) = phi((ram, 0xa76060, 4), (ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (ram, 0xa76060, 4) | inferred |
| 457 | 0x4a267c | (ram, 0xa76064, 4) = phi((ram, 0xa76064, 4), (ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (ram, 0xa76064, 4) | inferred |
| 458 | 0x4a267c | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 459 | 0x4a267c | (ram, 0xd18350, 2) = phi((ram, 0xd18350, 2), (ram, 0xd18350, 2)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (ram, 0xd18350, 2) | inferred |
| 460 | 0x4a2684 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff68, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff68, 8) | inferred |
| 461 | 0x4a2698 | (register, 0x4000, 1) = (ram, 0x4a1e64, 8)((unique, 0x22f00, 4), (register, 0x40a8, 4), (register, 0x4010, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000312, 8)) | (register, 0x4000, 1) | (ram, 0x4a1e64, 8), (unique, 0x22f00, 4), (register, 0x40a8, 4), (r... | inferred |
| 462 | 0x4a2698 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x2a1, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x2a1, 4) | inferred |
| 463 | 0x4a2698 | (ram, 0xa76080, 1) = indirect((ram, 0xa76080, 1), (const, 0x2a1, 4)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (const, 0x2a1, 4) | inferred |
| 464 | 0x4a2698 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x2a1, 4) | inferred |
| 465 | 0x4a2698 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2a1, 4) | inferred |
| 466 | 0x4a2698 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x2a1, 4) | inferred |
| 467 | 0x4a2698 | (stack, 0xffffffffffffff5c, 4) = indirect((stack, 0xffffffffffffff5c, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (const, 0x2a1, 4) | inferred |
| 468 | 0x4a2698 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2a1, 4) | inferred |
| 469 | 0x4a2698 | (ram, 0x95ebec, 1) = indirect((ram, 0x95ebec, 1), (const, 0x2a1, 4)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (const, 0x2a1, 4) | inferred |
| 470 | 0x4a2698 | (ram, 0x95ebed, 1) = indirect((ram, 0x95ebed, 1), (const, 0x2a1, 4)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (const, 0x2a1, 4) | inferred |
| 471 | 0x4a2698 | (ram, 0x95ebee, 1) = indirect((ram, 0x95ebee, 1), (const, 0x2a1, 4)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (const, 0x2a1, 4) | inferred |
| 472 | 0x4a2698 | (ram, 0xa76000, 4) = indirect((ram, 0xa76000, 4), (const, 0x2a1, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (const, 0x2a1, 4) | inferred |
| 473 | 0x4a2698 | (ram, 0xa76058, 4) = indirect((ram, 0xa76058, 4), (const, 0x2a1, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (const, 0x2a1, 4) | inferred |
| 474 | 0x4a2698 | (ram, 0xa7605c, 4) = indirect((ram, 0xa7605c, 4), (const, 0x2a1, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (const, 0x2a1, 4) | inferred |
| 475 | 0x4a2698 | (ram, 0xa76060, 4) = indirect((ram, 0xa76060, 4), (const, 0x2a1, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (const, 0x2a1, 4) | inferred |
| 476 | 0x4a2698 | (ram, 0xa76064, 4) = indirect((ram, 0xa76064, 4), (const, 0x2a1, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (const, 0x2a1, 4) | inferred |
| 477 | 0x4a2698 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2a1, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2a1, 4) | inferred |
| 478 | 0x4a2698 | (ram, 0xd18350, 2) = indirect((ram, 0xd18350, 2), (const, 0x2a1, 4)) | (ram, 0xd18350, 2) | (ram, 0xd18350, 2), (const, 0x2a1, 4) | inferred |
| 479 | 0x4a2698 | (unique, 0x10000312, 8) = cast((stack, 0xffffffffffffff38, 8)) | (unique, 0x10000312, 8) | (stack, 0xffffffffffffff38, 8) | inferred |
| 480 | 0x4a269c | (unique, 0x1000031a, 1) = int_or((register, 0x40d0, 1), (register, 0x4000, 1)) | (unique, 0x1000031a, 1) | (register, 0x40d0, 1), (register, 0x4000, 1) | inferred |
| 481 | 0x4a269c | (unique, 0x5a100, 1) = cast((unique, 0x1000031a, 1)) | (unique, 0x5a100, 1) | (unique, 0x1000031a, 1) | inferred |
| 482 | 0x4a26a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x1000027f, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x1000027f, 1), (const, 0x0, 1) | inferred |
| 483 | 0x4a26a0 | if ((unique, 0x31500, 1)) goto (ram, 0x4a26c0, 1) |  | (ram, 0x4a26c0, 1), (unique, 0x31500, 1) | inferred |
| 484 | 0x4a26a0 | (register, 0x4010, 8) = phi((register, 0x4010, 8), (register, 0x4010, 8)) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4010, 8) | inferred |
| 485 | 0x4a26a0 | (ram, 0xa76080, 1) = phi((ram, 0xa76080, 1), (ram, 0xa76080, 1)) | (ram, 0xa76080, 1) | (ram, 0xa76080, 1), (ram, 0xa76080, 1) | inferred |
| 486 | 0x4a26a0 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 487 | 0x4a26a0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 488 | 0x4a26a0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 489 | 0x4a26a0 | (stack, 0xffffffffffffff5c, 4) = phi((stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4)) | (stack, 0xffffffffffffff5c, 4) | (stack, 0xffffffffffffff5c, 4), (stack, 0xffffffffffffff5c, 4) | inferred |
| 490 | 0x4a26a0 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 491 | 0x4a26a0 | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (unique, 0x5a100, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (unique, 0x5a100, 1) | inferred |
| 492 | 0x4a26a0 | (ram, 0x95ebec, 1) = phi((ram, 0x95ebec, 1), (ram, 0x95ebec, 1)) | (ram, 0x95ebec, 1) | (ram, 0x95ebec, 1), (ram, 0x95ebec, 1) | inferred |
| 493 | 0x4a26a0 | (ram, 0x95ebed, 1) = phi((ram, 0x95ebed, 1), (ram, 0x95ebed, 1)) | (ram, 0x95ebed, 1) | (ram, 0x95ebed, 1), (ram, 0x95ebed, 1) | inferred |
| 494 | 0x4a26a0 | (ram, 0x95ebee, 1) = phi((ram, 0x95ebee, 1), (ram, 0x95ebee, 1)) | (ram, 0x95ebee, 1) | (ram, 0x95ebee, 1), (ram, 0x95ebee, 1) | inferred |
| 495 | 0x4a26a0 | (ram, 0xa76000, 4) = phi((ram, 0xa76000, 4), (ram, 0xa76000, 4)) | (ram, 0xa76000, 4) | (ram, 0xa76000, 4), (ram, 0xa76000, 4) | inferred |
| 496 | 0x4a26a0 | (ram, 0xa76058, 4) = phi((ram, 0xa76058, 4), (ram, 0xa76058, 4)) | (ram, 0xa76058, 4) | (ram, 0xa76058, 4), (ram, 0xa76058, 4) | inferred |
| 497 | 0x4a26a0 | (ram, 0xa7605c, 4) = phi((ram, 0xa7605c, 4), (ram, 0xa7605c, 4)) | (ram, 0xa7605c, 4) | (ram, 0xa7605c, 4), (ram, 0xa7605c, 4) | inferred |
| 498 | 0x4a26a0 | (ram, 0xa76060, 4) = phi((ram, 0xa76060, 4), (ram, 0xa76060, 4)) | (ram, 0xa76060, 4) | (ram, 0xa76060, 4), (ram, 0xa76060, 4) | inferred |
| 499 | 0x4a26a0 | (ram, 0xa76064, 4) = phi((ram, 0xa76064, 4), (ram, 0xa76064, 4)) | (ram, 0xa76064, 4) | (ram, 0xa76064, 4), (ram, 0xa76064, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -188 | local_bc | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined8 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x4a23d8\n0x4a2420"]
    BB1["Block 1\n0x4a2420\n0x4a2420"]
    BB2["Block 2\n0x4a2424\n0x4a2428"]
    BB3["Block 3\n0x4a2428\n0x4a2428"]
    BB4["Block 4\n0x4a242c\n0x4a2438"]
    BB5["Block 5\n0x4a2438\n0x4a2438"]
    BB6["Block 6\n0x4a243c\n0x4a2500"]
    BB7["Block 7\n0x4a2500\n0x4a2500"]
    BB8["Block 8\n0x4a2500\n0x4a2528"]
    BB9["Block 9\n0x4a2528\n0x4a2528"]
    BB10["Block 10\n0x4a2528\n0x4a2544"]
    BB11["Block 11\n0x4a2550\n0x4a2554"]
    BB12["Block 12\n0x4a2548\n0x4a254c"]
    BB13["Block 13\n0x4a2558\n0x4a259c"]
    BB14["Block 14\n0x4a25a0\n0x4a25bc"]
    BB15["Block 15\n0x4a25c0\n0x4a25d0"]
    BB16["Block 16\n0x4a25d4\n0x4a25d8"]
    BB17["Block 17\n0x4a25dc\n0x4a25e8"]
    BB18["Block 18\n0x4a2610\n0x4a2610"]
    BB19["Block 19\n0x4a25ec\n0x4a260c"]
    BB20["Block 20\n0x4a2614\n0x4a261c"]
    BB21["Block 21\n0x4a2628\n0x4a2638"]
    BB22["Block 22\n0x4a263c\n0x4a2648"]
    BB23["Block 23\n0x4a264c\n0x4a2650"]
    BB24["Block 24\n0x4a2654\n0x4a2678"]
    BB25["Block 25\n0x4a267c\n0x4a267c"]
    BB26["Block 26\n0x4a2680\n0x4a269c"]
    BB27["Block 27\n0x4a26a0\n0x4a26a0"]
    BB28["Block 28\n0x4a26a4\n0x4a26bc"]
    BB29["Block 29\n0x4a26c0\n0x4a26cc"]
    BB30["Block 30\n0x4a26d0\n0x4a26dc"]
    BB31["Block 31\n0x4a2620\n0x4a2624"]
    BB32["Block 32\n0x4a26e0\n0x4a2718"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB31
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB30
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB23
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB22
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a23d8 | 0x4a2420 | 0 | 2 |
| 1 | 0x4a2420 | 0x4a2420 | 1 | 1 |
| 2 | 0x4a2424 | 0x4a2428 | 2 | 2 |
| 3 | 0x4a2428 | 0x4a2428 | 1 | 1 |
| 4 | 0x4a242c | 0x4a2438 | 2 | 2 |
| 5 | 0x4a2438 | 0x4a2438 | 1 | 1 |
| 6 | 0x4a243c | 0x4a2500 | 2 | 2 |
| 7 | 0x4a2500 | 0x4a2500 | 1 | 1 |
| 8 | 0x4a2500 | 0x4a2528 | 2 | 2 |
| 9 | 0x4a2528 | 0x4a2528 | 1 | 1 |
| 10 | 0x4a2528 | 0x4a2544 | 2 | 2 |
| 11 | 0x4a2550 | 0x4a2554 | 1 | 1 |
| 12 | 0x4a2548 | 0x4a254c | 1 | 1 |
| 13 | 0x4a2558 | 0x4a259c | 2 | 2 |
| 14 | 0x4a25a0 | 0x4a25bc | 1 | 2 |
| 15 | 0x4a25c0 | 0x4a25d0 | 1 | 2 |
| 16 | 0x4a25d4 | 0x4a25d8 | 2 | 1 |
| 17 | 0x4a25dc | 0x4a25e8 | 3 | 2 |
| 18 | 0x4a2610 | 0x4a2610 | 1 | 1 |
| 19 | 0x4a25ec | 0x4a260c | 1 | 1 |
| 20 | 0x4a2614 | 0x4a261c | 2 | 2 |
| 21 | 0x4a2628 | 0x4a2638 | 1 | 1 |
| 22 | 0x4a263c | 0x4a2648 | 2 | 2 |
| 23 | 0x4a264c | 0x4a2650 | 2 | 2 |
| 24 | 0x4a2654 | 0x4a2678 | 1 | 1 |
| 25 | 0x4a267c | 0x4a267c | 2 | 2 |
| 26 | 0x4a2680 | 0x4a269c | 1 | 1 |
| 27 | 0x4a26a0 | 0x4a26a0 | 2 | 2 |
| 28 | 0x4a26a4 | 0x4a26bc | 1 | 1 |
| 29 | 0x4a26c0 | 0x4a26cc | 2 | 2 |
| 30 | 0x4a26d0 | 0x4a26dc | 2 | 2 |
| 31 | 0x4a2620 | 0x4a2624 | 1 | 1 |
| 32 | 0x4a26e0 | 0x4a2718 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x4a23d8\n0x4a2547"]
    BB1["Block 1\n0x4a2548\n0x4a254f"]
    BB2["Block 2\n0x4a2550\n0x4a2557"]
    BB3["Block 3\n0x4a2558\n0x4a259f"]
    BB4["Block 4\n0x4a25a0\n0x4a25bf"]
    BB5["Block 5\n0x4a25c0\n0x4a25d3"]
    BB6["Block 6\n0x4a25d4\n0x4a25db"]
    BB7["Block 7\n0x4a25dc\n0x4a25eb"]
    BB8["Block 8\n0x4a25ec\n0x4a260f"]
    BB9["Block 9\n0x4a2610\n0x4a2613"]
    BB10["Block 10\n0x4a2614\n0x4a261f"]
    BB11["Block 11\n0x4a2620\n0x4a2627"]
    BB12["Block 12\n0x4a2628\n0x4a263b"]
    BB13["Block 13\n0x4a263c\n0x4a264b"]
    BB14["Block 14\n0x4a264c\n0x4a2653"]
    BB15["Block 15\n0x4a2654\n0x4a267b"]
    BB16["Block 16\n0x4a267c\n0x4a267f"]
    BB17["Block 17\n0x4a2680\n0x4a269f"]
    BB18["Block 18\n0x4a26a0\n0x4a26a3"]
    BB19["Block 19\n0x4a26a4\n0x4a26bf"]
    BB20["Block 20\n0x4a26c0\n0x4a26cf"]
    BB21["Block 21\n0x4a26d0\n0x4a26df"]
    BB22["Block 22\n0x4a26e0\n0x4a271b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB21
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB14
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB13
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4a23d8 | 0x4a2547 | 92 |
| 1 | 0x4a2548 | 0x4a254f | 2 |
| 2 | 0x4a2550 | 0x4a2557 | 2 |
| 3 | 0x4a2558 | 0x4a259f | 18 |
| 4 | 0x4a25a0 | 0x4a25bf | 8 |
| 5 | 0x4a25c0 | 0x4a25d3 | 5 |
| 6 | 0x4a25d4 | 0x4a25db | 2 |
| 7 | 0x4a25dc | 0x4a25eb | 4 |
| 8 | 0x4a25ec | 0x4a260f | 9 |
| 9 | 0x4a2610 | 0x4a2613 | 1 |
| 10 | 0x4a2614 | 0x4a261f | 3 |
| 11 | 0x4a2620 | 0x4a2627 | 2 |
| 12 | 0x4a2628 | 0x4a263b | 5 |
| 13 | 0x4a263c | 0x4a264b | 4 |
| 14 | 0x4a264c | 0x4a2653 | 2 |
| 15 | 0x4a2654 | 0x4a267b | 10 |
| 16 | 0x4a267c | 0x4a267f | 1 |
| 17 | 0x4a2680 | 0x4a269f | 8 |
| 18 | 0x4a26a0 | 0x4a26a3 | 1 |
| 19 | 0x4a26a4 | 0x4a26bf | 7 |
| 20 | 0x4a26c0 | 0x4a26cf | 4 |
| 21 | 0x4a26d0 | 0x4a26df | 4 |
| 22 | 0x4a26e0 | 0x4a271b | 15 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 10 | 11 |
| 10 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 13 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 22 | 30 |
| 20 | 31 |
| 20 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pB | CColSphere * |
| parameter | pA | CColSphere * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32b450, 8) |
| call_arg | callee: (ram, 0x330a60, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x321590, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| call_arg | callee: (ram, 0x324050, 8) |
| call_arg | callee: (ram, 0x4a14c0, 8) |
| call_arg | callee: (ram, 0x4a1e64, 8) |
| call_arg | callee: (ram, 0x4a20c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BuildCacheOfCameraCollision["BuildCacheOfCameraCollision"]
    CameraConeCastVsWorldCollision_caller["CameraConeCastVsWorldCollision"]
    CameraConeCastVsWorldCollision_caller --> BuildCacheOfCameraCollision
    None_callee[""]
    BuildCacheOfCameraCollision -->|"call"| None_callee
    None_callee[""]
    BuildCacheOfCameraCollision -->|"call"| None_callee
    None_callee[""]
    BuildCacheOfCameraCollision -->|"call"| None_callee
    Set_callee["Set"]
    BuildCacheOfCameraCollision -->|"call"| Set_callee
    ClearScanCodes_callee["ClearScanCodes"]
    BuildCacheOfCameraCollision -->|"call"| ClearScanCodes_callee
    FindPlayerPed_callee["FindPlayerPed"]
    BuildCacheOfCameraCollision -->|"call"| FindPlayerPed_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    BuildCacheOfCameraCollision -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    BuildCacheOfCameraCollision -->|"call"| FindActiveTaskByType_callee
    GetCameraAvoidVehicle_callee["GetCameraAvoidVehicle"]
    BuildCacheOfCameraCollision -->|"call"| GetCameraAvoidVehicle_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    BuildCacheOfCameraCollision -->|"call"| FindPlayerVehicle_callee
    FindPlayerSpeed_callee["FindPlayerSpeed"]
    BuildCacheOfCameraCollision -->|"call"| FindPlayerSpeed_callee
    CheckCameraCollisionBuildings_callee["CheckCameraCollisionBuildings"]
    BuildCacheOfCameraCollision -->|"call"| CheckCameraCollisionBuildings_callee
    CheckCameraCollisionVehicles_callee["CheckCameraCollisionVehicles"]
    BuildCacheOfCameraCollision -->|"call"| CheckCameraCollisionVehicles_callee
    CheckCameraCollisionObjects_callee["CheckCameraCollisionObjects"]
    BuildCacheOfCameraCollision -->|"call"| CheckCameraCollisionObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CameraConeCastVsWorldCollision` | `CCollision` | `0x4a2868` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4a241c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4a2424` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x4a2434` | No | No |  |
| `Set` | `CColSphere` | `0x32b450` | `0x4a2494` | No | Yes | Set |
| `ClearScanCodes` | `CWorld` | `0x330a60` | `0x4a2550` | No | Yes | ClearScanCodes |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4a25a4` | No | Yes | FindPlayerPed |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x4a25b8` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x4a25cc` | No | Yes | FindActiveTaskByType |
| `GetCameraAvoidVehicle` | `CTaskComplexEnterCar` | `0x321590` | `0x4a25d4` | No | Yes | GetCameraAvoidVehicle |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x4a25e4` | No | Yes | FindPlayerVehicle |
| `FindPlayerSpeed` | `—` | `0x324050` | `0x4a25f0` | No | Yes | FindPlayerSpeed |
| `CheckCameraCollisionBuildings` | `CCollision` | `0x4a14c0` | `0x4a2670` | No | No |  |
| `CheckCameraCollisionVehicles` | `CCollision` | `0x4a1e64` | `0x4a2698` | No | No |  |
| `CheckCameraCollisionObjects` | `CCollision` | `0x4a20c8` | `0x4a26b8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x870ea8` | — | — | INDIRECTION | No | Yes |
| `0x8b1378` | — | — | DATA | No | Yes |
| `0x4a28c8` | CCollision::CameraConeCastVsWorldCollision | CCollision | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCollision`

```mermaid
classDiagram
    class CCollision {
        undefined ?
        DistToMathematicalLine2D()
        DistToLine()
        CalculateTrianglePlanes()
        ProcessLineSphere()
        ProcessVerticalLine()
    }
    note "No inheritance relations found"
```

