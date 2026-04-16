# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleThrowProjectile::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e104c` |
| **Signature** | `bool ProcessPed(CTaskSimpleThrowProjectile * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleThrowProjectile` |
| **Class** | `CTaskSimpleThrowProjectile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 146 |
| **Body Range** | `0x6e104c` .. `0x6e1293` |

## Function Metadata

**Comment:**

TaskAttack.cpp:4006
DWARF DIE: eab254
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool ProcessPed(CTaskSimpleThrowProjectile * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e104c
 * Qualified namespace: CTaskSimpleThrowProjectile
 * Class / struct (namespace): CTaskSimpleThrowProjectile
 * Signature: bool ProcessPed(CTaskSimpleThrowProjectile * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: StartAnim @ 0x6e1294 | CTaskSimpleThrowProjectile
 * CALLEE: GetAnimHierarchyFromSkinClump @ 0x329320 | (global)
 * CALLEE: RpHAnimIDGetIndex @ 0x321740 | (global)
 * CALLEE: RpHAnimHierarchyGetMatrixArray @ 0x31fac0 | (global)
 * CALLEE: RwV3dTransformPoints @ 0x331990 | (global)
 * CALLEE: Fire @ 0x328990 | CWeapon
 * TYPE: float * | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: CWeapon * | CWeapon
 * TYPE: CVector * | CVector
 * TYPE: RpHAnimHierarchy * | RpHAnimHierarchy
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: int | int
 * TYPE: CTaskSimpleThrowProjectile * | CTaskSimpleThrowProjectile
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CPed * | CPed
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:4006
   DWARF DIE: eab254
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool ProcessPed(CTaskSimpleThrowProjectile * this, CPed * pPed) */

bool __thiscall CTaskSimpleThrowProjectile::ProcessPed(CTaskSimpleThrowProjectile *this,CPed *pPed)

{
  float *pfVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  bool bVar4;
  RwInt32 RVar5;
  CWeaponInfo *pCVar6;
  RpHAnimHierarchy *hierarchy;
  RwMatrix *pRVar7;
  CWeapon *this_00;
  CVector *pTargetPosn;
  int iVar8;
  CAnimBlendAssociation *pCVar9;
  CEntity *pCVar10;
  CMatrix *pCVar11;
  RwV3d local_50;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???] */
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  bVar4 = true;
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  pCVar6 = CWeaponInfo::GetWeaponInfo
                     (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
  if (this->m_bIsFinished == false) {
    if ((pCVar6->m_nFlags & 0x100) == 0) {
      bVar4 = true;
    }
    else {
      pCVar9 = this->m_pAnim;
      if (pCVar9 == (CAnimBlendAssociation *)0x0) {
        StartAnim(this,pPed);
      }
      else {
                    /* Begin: inline int32 GetAnimId(CAnimBlendAssociation * this) */
        if ((int)pCVar9->m_animId - 0xe5U < 2) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: float fFireTime@[???] */
          pfVar1 = &pCVar6->m_anim2FireTime;
          if (pCVar9->m_animId != 0xe6) {
            pfVar1 = &pCVar6->m_animFireTime;
          }
          if (((*pfVar1 < pCVar9->m_fCurrentTime) &&
              (pCVar9->m_fCurrentTime - pCVar9->m_fTimeStep <= *pfVar1)) &&
             ((pCVar9->m_bitsFlag & 1) != 0)) {
                    /* Begin: lexical_block_3_5 - Disjoint
                       Unresolved local var: RpHAnimHierarchy * pHierarchy@[???]
                       Unresolved local var: int32 nBone@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: CVector vec@[???] */
            bVar4 = CPed::IsPlayer(pPed);
            if (bVar4) {
              if (this->m_bButtonReleased == false) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                iVar8 = CTimer::m_snTimeInMilliseconds - this->m_nButtonCounter;
                this->m_nButtonCounter = iVar8;
              }
              else {
                iVar8 = this->m_nButtonCounter;
              }
              if (0x215 < iVar8) {
                iVar8 = 0x215;
                this->m_nButtonCounter = 0x215;
              }
              pPed->m_pPlayerData->m_fAttackButtonCounter = ((float)iVar8 * 50.0) / 1000.0;
            }
            pCVar10 = this->m_pTargetEntity;
            if (pCVar10 != (CEntity *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar11 = (pCVar10->super_CPlaceable).m_pMat;
              pCVar2 = &(pCVar10->super_CPlaceable).m_transform;
              if (pCVar11 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar11->tx;
              }
              RVar3 = (pCVar2->m_translate).super_RwV3d.y;
              (this->m_vecTargetPos).super_RwV3d.x = (pCVar2->m_translate).super_RwV3d.x;
              (this->m_vecTargetPos).super_RwV3d.y = RVar3;
              (this->m_vecTargetPos).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z;
            }
                    /* Begin: inline CVector GetWeaponFireOffset(CWeaponInfo * this) */
            local_50.x = (pCVar6->m_vecFireOffset).super_RwV3d.x;
            local_50.y = (pCVar6->m_vecFireOffset).super_RwV3d.y;
            local_50.z = (pCVar6->m_vecFireOffset).super_RwV3d.z;
            hierarchy = GetAnimHierarchyFromSkinClump
                                  ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject);
            RVar5 = RpHAnimIDGetIndex(hierarchy,pPed->m_aPedFrames[6]->boneTag);
            pRVar7 = RpHAnimHierarchyGetMatrixArray(hierarchy);
            RwV3dTransformPoints(&local_50,&local_50,1,pRVar7 + RVar5);
            pTargetPosn = &this->m_vecTargetPos;
                    /* Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
            if (((pTargetPosn->super_RwV3d).x == 0.0) &&
               ((this->m_vecTargetPos).super_RwV3d.y == 0.0)) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
              this_00 = pPed->m_WeaponSlots + pPed->m_nCurrentWeapon;
              if ((this->m_vecTargetPos).super_RwV3d.z == 0.0) {
                pTargetPosn = (CVector *)0x0;
              }
            }
            else {
              this_00 = pPed->m_WeaponSlots + pPed->m_nCurrentWeapon;
            }
            CWeapon::Fire(this_00,(CEntity *)pPed,(CVector *)&local_50,(CVector *)&local_50,
                          (CEntity *)0x0,pTargetPosn,(CVector *)0x0);
          }
        }
      }
      bVar4 = false;
    }
  }
  return bVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e104c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6e104c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e104c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6e104c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6e1068` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6e1068` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6e1068` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e1074` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 8 | `0x6e107c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 9 | `0x6e107c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e107c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100000e5, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x6e107c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6e1084` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 13 | `0x6e1084` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6e1088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 15 | `0x6e1088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6e1090` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 17 | `0x6e1090` | **CBRANCH** | `` | `(ram, 0x6e1130, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 18 | `0x6e1094` | **LOAD** | `(unique, 0x10000391, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fd, 8)` | Load value from memory address |
| 19 | `0x6e1094` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6e1098` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000099, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 21 | `0x6e1098` | **CBRANCH** | `` | `(ram, 0x6e10a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x6e1098` | **INT_AND** | `(unique, 0x10000099, 1)` | `(unique, 0x10000391, 4), (const, 0x100, 4)` | Bitwise AND |
| 23 | `0x6e109c` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x6e10a0` | **BRANCH** | `` | `(ram, 0x6e1130, 1)` | Unconditional jump to target address |
| 25 | `0x6e10a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x6e10a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6e10a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x6e10a8` | **CBRANCH** | `` | `(ram, 0x6e1120, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6e10ac` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 30 | `0x6e10ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x6e10b0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xe5, 4)` | Integer subtraction |
| 32 | `0x6e10b0` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 33 | `0x6e10b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 34 | `0x6e10b8` | **CBRANCH** | `` | `(ram, 0x6e112c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x6e10c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6e10c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6e10c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0xe6, 2)` | Integer inequality comparison (!=) |
| 38 | `0x6e10cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6e10cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000043f, 8), (unique, 0x10000447, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x6e10cc` | **COPY** | `(unique, 0x1000043f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x6e10cc` | **COPY** | `(unique, 0x10000447, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 42 | `0x6e10d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 43 | `0x6e10d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x6e10d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6e10dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 46 | `0x6e10dc` | **CBRANCH** | `` | `(ram, 0x6e112c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6e10e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6e10e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e10e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 50 | `0x6e10ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 51 | `0x6e10ec` | **CBRANCH** | `` | `(ram, 0x6e112c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 52 | `0x6e10f0` | **LOAD** | `(unique, 0x10000395, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 53 | `0x6e10f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6e10f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000009a, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 55 | `0x6e10f4` | **CBRANCH** | `` | `(ram, 0x6e112c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x6e10f4` | **INT_AND** | `(unique, 0x1000009a, 1)` | `(unique, 0x10000395, 2), (const, 0x1, 2)` | Bitwise AND |
| 57 | `0x6e10fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 58 | `0x6e10fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6e1100` | **CBRANCH** | `` | `(ram, 0x6e119c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 60 | `0x6e1104` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x6e1104` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e1108` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x6e1108` | **CBRANCH** | `` | `(ram, 0x6e114c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6e1110` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 65 | `0x6e1110` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e1128` | **CALL** | `` | `(ram, 0x6e1294, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 67 | `0x6e1128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6e112c` | **COPY** | `(register, 0x40b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 69 | `0x6e112c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6e1130` | **MULTIEQUAL** | `(register, 0x40b0, 1)` | `(register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x6e1130` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x6e1148` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 73 | `0x6e1148` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40b0, 1)` | Direct copy/assignment of a value |
| 74 | `0x6e1148` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 75 | `0x6e115c` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 76 | `0x6e115c` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e1160` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(ram, 0xcdc558, 4), (unique, 0x49300, 4)` | Integer subtraction |
| 78 | `0x6e1164` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 79 | `0x6e1164` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6e116c` | **INT_SLESS** | `(unique, 0x100002b1, 1)` | `(const, 0x215, 4), (unique, 0x100002ad, 4)` | Signed integer less-than (<) |
| 81 | `0x6e116c` | **CBRANCH** | `` | `(ram, 0x6e1178, 1), (unique, 0x100002b1, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6e116c` | **MULTIEQUAL** | `(unique, 0x100002ad, 4)` | `(unique, 0x79a00, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x6e116c` | **MULTIEQUAL** | `(unique, 0x100002b2, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6e1170` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x215, 4)` | Direct copy/assignment of a value |
| 85 | `0x6e1170` | **PTRSUB** | `(register, 0x4048, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6e1174` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x215, 4)` | Store value to memory address |
| 87 | `0x6e1174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x100002b2, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6e1178` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x100002ad, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6e1178` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x100002b2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x6e1188` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 91 | `0x6e1188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6e118c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 93 | `0x6e1190` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 94 | `0x6e1194` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 95 | `0x6e1198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 96 | `0x6e1198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6e1198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6e119c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 99 | `0x6e119c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x6e119c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e11a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x6e11a0` | **CBRANCH** | `` | `(ram, 0x6e11d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 103 | `0x6e11a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x6e11a4` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e11a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6e11a8` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6e11a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6e11b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6e11b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 110 | `0x6e11b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x6e11b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000042f, 8), (unique, 0x10000437, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6e11b8` | **COPY** | `(unique, 0x1000042f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 113 | `0x6e11b8` | **COPY** | `(unique, 0x10000437, 8)` | `(unique, 0x1000044f, 8)` | Direct copy/assignment of a value |
| 114 | `0x6e11b8` | **CAST** | `(unique, 0x1000044f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 115 | `0x6e11bc` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6e11bc` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6e11bc` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6e11bc` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6e11bc` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6e11bc` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x100003b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6e11bc` | **LOAD** | `(unique, 0x100003c7, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a7, 8)` | Load value from memory address |
| 122 | `0x6e11bc` | **LOAD** | `(unique, 0x100003cb, 4)` | `(const, 0x1b1, 4), (unique, 0x100003bf, 8)` | Load value from memory address |
| 123 | `0x6e11c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003df, 8), (unique, 0x100003c7, 4)` | Store value to memory address |
| 124 | `0x6e11c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6e11c0` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6e11c0` | **PTRSUB** | `(unique, 0x100003d7, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6e11c0` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0x100003d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6e11c0` | **PTRSUB** | `(unique, 0x100003e7, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6e11c0` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x100003e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6e11c0` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100003ef, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6e11c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f7, 8), (unique, 0x100003cb, 4)` | Store value to memory address |
| 132 | `0x6e11c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 133 | `0x6e11c4` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6e11c4` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6e11c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6e11c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 137 | `0x6e11c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6e11c8` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6e11c8` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6e11c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e11cc` | **BRANCH** | `` | `(ram, 0x6e11d4, 1)` | Unconditional jump to target address |
| 142 | `0x6e11d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x6e11d4` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6e11d4` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6e11d4` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6e11d4` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6e11d4` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6e11d4` | **PTRSUB** | `(unique, 0x10000427, 8)` | `(unique, 0x1000041f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e11d4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 150 | `0x6e11d4` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000040f, 8)` | Load value from memory address |
| 151 | `0x6e11d4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000427, 8)` | Load value from memory address |
| 152 | `0x6e11d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 153 | `0x6e11d8` | **PTRSUB** | `(unique, 0x100001ed, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x6e11d8` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x100001ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6e11d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6e11e4` | **LOAD** | `(unique, 0x10000457, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x6e11e4` | **PTRSUB** | `(unique, 0x100001fd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x6e11e4` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(unique, 0x100001fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x6e11e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000308, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6e11e4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000457, 8)` | Type cast without changing bit representation |
| 161 | `0x6e11e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329320, 8), (register, 0x4000, 8)` | Direct function call |
| 162 | `0x6e11e8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6e11e8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6e11e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6e11ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x6e11ec` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(register, 0x4008, 8), (const, 0x598, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6e11ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000020d, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x6e11f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 169 | `0x6e11f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6e11f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 171 | `0x6e11f8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6e11f8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6e11f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6e1204` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31fac0, 8), (register, 0x4000, 8)` | Direct function call |
| 175 | `0x6e1204` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6e1204` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6e1204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6e1208` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 179 | `0x6e120c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 180 | `0x6e121c` | **CALL** | `` | `(ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0...` | Direct function call |
| 181 | `0x6e121c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6e121c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6e121c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6e1220` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000320, 8)` | Load value from memory address |
| 185 | `0x6e1220` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6e1220` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e1220` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(unique, 0x10000235, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6e1224` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 189 | `0x6e1228` | **CBRANCH** | `` | `(ram, 0x6e1268, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6e122c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x6e122c` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6e122c` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(unique, 0x1000023d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x6e122c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000328, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6e1230` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 195 | `0x6e1234` | **CBRANCH** | `` | `(ram, 0x6e1268, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 196 | `0x6e1238` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 197 | `0x6e1238` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 198 | `0x6e1238` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6e123c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 200 | `0x6e123c` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6e123c` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(unique, 0x10000255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6e123c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000338, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6e1244` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 204 | `0x6e1248` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6e1248` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000275, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x6e124c` | **CBRANCH** | `` | `(ram, 0x6e1274, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 207 | `0x6e1260` | **COPY** | `(register, 0x4028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 208 | `0x6e1264` | **BRANCH** | `` | `(ram, 0x6e1288, 1)` | Unconditional jump to target address |
| 209 | `0x6e1268` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 210 | `0x6e1268` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 211 | `0x6e1268` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6e1270` | **PTRSUB** | `(unique, 0x1000029d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6e1270` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000029d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x6e1288` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x6e1288` | **MULTIEQUAL** | `(register, 0x4028, 8)` | `(register, 0x4028, 8), (unique, 0xc000, 8), (unique, 0xc000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x6e128c` | **CALL** | `` | `(ram, 0x328990, 8), (register, 0x4000, 8), (unique, 0x1000045f, 8), (...` | Direct function call |
| 217 | `0x6e128c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6e128c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6e128c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6e128c` | **CAST** | `(unique, 0x1000045f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 221 | `0x6e128c` | **CAST** | `(unique, 0x10000467, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 222 | `0x6e128c` | **CAST** | `(unique, 0x1000046f, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 223 | `0x6e1290` | **BRANCH** | `` | `(ram, 0x6e112c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| FLOAT_EQUAL | Floating-point equality comparison |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | ? | — | 148 | 666 | 518 |
| pfVar1 | (unique, 0x1000043f, 8) | ? | — | 666 | 1542 | 876 |
| pfVar1 | (unique, 0x10000447, 8) | ? | — | 666 | 1543 | 877 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 663 | 1519 | 856 |
| pCVar2 | (unique, 0x1000042f, 8) | ? | — | 663 | 1540 | 877 |
| pCVar2 | (unique, 0x10000437, 8) | ? | — | 663 | 1541 | 878 |
| RVar5 | (register, 0x4000, 4) | ? | — | 338 | 343 | 5 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 48 | 1534 | 1486 |
| RVar3 | (unique, 0x100003cb, 4) | ? | — | 1523 | 1530 | 7 |
| bVar4 | (register, 0x4000, 1) | ? | — | 211 | 216 | 5 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 862 | 1393 | 531 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 1390 | 1393 | 3 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 1391 | 1393 | 2 |
| bVar4 | (register, 0x40b0, 1) | ? | — | 1392 | 1393 | 1 |
| this_00 | (unique, 0x23700, 8) | ? | — | 880 | 1506 | 626 |
| this_00 | (unique, 0x23700, 8) | ? | — | 880 | 1507 | 627 |
| this_00 | (register, 0x4000, 8) | ? | — | 446 | 880 | 434 |
| pTargetPosn | (unique, 0xc000, 8) | ? | — | 938 | 1468 | 530 |
| pTargetPosn | (register, 0x4028, 8) | ? | — | 446 | 938 | 492 |
| pTargetPosn | (register, 0x4028, 8) | ? | — | 442 | 938 | 496 |
| hierarchy | (register, 0x4000, 8) | ? | — | 330 | 342 | 12 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 342 | 1466 | 1124 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 273 | 1447 | 1174 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 277 | 1449 | 1172 |
| iVar8 | (unique, 0x49300, 4) | ? | — | 224 | 1483 | 1259 |
| iVar8 | (unique, 0x79a00, 4) | ? | — | 493 | 1483 | 990 |
| iVar8 | (unique, 0x100002ad, 4) | ? | — | 507 | 1483 | 976 |
| iVar8 | (register, 0x4040, 4) | ? | — | 255 | 1247 | 992 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1247 | 1249 | 2 |
| this | (register, 0x4000, 8) | ? | — | 512 | 1527 | 1015 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 96 | 1437 | 1341 |
| pPed | (register, 0x4008, 8) | ? | — | 211 | 1546 | 1335 |
| local_50 | (register, 0x4040, 8) | ? | — | 1286 | 1537 | 251 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1286 | 1287 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1287 | 1288 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1288 | 1289 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1289 | 1290 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 1290 | 1290 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleThrowProjectile * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar4 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pfVar1 | (unique, 0x3b500, 8) | 0x6e10cc | LOAD@0x6e10d0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e11b8 | PTRSUB@0x6e11bc, PTRSUB@0x6e11bc, PTRSUB@0x6e11c4 |
| bVar4 | (register, 0x40b0, 1) | 0x6e1130 | COPY@0x6e1148 |
| this_00 | (register, 0x4000, 8) | 0x6e1288 | CALL@0x6e128c |
| pTargetPosn | (register, 0x4028, 8) | 0x6e1288 | CALL@0x6e128c |
| iVar8 | (unique, 0x100002ad, 4) | 0x6e116c | INT_SLESS@0x6e116c, MULTIEQUAL@0x6e1178 |
| iVar8 | (register, 0x4040, 4) | 0x6e1178 | INT2FLOAT@0x6e118c |

### SSA Def-Use Graph

Nodes: 38 | Edges: 117

## Decompiler AST

Nodes: 479 | Edges: 478

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e104c | — |
| block_1 | BlockNode | B1 | 0x6e1094 | — |
| block_2 | BlockNode | B2 | 0x6e109c | — |
| block_3 | BlockNode | B3 | 0x6e10a4 | — |
| block_4 | BlockNode | B4 | 0x6e1120 | — |
| block_5 | BlockNode | B5 | 0x6e10ac | — |
| block_6 | BlockNode | B6 | 0x6e10bc | — |
| block_7 | BlockNode | B7 | 0x6e10cc | — |
| block_8 | BlockNode | B8 | 0x6e10cc | — |
| block_9 | BlockNode | B9 | 0x6e10e0 | — |
| block_10 | BlockNode | B10 | 0x6e10f0 | — |
| block_11 | BlockNode | B11 | 0x6e10f8 | — |
| block_12 | BlockNode | B12 | 0x6e1104 | — |
| block_13 | BlockNode | B13 | 0x6e114c | — |
| block_14 | BlockNode | B14 | 0x6e110c | — |
| block_15 | BlockNode | B15 | 0x6e116c | — |
| block_16 | BlockNode | B16 | 0x6e1170 | — |
| block_17 | BlockNode | B17 | 0x6e1178 | — |
| block_18 | BlockNode | B18 | 0x6e119c | — |
| block_19 | BlockNode | B19 | 0x6e11a4 | — |
| block_20 | BlockNode | B20 | 0x6e11b8 | — |
| block_21 | BlockNode | B21 | 0x6e11b8 | — |
| block_22 | BlockNode | B22 | 0x6e11d4 | — |
| block_23 | BlockNode | B23 | 0x6e122c | — |
| block_24 | BlockNode | B24 | 0x6e1268 | — |
| block_25 | BlockNode | B25 | 0x6e1238 | — |
| block_26 | BlockNode | B26 | 0x6e1250 | — |
| block_27 | BlockNode | B27 | 0x6e1288 | — |
| block_28 | BlockNode | B28 | 0x6e112c | — |
| block_29 | BlockNode | B29 | 0x6e1130 | — |
| stmt_0 | StmtNode | assignment | 0x6e104c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e104c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e104c | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6e104c | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6e1068 | 4 |
| expr_9 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e1068 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e1068 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e1074 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6e107c | 8 |
| expr_17 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000359, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6e107c | 9 |
| expr_19 | ExprNode | (unique, 0x100000e5, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6e107c | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e5, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | assignment | 0x6e107c | 11 |
| expr_23 | ExprNode | (unique, 0x10000359, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | call | 0x6e1084 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e1084 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6e1088 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e1088 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e1090 | 16 |
| expr_33 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_34 | StmtNode | branch | 0x6e1090 | 17 |
| expr_35 | ExprNode | None (ram, 0x6e1130, 1), (unique, 0x31300, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6e1094 | 18 |
| expr_37 | ExprNode | (unique, 0x10000391, 4) (const, 0x1b1, 4), (unique, 0x100000fd, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e1094 | 19 |
| expr_39 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e1098 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000099, 1), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6e1098 | 21 |
| expr_43 | ExprNode | None (ram, 0x6e10a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e1098 | 22 |
| expr_45 | ExprNode | (unique, 0x10000099, 1) (unique, 0x10000391, 4), (const, 0x100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e109c | 23 |
| expr_47 | ExprNode | (register, 0x40b0, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x6e10a0 | 24 |
| expr_49 | ExprNode | None (ram, 0x6e1130, 1) | — | — |
| stmt_50 | StmtNode | load | 0x6e10a4 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e10a4 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e10a8 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6e10a8 | 28 |
| expr_57 | ExprNode | None (ram, 0x6e1120, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x6e10ac | 29 |
| expr_59 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e10ac | 30 |
| expr_61 | ExprNode | (unique, 0xbe00, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e10b0 | 31 |
| expr_63 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xe5, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6e10b0 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_66 | StmtNode | assignment | 0x6e10b8 | 33 |
| expr_67 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x6e10b8 | 34 |
| expr_69 | ExprNode | None (ram, 0x6e112c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e10c0 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e10c4 | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e10c8 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0xe6, 2) | — | — |
| stmt_76 | StmtNode | branch | 0x6e10cc | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x6e10cc | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000043f, 8), (unique, 0x10000447, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6e10cc | 40 |
| expr_81 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e10cc | 41 |
| expr_83 | ExprNode | (unique, 0x10000447, 8) (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | load | 0x6e10d0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6e10d4 | 43 |
| expr_87 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6e10d4 | 44 |
| expr_89 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e10dc | 45 |
| expr_91 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6e10dc | 46 |
| expr_93 | ExprNode | None (ram, 0x6e112c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_94 | StmtNode | load | 0x6e10e0 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e10e0 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e10e4 | 49 |
| expr_99 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e10ec | 50 |
| expr_101 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_102 | StmtNode | branch | 0x6e10ec | 51 |
| expr_103 | ExprNode | None (ram, 0x6e112c, 1), (unique, 0x2800, 1) | — | — |
| stmt_104 | StmtNode | load | 0x6e10f0 | 52 |
| expr_105 | ExprNode | (unique, 0x10000395, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6e10f0 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x46, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e10f4 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000009a, 1), (const, 0x0, 2) | — | — |
| stmt_110 | StmtNode | branch | 0x6e10f4 | 55 |
| expr_111 | ExprNode | None (ram, 0x6e112c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e10f4 | 56 |
| expr_113 | ExprNode | (unique, 0x1000009a, 1) (unique, 0x10000395, 2), (const, 0x1, 2) | — | — |
| stmt_114 | StmtNode | call | 0x6e10fc | 57 |
| expr_115 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e10fc | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x6e1100 | 59 |
| expr_119 | ExprNode | None (ram, 0x6e119c, 1), (register, 0x4000, 1) | — | — |
| stmt_120 | StmtNode | load | 0x6e1104 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e1104 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x12, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e1108 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x6e1108 | 63 |
| expr_127 | ExprNode | None (ram, 0x6e114c, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | load | 0x6e1110 | 64 |
| expr_129 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e1110 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6e1128 | 66 |
| expr_133 | ExprNode | None (ram, 0x6e1294, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e1128 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x200, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e112c | 68 |
| expr_137 | ExprNode | (register, 0x40b0, 1) (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e112c | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_140 | StmtNode | assignment | 0x6e1130 | 70 |
| expr_141 | ExprNode | (register, 0x40b0, 1) (register, 0x40b0, 1), (register, 0x40b0, 1), (register... | — | — |
| stmt_142 | StmtNode | assignment | 0x6e1130 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | return | 0x6e1148 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e1148 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 1) (register, 0x40b0, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e1148 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_150 | StmtNode | load | 0x6e115c | 75 |
| expr_151 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e115c | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e1160 | 77 |
| expr_155 | ExprNode | (unique, 0x79a00, 4) (ram, 0xcdc558, 4), (unique, 0x49300, 4) | — | — |
| stmt_156 | StmtNode | store | 0x6e1164 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x79a00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6e1164 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f0, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e116c | 80 |
| expr_161 | ExprNode | (unique, 0x100002b1, 1) (const, 0x215, 4), (unique, 0x100002ad, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x6e116c | 81 |
| expr_163 | ExprNode | None (ram, 0x6e1178, 1), (unique, 0x100002b1, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e116c | 82 |
| expr_165 | ExprNode | (unique, 0x100002ad, 4) (unique, 0x79a00, 4), (unique, 0x49300, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6e116c | 83 |
| expr_167 | ExprNode | (unique, 0x100002b2, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e1170 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 4) (const, 0x215, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e1170 | 85 |
| expr_171 | ExprNode | (register, 0x4048, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_172 | StmtNode | store | 0x6e1174 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x215, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6e1174 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x100002b2, 4), (const, 0x1e2, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e1178 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x100002ad, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e1178 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (unique, 0x100002b2, 4) | — | — |
| stmt_180 | StmtNode | load | 0x6e1188 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e1188 | 91 |
| expr_183 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x540, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6e118c | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x4040, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e1190 | 93 |
| expr_187 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x42480000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6e1194 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_190 | StmtNode | store | 0x6e1198 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e1198 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e1198 | 97 |
| expr_195 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_196 | StmtNode | load | 0x6e119c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e119c | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e119c | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e11a0 | 101 |
| expr_203 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x6e11a0 | 102 |
| expr_205 | ExprNode | None (ram, 0x6e11d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_206 | StmtNode | load | 0x6e11a4 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e11a4 | 104 |
| expr_209 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e11a4 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017d, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6e11a8 | 106 |
| expr_213 | ExprNode | (unique, 0x1000018d, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e11a8 | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018d, 8), (const, 0x8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e11b0 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e11b4 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x6e11b8 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e11b8 | 111 |
| expr_223 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000042f, 8), (unique, 0x10000437, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e11b8 | 112 |
| expr_225 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e11b8 | 113 |
| expr_227 | ExprNode | (unique, 0x10000437, 8) (unique, 0x1000044f, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e11b8 | 114 |
| expr_229 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x23700, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6e11bc | 115 |
| expr_231 | ExprNode | (unique, 0x10000397, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6e11bc | 116 |
| expr_233 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x10000397, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6e11bc | 117 |
| expr_235 | ExprNode | (unique, 0x100003a7, 8) (unique, 0x1000039f, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6e11bc | 118 |
| expr_237 | ExprNode | (unique, 0x100003af, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6e11bc | 119 |
| expr_239 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e11bc | 120 |
| expr_241 | ExprNode | (unique, 0x100003bf, 8) (unique, 0x100003b7, 8), (const, 0x4, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6e11bc | 121 |
| expr_243 | ExprNode | (unique, 0x100003c7, 4) (const, 0x1b1, 4), (unique, 0x100003a7, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6e11bc | 122 |
| expr_245 | ExprNode | (unique, 0x100003cb, 4) (const, 0x1b1, 4), (unique, 0x100003bf, 8) | — | — |
| stmt_246 | StmtNode | store | 0x6e11c0 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003df, 8), (unique, 0x100003c7, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6e11c0 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x137, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e11c0 | 125 |
| expr_251 | ExprNode | (unique, 0x100003cf, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e11c0 | 126 |
| expr_253 | ExprNode | (unique, 0x100003d7, 8) (unique, 0x100003cf, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6e11c0 | 127 |
| expr_255 | ExprNode | (unique, 0x100003df, 8) (unique, 0x100003d7, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6e11c0 | 128 |
| expr_257 | ExprNode | (unique, 0x100003e7, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e11c0 | 129 |
| expr_259 | ExprNode | (unique, 0x100003ef, 8) (unique, 0x100003e7, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6e11c0 | 130 |
| expr_261 | ExprNode | (unique, 0x100003f7, 8) (unique, 0x100003ef, 8), (const, 0x4, 8) | — | — |
| stmt_262 | StmtNode | store | 0x6e11c0 | 131 |
| expr_263 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f7, 8), (unique, 0x100003cb, 4) | — | — |
| stmt_264 | StmtNode | load | 0x6e11c4 | 132 |
| expr_265 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e11c4 | 133 |
| expr_267 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6e11c4 | 134 |
| expr_269 | ExprNode | (unique, 0x100002d8, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6e11c4 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8), (const, 0x8, 8) | — | — |
| stmt_272 | StmtNode | store | 0x6e11c8 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e11c8 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6e11c8 | 138 |
| expr_277 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e11c8 | 139 |
| expr_279 | ExprNode | (unique, 0x100002e8, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e11c8 | 140 |
| expr_281 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e8, 8), (const, 0x8, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x6e11cc | 141 |
| expr_283 | ExprNode | None (ram, 0x6e11d4, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x6e11d4 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e11d4 | 143 |
| expr_287 | ExprNode | (unique, 0x100003ff, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6e11d4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000407, 8) (unique, 0x100003ff, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e11d4 | 145 |
| expr_291 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x10000407, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6e11d4 | 146 |
| expr_293 | ExprNode | (unique, 0x10000417, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e11d4 | 147 |
| expr_295 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000417, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e11d4 | 148 |
| expr_297 | ExprNode | (unique, 0x10000427, 8) (unique, 0x1000041f, 8), (const, 0x4, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6e11d4 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_300 | StmtNode | load | 0x6e11d4 | 150 |
| expr_301 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000040f, 8) | — | — |
| stmt_302 | StmtNode | load | 0x6e11d4 | 151 |
| expr_303 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000427, 8) | — | — |
| stmt_304 | StmtNode | load | 0x6e11d8 | 152 |
| expr_305 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x6e11d8 | 153 |
| expr_307 | ExprNode | (unique, 0x100001ed, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e11d8 | 154 |
| expr_309 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x100001ed, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e11d8 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002f8, 8), (const, 0x8, 8) | — | — |
| stmt_312 | StmtNode | load | 0x6e11e4 | 156 |
| expr_313 | ExprNode | (unique, 0x10000457, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x6e11e4 | 157 |
| expr_315 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e11e4 | 158 |
| expr_317 | ExprNode | (unique, 0x10000308, 8) (unique, 0x100001fd, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e11e4 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000308, 8), (const, 0x20, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e11e4 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 8) (unique, 0x10000457, 8) | — | — |
| stmt_322 | StmtNode | call | 0x6e11e8 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (ram, 0x329320, 8), (register, 0x4000, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e11e8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (const, 0x14a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e11e8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (const, 0x14a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6e11e8 | 164 |
| expr_329 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14a, 4) | — | — |
| stmt_330 | StmtNode | load | 0x6e11ec | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e11ec | 166 |
| expr_333 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4008, 8), (const, 0x598, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e11ec | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020d, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_336 | StmtNode | load | 0x6e11f4 | 168 |
| expr_337 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e11f4 | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | call | 0x6e11f8 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_342 | StmtNode | assignment | 0x6e11f8 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x152, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e11f8 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x152, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e11f8 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x152, 4) | — | — |
| stmt_348 | StmtNode | call | 0x6e1204 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 8) (ram, 0x31fac0, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6e1204 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x156, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6e1204 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x156, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e1204 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x156, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e1208 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e120c | 179 |
| expr_359 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_360 | StmtNode | call | 0x6e121c | 180 |
| expr_361 | ExprNode | None (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const, 0x1,... | — | — |
| stmt_362 | StmtNode | assignment | 0x6e121c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x164, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6e121c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x164, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e121c | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x164, 4) | — | — |
| stmt_368 | StmtNode | load | 0x6e1220 | 184 |
| expr_369 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000320, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6e1220 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e1220 | 186 |
| expr_373 | ExprNode | (unique, 0x10000235, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e1220 | 187 |
| expr_375 | ExprNode | (unique, 0x10000320, 8) (unique, 0x10000235, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6e1224 | 188 |
| expr_377 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x6e1228 | 189 |
| expr_379 | ExprNode | None (ram, 0x6e1268, 1), (register, 0x101, 1) | — | — |
| stmt_380 | StmtNode | load | 0x6e122c | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6e122c | 191 |
| expr_383 | ExprNode | (unique, 0x1000023d, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6e122c | 192 |
| expr_385 | ExprNode | (unique, 0x10000328, 8) (unique, 0x1000023d, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6e122c | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000328, 8), (const, 0x4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6e1230 | 194 |
| expr_389 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | branch | 0x6e1234 | 195 |
| expr_391 | ExprNode | None (ram, 0x6e1268, 1), (register, 0x101, 1) | — | — |
| stmt_392 | StmtNode | load | 0x6e1238 | 196 |
| expr_393 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6e1238 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6e1238 | 198 |
| expr_397 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_398 | StmtNode | load | 0x6e123c | 199 |
| expr_399 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6e123c | 200 |
| expr_401 | ExprNode | (unique, 0x10000255, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6e123c | 201 |
| expr_403 | ExprNode | (unique, 0x10000338, 8) (unique, 0x10000255, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6e123c | 202 |
| expr_405 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000338, 8), (const, 0x8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6e1244 | 203 |
| expr_407 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6e1248 | 204 |
| expr_409 | ExprNode | (unique, 0x10000275, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6e1248 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000275, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_412 | StmtNode | branch | 0x6e124c | 206 |
| expr_413 | ExprNode | None (ram, 0x6e1274, 1), (register, 0x101, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6e1260 | 207 |
| expr_415 | ExprNode | (register, 0x4028, 8) (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | branch | 0x6e1264 | 208 |
| expr_417 | ExprNode | None (ram, 0x6e1288, 1) | — | — |
| stmt_418 | StmtNode | load | 0x6e1268 | 209 |
| expr_419 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x6e1268 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6e1268 | 211 |
| expr_423 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6e1270 | 212 |
| expr_425 | ExprNode | (unique, 0x1000029d, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6e1270 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000029d, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_428 | StmtNode | assignment | 0x6e1288 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x... | — | — |
| stmt_430 | StmtNode | assignment | 0x6e1288 | 215 |
| expr_431 | ExprNode | (register, 0x4028, 8) (register, 0x4028, 8), (unique, 0xc000, 8), (unique, 0x... | — | — |
| stmt_432 | StmtNode | call | 0x6e128c | 216 |
| expr_433 | ExprNode | None (ram, 0x328990, 8), (register, 0x4000, 8), (unique, 0x1000045f, 8), (uni... | — | — |
| stmt_434 | StmtNode | assignment | 0x6e128c | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x1be, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6e128c | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6e128c | 219 |
| expr_439 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1be, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6e128c | 220 |
| expr_441 | ExprNode | (unique, 0x1000045f, 8) (register, 0x4008, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6e128c | 221 |
| expr_443 | ExprNode | (unique, 0x10000467, 8) (register, 0x8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6e128c | 222 |
| expr_445 | ExprNode | (unique, 0x1000046f, 8) (register, 0x8, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x6e1290 | 223 |
| expr_447 | ExprNode | None (ram, 0x6e112c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e104c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x6e104c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 2 | 0x6e104c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 3 | 0x6e104c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 4 | 0x6e1068 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6e1068 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 6 | 0x6e1068 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 7 | 0x6e1074 | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 8 | 0x6e107c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 9 | 0x6e107c | (unique, 0x100000e5, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100000e5, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 10 | 0x6e107c | (unique, 0xc000, 8) = ptradd((unique, 0x100000e5, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e5, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 11 | 0x6e107c | (unique, 0x10000359, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6e1084 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 13 | 0x6e1084 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x30, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x30, 4) | inferred |
| 14 | 0x6e1088 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 15 | 0x6e1088 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 16 | 0x6e1090 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 17 | 0x6e1090 | if ((unique, 0x31300, 1)) goto (ram, 0x6e1130, 1) |  | (ram, 0x6e1130, 1), (unique, 0x31300, 1) | inferred |
| 18 | 0x6e1094 | (unique, 0x10000391, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000391, 4) | (const, 0x1b1, 4), (unique, 0x100000fd, 8) | exact |
| 19 | 0x6e1094 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 20 | 0x6e1098 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000099, 1), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x10000099, 1), (const, 0x0, 4) | inferred |
| 21 | 0x6e1098 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e10a4, 1) |  | (ram, 0x6e10a4, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x6e1098 | (unique, 0x10000099, 1) = int_and((unique, 0x10000391, 4), (const, 0x100, 4)) | (unique, 0x10000099, 1) | (unique, 0x10000391, 4), (const, 0x100, 4) | inferred |
| 23 | 0x6e109c | (register, 0x40b0, 1) = copy((const, 0x1, 1)) | (register, 0x40b0, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x6e10a0 | branch((ram, 0x6e1130, 1)) |  | (ram, 0x6e1130, 1) | inferred |
| 25 | 0x6e10a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x6e10a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 27 | 0x6e10a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x6e10a8 | if ((unique, 0x31600, 1)) goto (ram, 0x6e1120, 1) |  | (ram, 0x6e1120, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x6e10ac | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 30 | 0x6e10ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 31 | 0x6e10b0 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0xe5, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xe5, 4) | exact |
| 32 | 0x6e10b0 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 33 | 0x6e10b8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 34 | 0x6e10b8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6e112c, 1) |  | (ram, 0x6e112c, 1), (unique, 0x1d00, 1) | inferred |
| 35 | 0x6e10c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 36 | 0x6e10c4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 37 | 0x6e10c8 | (register, 0x108, 1) = int_notequal((unique, 0x4bb00, 2), (const, 0xe6, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0xe6, 2) | inferred |
| 38 | 0x6e10cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x6e10cc | (unique, 0x3b500, 8) = phi((unique, 0x1000043f, 8), (unique, 0x10000447, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000043f, 8), (unique, 0x10000447, 8) | inferred |
| 40 | 0x6e10cc | (unique, 0x1000043f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000043f, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x6e10cc | (unique, 0x10000447, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000447, 8) | (unique, 0x23700, 8) | inferred |
| 42 | 0x6e10d0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 43 | 0x6e10d4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x6e10d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 45 | 0x6e10dc | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 46 | 0x6e10dc | if ((unique, 0x2b00, 1)) goto (ram, 0x6e112c, 1) |  | (ram, 0x6e112c, 1), (unique, 0x2b00, 1) | inferred |
| 47 | 0x6e10e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6e10e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 49 | 0x6e10e4 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 50 | 0x6e10ec | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 51 | 0x6e10ec | if ((unique, 0x2800, 1)) goto (ram, 0x6e112c, 1) |  | (ram, 0x6e112c, 1), (unique, 0x2800, 1) | inferred |
| 52 | 0x6e10f0 | (unique, 0x10000395, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000395, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 53 | 0x6e10f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x46, 8) | inferred |
| 54 | 0x6e10f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000009a, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x1000009a, 1), (const, 0x0, 2) | inferred |
| 55 | 0x6e10f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e112c, 1) |  | (ram, 0x6e112c, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x6e10f4 | (unique, 0x1000009a, 1) = int_and((unique, 0x10000395, 2), (const, 0x1, 2)) | (unique, 0x1000009a, 1) | (unique, 0x10000395, 2), (const, 0x1, 2) | inferred |
| 57 | 0x6e10fc | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 58 | 0x6e10fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 59 | 0x6e1100 | if ((register, 0x4000, 1)) goto (ram, 0x6e119c, 1) |  | (ram, 0x6e119c, 1), (register, 0x4000, 1) | inferred |
| 60 | 0x6e1104 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x6e1104 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x12, 8) | inferred |
| 62 | 0x6e1108 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 63 | 0x6e1108 | if ((unique, 0x31500, 1)) goto (ram, 0x6e114c, 1) |  | (ram, 0x6e114c, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x6e1110 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 65 | 0x6e1110 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 66 | 0x6e1128 | (ram, 0x6e1294, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x6e1294, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x6e1128 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x200, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x200, 4) | inferred |
| 68 | 0x6e112c | (register, 0x40b0, 1) = copy((const, 0x0, 1)) | (register, 0x40b0, 1) | (const, 0x0, 1) | inferred |
| 69 | 0x6e112c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 70 | 0x6e1130 | (register, 0x40b0, 1) = phi((register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1)) | (register, 0x40b0, 1) | (register, 0x40b0, 1), (register, 0x40b0, 1), (register, 0x40b0, 1) | inferred |
| 71 | 0x6e1130 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 72 | 0x6e1148 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 73 | 0x6e1148 | (register, 0x4000, 1) = copy((register, 0x40b0, 1)) | (register, 0x4000, 1) | (register, 0x40b0, 1) | inferred |
| 74 | 0x6e1148 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 75 | 0x6e115c | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 76 | 0x6e115c | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 77 | 0x6e1160 | (unique, 0x79a00, 4) = (ram, 0xcdc558, 4) - (unique, 0x49300, 4) | (unique, 0x79a00, 4) | (ram, 0xcdc558, 4), (unique, 0x49300, 4) | exact |
| 78 | 0x6e1164 | *((register, 0x4048, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x79a00, 4) | exact |
| 79 | 0x6e1164 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f0, 4) | inferred |
| 80 | 0x6e116c | (unique, 0x100002b1, 1) = int_sless((const, 0x215, 4), (unique, 0x100002ad, 4)) | (unique, 0x100002b1, 1) | (const, 0x215, 4), (unique, 0x100002ad, 4) | inferred |
| 81 | 0x6e116c | if ((unique, 0x100002b1, 1)) goto (ram, 0x6e1178, 1) |  | (ram, 0x6e1178, 1), (unique, 0x100002b1, 1) | inferred |
| 82 | 0x6e116c | (unique, 0x100002ad, 4) = phi((unique, 0x79a00, 4), (unique, 0x49300, 4)) | (unique, 0x100002ad, 4) | (unique, 0x79a00, 4), (unique, 0x49300, 4) | inferred |
| 83 | 0x6e116c | (unique, 0x100002b2, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x100002b2, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 84 | 0x6e1170 | (register, 0x4040, 4) = copy((const, 0x215, 4)) | (register, 0x4040, 4) | (const, 0x215, 4) | inferred |
| 85 | 0x6e1170 | (register, 0x4048, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (register, 0x4048, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 86 | 0x6e1174 | *((register, 0x4048, 8)) = (const, 0x215, 4) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x215, 4) | exact |
| 87 | 0x6e1174 | (ram, 0xcdc558, 4) = indirect((unique, 0x100002b2, 4), (const, 0x1e2, 4)) | (ram, 0xcdc558, 4) | (unique, 0x100002b2, 4), (const, 0x1e2, 4) | inferred |
| 88 | 0x6e1178 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x100002ad, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x100002ad, 4) | inferred |
| 89 | 0x6e1178 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x100002b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x100002b2, 4) | inferred |
| 90 | 0x6e1188 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 91 | 0x6e1188 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x540, 8) | inferred |
| 92 | 0x6e118c | (register, 0x5040, 4) = int2float((register, 0x4040, 4)) | (register, 0x5040, 4) | (register, 0x4040, 4) | inferred |
| 93 | 0x6e1190 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x42480000, 4) | inferred |
| 94 | 0x6e1194 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 95 | 0x6e1198 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 96 | 0x6e1198 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 97 | 0x6e1198 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 98 | 0x6e119c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 99 | 0x6e119c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 100 | 0x6e119c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x6e11a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6e11a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6e11d0, 1) |  | (ram, 0x6e11d0, 1), (unique, 0x31600, 1) | inferred |
| 103 | 0x6e11a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x6e11a4 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6e11a4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017d, 8), (const, 0x18, 8) | inferred |
| 106 | 0x6e11a8 | (unique, 0x1000018d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6e11a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018d, 8), (const, 0x8, 8) | inferred |
| 108 | 0x6e11b0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 109 | 0x6e11b4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6e11b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x6e11b8 | (unique, 0x3b500, 8) = phi((unique, 0x1000042f, 8), (unique, 0x10000437, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000042f, 8), (unique, 0x10000437, 8) | inferred |
| 112 | 0x6e11b8 | (unique, 0x1000042f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000042f, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x6e11b8 | (unique, 0x10000437, 8) = copy((unique, 0x1000044f, 8)) | (unique, 0x10000437, 8) | (unique, 0x1000044f, 8) | inferred |
| 114 | 0x6e11b8 | (unique, 0x1000044f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000044f, 8) | (unique, 0x23700, 8) | inferred |
| 115 | 0x6e11bc | (unique, 0x10000397, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6e11bc | (unique, 0x1000039f, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6e11bc | (unique, 0x100003a7, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6e11bc | (unique, 0x100003af, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6e11bc | (unique, 0x100003b7, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6e11bc | (unique, 0x100003bf, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x4, 8)) | (unique, 0x100003bf, 8) | (unique, 0x100003b7, 8), (const, 0x4, 8) | inferred |
| 121 | 0x6e11bc | (unique, 0x100003c7, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003c7, 4) | (const, 0x1b1, 4), (unique, 0x100003a7, 8) | exact |
| 122 | 0x6e11bc | (unique, 0x100003cb, 4) = *((const, 0x1b1, 4)) | (unique, 0x100003cb, 4) | (const, 0x1b1, 4), (unique, 0x100003bf, 8) | exact |
| 123 | 0x6e11c0 | *((unique, 0x100003df, 8)) = (unique, 0x100003c7, 4) |  | (const, 0x1b1, 4), (unique, 0x100003df, 8), (unique, 0x100003c7, 4) | exact |
| 124 | 0x6e11c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 125 | 0x6e11c0 | (unique, 0x100003cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003cf, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 126 | 0x6e11c0 | (unique, 0x100003d7, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x100003d7, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6e11c0 | (unique, 0x100003df, 8) = ptrsub((unique, 0x100003d7, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0x100003d7, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6e11c0 | (unique, 0x100003e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100003e7, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 129 | 0x6e11c0 | (unique, 0x100003ef, 8) = ptrsub((unique, 0x100003e7, 8), (const, 0x0, 8)) | (unique, 0x100003ef, 8) | (unique, 0x100003e7, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6e11c0 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100003ef, 8), (const, 0x4, 8)) | (unique, 0x100003f7, 8) | (unique, 0x100003ef, 8), (const, 0x4, 8) | inferred |
| 131 | 0x6e11c0 | *((unique, 0x100003f7, 8)) = (unique, 0x100003cb, 4) |  | (const, 0x1b1, 4), (unique, 0x100003f7, 8), (unique, 0x100003cb, 4) | exact |
| 132 | 0x6e11c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 133 | 0x6e11c4 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6e11c4 | (unique, 0x100002d8, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 135 | 0x6e11c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8), (const, 0x8, 8) | inferred |
| 136 | 0x6e11c8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 137 | 0x6e11c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13c, 4) | inferred |
| 138 | 0x6e11c8 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 139 | 0x6e11c8 | (unique, 0x100002e8, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100002e8, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6e11c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e8, 8), (const, 0x8, 8) | inferred |
| 141 | 0x6e11cc | branch((ram, 0x6e11d4, 1)) |  | (ram, 0x6e11d4, 1) | inferred |
| 142 | 0x6e11d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 143 | 0x6e11d4 | (unique, 0x100003ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100003ff, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 144 | 0x6e11d4 | (unique, 0x10000407, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x0, 8)) | (unique, 0x10000407, 8) | (unique, 0x100003ff, 8), (const, 0x0, 8) | inferred |
| 145 | 0x6e11d4 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x10000407, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x10000407, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6e11d4 | (unique, 0x10000417, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000417, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 147 | 0x6e11d4 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 148 | 0x6e11d4 | (unique, 0x10000427, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x4, 8)) | (unique, 0x10000427, 8) | (unique, 0x1000041f, 8), (const, 0x4, 8) | inferred |
| 149 | 0x6e11d4 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 150 | 0x6e11d4 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000040f, 8) | exact |
| 151 | 0x6e11d4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000427, 8) | exact |
| 152 | 0x6e11d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 153 | 0x6e11d8 | (unique, 0x100001ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100001ed, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 154 | 0x6e11d8 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x100001ed, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x100001ed, 8), (const, 0x0, 8) | inferred |
| 155 | 0x6e11d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002f8, 8), (const, 0x8, 8) | inferred |
| 156 | 0x6e11e4 | (unique, 0x10000457, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000457, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x6e11e4 | (unique, 0x100001fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 158 | 0x6e11e4 | (unique, 0x10000308, 8) = ptrsub((unique, 0x100001fd, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (unique, 0x100001fd, 8), (const, 0x0, 8) | inferred |
| 159 | 0x6e11e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000308, 8), (const, 0x20, 8) | inferred |
| 160 | 0x6e11e4 | (register, 0x4000, 8) = cast((unique, 0x10000457, 8)) | (register, 0x4000, 8) | (unique, 0x10000457, 8) | inferred |
| 161 | 0x6e11e8 | (register, 0x4000, 8) = (ram, 0x329320, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x329320, 8), (register, 0x4000, 8) | inferred |
| 162 | 0x6e11e8 | (stack, 0xffffffffffffffb0, 8) = indirect((register, 0x4040, 8), (const, 0x14a, 4)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (const, 0x14a, 4) | inferred |
| 163 | 0x6e11e8 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x48f00, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (const, 0x14a, 4) | inferred |
| 164 | 0x6e11e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14a, 4) | inferred |
| 165 | 0x6e11ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x6e11ec | (unique, 0x1000020d, 8) = ptrsub((register, 0x4008, 8), (const, 0x598, 8)) | (unique, 0x1000020d, 8) | (register, 0x4008, 8), (const, 0x598, 8) | inferred |
| 167 | 0x6e11ec | (unique, 0xc200, 8) = ptradd((unique, 0x1000020d, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020d, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 168 | 0x6e11f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 169 | 0x6e11f4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 170 | 0x6e11f8 | (register, 0x4000, 4) = (ram, 0x321740, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (ram, 0x321740, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 171 | 0x6e11f8 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x152, 4) | inferred |
| 172 | 0x6e11f8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x152, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x152, 4) | inferred |
| 173 | 0x6e11f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152, 4) | inferred |
| 174 | 0x6e1204 | (register, 0x4000, 8) = (ram, 0x31fac0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31fac0, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x6e1204 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x156, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x156, 4) | inferred |
| 176 | 0x6e1204 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x156, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x156, 4) | inferred |
| 177 | 0x6e1204 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 178 | 0x6e1208 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 179 | 0x6e120c | (unique, 0x24100, 8) = ptradd((register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 180 | 0x6e121c | (ram, 0x331990, 8)((register, 0x8, 8), (register, 0x8, 8), (const, 0x1, 4), (unique, 0x24100, 8)) |  | (ram, 0x331990, 8), (register, 0x8, 8), (register, 0x8, 8), (const,... | inferred |
| 181 | 0x6e121c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x164, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x164, 4) | inferred |
| 182 | 0x6e121c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x164, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x164, 4) | inferred |
| 183 | 0x6e121c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x164, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x164, 4) | inferred |
| 184 | 0x6e1220 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000320, 8) | exact |
| 185 | 0x6e1220 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 186 | 0x6e1220 | (unique, 0x10000235, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6e1220 | (unique, 0x10000320, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x0, 8)) | (unique, 0x10000320, 8) | (unique, 0x10000235, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6e1224 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 189 | 0x6e1228 | if ((register, 0x101, 1)) goto (ram, 0x6e1268, 1) |  | (ram, 0x6e1268, 1), (register, 0x101, 1) | inferred |
| 190 | 0x6e122c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x6e122c | (unique, 0x1000023d, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000023d, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 192 | 0x6e122c | (unique, 0x10000328, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (unique, 0x1000023d, 8), (const, 0x0, 8) | inferred |
| 193 | 0x6e122c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000328, 8), (const, 0x4, 8) | inferred |
| 194 | 0x6e1230 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 195 | 0x6e1234 | if ((register, 0x101, 1)) goto (ram, 0x6e1268, 1) |  | (ram, 0x6e1268, 1), (register, 0x101, 1) | inferred |
| 196 | 0x6e1238 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 197 | 0x6e1238 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 198 | 0x6e1238 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 199 | 0x6e123c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 200 | 0x6e123c | (unique, 0x10000255, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000255, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 201 | 0x6e123c | (unique, 0x10000338, 8) = ptrsub((unique, 0x10000255, 8), (const, 0x0, 8)) | (unique, 0x10000338, 8) | (unique, 0x10000255, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6e123c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000338, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000338, 8), (const, 0x8, 8) | inferred |
| 203 | 0x6e1244 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 204 | 0x6e1248 | (unique, 0x10000275, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000275, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 205 | 0x6e1248 | (unique, 0x23700, 8) = ptradd((unique, 0x10000275, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000275, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 206 | 0x6e124c | if ((register, 0x101, 1)) goto (ram, 0x6e1274, 1) |  | (ram, 0x6e1274, 1), (register, 0x101, 1) | inferred |
| 207 | 0x6e1260 | (register, 0x4028, 8) = copy((const, 0x0, 8)) | (register, 0x4028, 8) | (const, 0x0, 8) | inferred |
| 208 | 0x6e1264 | branch((ram, 0x6e1288, 1)) |  | (ram, 0x6e1288, 1) | inferred |
| 209 | 0x6e1268 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 210 | 0x6e1268 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 211 | 0x6e1268 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 212 | 0x6e1270 | (unique, 0x1000029d, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x1000029d, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 213 | 0x6e1270 | (unique, 0x23700, 8) = ptradd((unique, 0x1000029d, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x1000029d, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 214 | 0x6e1288 | (register, 0x4000, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 215 | 0x6e1288 | (register, 0x4028, 8) = phi((register, 0x4028, 8), (unique, 0xc000, 8), (unique, 0xc000, 8)) | (register, 0x4028, 8) | (register, 0x4028, 8), (unique, 0xc000, 8), (unique, 0xc000, 8) | inferred |
| 216 | 0x6e128c | (ram, 0x328990, 8)((register, 0x4000, 8), (unique, 0x1000045f, 8), (unique, 0x10000467, 8), (unique, 0x1000046f, 8), (const, 0x0, 8), (register, 0x4028, 8), (const, 0x0, 8)) |  | (ram, 0x328990, 8), (register, 0x4000, 8), (unique, 0x1000045f, 8),... | inferred |
| 217 | 0x6e128c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1be, 4) | inferred |
| 218 | 0x6e128c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1be, 4) | inferred |
| 219 | 0x6e128c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1be, 4) | inferred |
| 220 | 0x6e128c | (unique, 0x1000045f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000045f, 8) | (register, 0x4008, 8) | inferred |
| 221 | 0x6e128c | (unique, 0x10000467, 8) = cast((register, 0x8, 8)) | (unique, 0x10000467, 8) | (register, 0x8, 8) | inferred |
| 222 | 0x6e128c | (unique, 0x1000046f, 8) = cast((register, 0x8, 8)) | (unique, 0x1000046f, 8) | (register, 0x8, 8) | inferred |
| 223 | 0x6e1290 | branch((ram, 0x6e112c, 1)) |  | (ram, 0x6e112c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6e104c\n0x6e1090"]
    BB1["Block 1\n0x6e1094\n0x6e1098"]
    BB2["Block 2\n0x6e109c\n0x6e10a0"]
    BB3["Block 3\n0x6e10a4\n0x6e10a8"]
    BB4["Block 4\n0x6e1120\n0x6e1128"]
    BB5["Block 5\n0x6e10ac\n0x6e10b8"]
    BB6["Block 6\n0x6e10bc\n0x6e10cc"]
    BB7["Block 7\n0x6e10cc\n0x6e10cc"]
    BB8["Block 8\n0x6e10cc\n0x6e10dc"]
    BB9["Block 9\n0x6e10e0\n0x6e10ec"]
    BB10["Block 10\n0x6e10f0\n0x6e10f4"]
    BB11["Block 11\n0x6e10f8\n0x6e1100"]
    BB12["Block 12\n0x6e1104\n0x6e1108"]
    BB13["Block 13\n0x6e114c\n0x6e116c"]
    BB14["Block 14\n0x6e110c\n0x6e1118"]
    BB15["Block 15\n0x6e116c\n0x6e116c"]
    BB16["Block 16\n0x6e1170\n0x6e1174"]
    BB17["Block 17\n0x6e1178\n0x6e1198"]
    BB18["Block 18\n0x6e119c\n0x6e11a0"]
    BB19["Block 19\n0x6e11a4\n0x6e11b8"]
    BB20["Block 20\n0x6e11b8\n0x6e11b8"]
    BB21["Block 21\n0x6e11b8\n0x6e11cc"]
    BB22["Block 22\n0x6e11d4\n0x6e1228"]
    BB23["Block 23\n0x6e122c\n0x6e1234"]
    BB24["Block 24\n0x6e1268\n0x6e1270"]
    BB25["Block 25\n0x6e1238\n0x6e124c"]
    BB26["Block 26\n0x6e1250\n0x6e1264"]
    BB27["Block 27\n0x6e1288\n0x6e1290"]
    BB28["Block 28\n0x6e112c\n0x6e112c"]
    BB29["Block 29\n0x6e1130\n0x6e1148"]
    BB0 -->|"branch false"| BB29
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB29
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB28
    BB5 -->|"branch false"| BB28
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB28
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB28
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e104c | 0x6e1090 | 0 | 2 |
| 1 | 0x6e1094 | 0x6e1098 | 1 | 2 |
| 2 | 0x6e109c | 0x6e10a0 | 1 | 1 |
| 3 | 0x6e10a4 | 0x6e10a8 | 1 | 2 |
| 4 | 0x6e1120 | 0x6e1128 | 1 | 1 |
| 5 | 0x6e10ac | 0x6e10b8 | 1 | 2 |
| 6 | 0x6e10bc | 0x6e10cc | 1 | 2 |
| 7 | 0x6e10cc | 0x6e10cc | 1 | 1 |
| 8 | 0x6e10cc | 0x6e10dc | 2 | 2 |
| 9 | 0x6e10e0 | 0x6e10ec | 1 | 2 |
| 10 | 0x6e10f0 | 0x6e10f4 | 1 | 2 |
| 11 | 0x6e10f8 | 0x6e1100 | 1 | 2 |
| 12 | 0x6e1104 | 0x6e1108 | 1 | 2 |
| 13 | 0x6e114c | 0x6e116c | 1 | 1 |
| 14 | 0x6e110c | 0x6e1118 | 1 | 1 |
| 15 | 0x6e116c | 0x6e116c | 2 | 2 |
| 16 | 0x6e1170 | 0x6e1174 | 1 | 1 |
| 17 | 0x6e1178 | 0x6e1198 | 2 | 1 |
| 18 | 0x6e119c | 0x6e11a0 | 2 | 2 |
| 19 | 0x6e11a4 | 0x6e11b8 | 1 | 2 |
| 20 | 0x6e11b8 | 0x6e11b8 | 1 | 1 |
| 21 | 0x6e11b8 | 0x6e11cc | 2 | 1 |
| 22 | 0x6e11d4 | 0x6e1228 | 2 | 2 |
| 23 | 0x6e122c | 0x6e1234 | 1 | 2 |
| 24 | 0x6e1268 | 0x6e1270 | 2 | 1 |
| 25 | 0x6e1238 | 0x6e124c | 1 | 2 |
| 26 | 0x6e1250 | 0x6e1264 | 1 | 1 |
| 27 | 0x6e1288 | 0x6e1290 | 3 | 1 |
| 28 | 0x6e112c | 0x6e112c | 6 | 1 |
| 29 | 0x6e1130 | 0x6e1148 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 28 | **Edges:** 42

```mermaid
flowchart TD
    BB0["Block 0\n0x6e104c\n0x6e1093"]
    BB1["Block 1\n0x6e1094\n0x6e109b"]
    BB2["Block 2\n0x6e109c\n0x6e10a3"]
    BB3["Block 3\n0x6e10a4\n0x6e10ab"]
    BB4["Block 4\n0x6e10ac\n0x6e10bb"]
    BB5["Block 5\n0x6e10bc\n0x6e10df"]
    BB6["Block 6\n0x6e10e0\n0x6e10ef"]
    BB7["Block 7\n0x6e10f0\n0x6e10f7"]
    BB8["Block 8\n0x6e10f8\n0x6e1103"]
    BB9["Block 9\n0x6e1104\n0x6e110b"]
    BB10["Block 10\n0x6e110c\n0x6e111b"]
    BB11["Block 11\n0x6e111c\n0x6e111f"]
    BB12["Block 12\n0x6e1120\n0x6e112b"]
    BB13["Block 13\n0x6e112c\n0x6e112f"]
    BB14["Block 14\n0x6e1130\n0x6e114b"]
    BB15["Block 15\n0x6e114c\n0x6e116f"]
    BB16["Block 16\n0x6e1170\n0x6e1177"]
    BB17["Block 17\n0x6e1178\n0x6e119b"]
    BB18["Block 18\n0x6e119c\n0x6e11a3"]
    BB19["Block 19\n0x6e11a4\n0x6e11cf"]
    BB20["Block 20\n0x6e11d0\n0x6e11d3"]
    BB21["Block 21\n0x6e11d4\n0x6e122b"]
    BB22["Block 22\n0x6e122c\n0x6e1237"]
    BB23["Block 23\n0x6e1238\n0x6e124f"]
    BB24["Block 24\n0x6e1250\n0x6e1267"]
    BB25["Block 25\n0x6e1268\n0x6e1273"]
    BB26["Block 26\n0x6e1274\n0x6e1287"]
    BB27["Block 27\n0x6e1288\n0x6e1293"]
    BB0 -->|"CONDITIONAL JUMP"| BB14
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB14
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e104c | 0x6e1093 | 18 |
| 1 | 0x6e1094 | 0x6e109b | 2 |
| 2 | 0x6e109c | 0x6e10a3 | 2 |
| 3 | 0x6e10a4 | 0x6e10ab | 2 |
| 4 | 0x6e10ac | 0x6e10bb | 4 |
| 5 | 0x6e10bc | 0x6e10df | 9 |
| 6 | 0x6e10e0 | 0x6e10ef | 4 |
| 7 | 0x6e10f0 | 0x6e10f7 | 2 |
| 8 | 0x6e10f8 | 0x6e1103 | 3 |
| 9 | 0x6e1104 | 0x6e110b | 2 |
| 10 | 0x6e110c | 0x6e111b | 4 |
| 11 | 0x6e111c | 0x6e111f | 1 |
| 12 | 0x6e1120 | 0x6e112b | 3 |
| 13 | 0x6e112c | 0x6e112f | 1 |
| 14 | 0x6e1130 | 0x6e114b | 7 |
| 15 | 0x6e114c | 0x6e116f | 9 |
| 16 | 0x6e1170 | 0x6e1177 | 2 |
| 17 | 0x6e1178 | 0x6e119b | 9 |
| 18 | 0x6e119c | 0x6e11a3 | 2 |
| 19 | 0x6e11a4 | 0x6e11cf | 11 |
| 20 | 0x6e11d0 | 0x6e11d3 | 1 |
| 21 | 0x6e11d4 | 0x6e122b | 22 |
| 22 | 0x6e122c | 0x6e1237 | 3 |
| 23 | 0x6e1238 | 0x6e124f | 6 |
| 24 | 0x6e1250 | 0x6e1267 | 6 |
| 25 | 0x6e1268 | 0x6e1273 | 3 |
| 26 | 0x6e1274 | 0x6e1287 | 5 |
| 27 | 0x6e1288 | 0x6e1293 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 15 | 17 |
| 11 | 18 |
| 18 | 19 |
| 22 | 23 |
| 22 | 24 |
| 23 | 25 |
| 25 | 26 |
| 22 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleThrowProjectile * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x6e1294, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003df, 8) |
| global_write | addr: (unique, 0x100003f7, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x329320, 8) |
| call_arg | callee: (ram, 0x321740, 8) |
| call_arg | callee: (ram, 0x31fac0, 8) |
| call_arg | callee: (ram, 0x331990, 8) |
| call_arg | callee: (ram, 0x328990, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    GetWeaponInfo_callee["GetWeaponInfo"]
    ProcessPed -->|"call"| GetWeaponInfo_callee
    IsPlayer_callee["IsPlayer"]
    ProcessPed -->|"call"| IsPlayer_callee
    StartAnim_callee["StartAnim"]
    ProcessPed -->|"call"| StartAnim_callee
    GetAnimHierarchyFromSkinClump_callee["GetAnimHierarchyFromSkinClump"]
    ProcessPed -->|"call"| GetAnimHierarchyFromSkinClump_callee
    RpHAnimIDGetIndex_callee["RpHAnimIDGetIndex"]
    ProcessPed -->|"call"| RpHAnimIDGetIndex_callee
    RpHAnimHierarchyGetMatrixArray_callee["RpHAnimHierarchyGetMatrixArray"]
    ProcessPed -->|"call"| RpHAnimHierarchyGetMatrixArray_callee
    RwV3dTransformPoints_callee["RwV3dTransformPoints"]
    ProcessPed -->|"call"| RwV3dTransformPoints_callee
    Fire_callee["Fire"]
    ProcessPed -->|"call"| Fire_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e1084` | No | Yes | GetWeaponInfo |
| `IsPlayer` | `CPed` | `0x328750` | `0x6e10fc` | No | Yes | IsPlayer |
| `StartAnim` | `CTaskSimpleThrowProjectile` | `0x6e1294` | `0x6e1128` | No | No |  |
| `GetAnimHierarchyFromSkinClump` | `—` | `0x329320` | `0x6e11e8` | No | Yes | GetAnimHierarchyFromSkinClump |
| `RpHAnimIDGetIndex` | `—` | `0x321740` | `0x6e11f8` | No | Yes | RpHAnimIDGetIndex |
| `RpHAnimHierarchyGetMatrixArray` | `—` | `0x31fac0` | `0x6e1204` | No | Yes | RpHAnimHierarchyGetMatrixArray |
| `RwV3dTransformPoints` | `—` | `0x331990` | `0x6e121c` | No | Yes | RwV3dTransformPoints |
| `Fire` | `CWeapon` | `0x328990` | `0x6e128c` | No | Yes | Fire |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87edf8` | — | — | INDIRECTION | No | Yes |
| `0x8eb220` | — | — | DATA | No | Yes |
| `0x9339f0` | — | — | DATA | No | Yes |

## Class Context: `CTaskSimpleThrowProjectile`

```mermaid
classDiagram
    class CTaskSimpleThrowProjectile {
        CTaskSimple super_CTaskSimple
        bool m_bIsFinished
        bool m_bStartThrowFinished
        bool m_bButtonReleased
        CAnimBlendAssociation * m_pAnim
        CTaskSimpleThrowProjectile()
        ControlThrow()
        CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
        virtual ~CTaskSimpleThrowProjectile()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933998`
