# Function: `DoesTargetHaveToBeBroken`

> **Qualified Name:** `CPlayerPed::DoesTargetHaveToBeBroken`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c6d9c` |
| **Signature** | `bool DoesTargetHaveToBeBroken(CPlayerPed * this, CEntity * pTargetEnt, CWeapon * pWeapon)` |
| **Return Type** | `bool` |
| **Namespace** | `CPlayerPed` |
| **Class** | `CPlayerPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 96 |
| **Body Range** | `0x6c6d9c` .. `0x6c6f1b` |

## Function Metadata

**Comment:**

PlayerPed.cpp:3833
DWARF DIE: e1c999
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool DoesTargetHaveToBeBroken(CPlayerPed * this, CEntity * pTargetEnt, CWeapon * pWeapon)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6c6d9c
 * Qualified namespace: CPlayerPed
 * Class / struct (namespace): CPlayerPed
 * Signature: bool DoesTargetHaveToBeBroken(CPlayerPed * this, CEntity * pTargetEnt, CWeapon * pWeapon)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TargetWeaponRangeMultiplier @ 0x31b430 | CWeapon
 * CALLEE: GetWeaponSkill @ 0x319a30 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: IsTag @ 0x326d90 | CTagManager
 * CALLEE: GetAlpha @ 0x31c3a0 | CTagManager
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: eWeaponType | eWeaponType
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: bool | bool
 * TYPE: CWeapon * | CWeapon
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: undefined4 | undefined4
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PlayerPed.cpp:3833
   DWARF DIE: e1c999
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool DoesTargetHaveToBeBroken(CPlayerPed * this, CEntity * pTargetEnt,
   CWeapon * pWeapon) */

bool __thiscall
CPlayerPed::DoesTargetHaveToBeBroken(CPlayerPed *this,CEntity *pTargetEnt,CWeapon *pWeapon)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  eWeaponType eVar4;
  int8 iVar5;
  bool bVar6;
  uint8 uVar7;
  CWeaponInfo *pCVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  
                    /* Unresolved local var: float fRangeMult@[???]
                       Unresolved local var: float fLength@[???] */
  if (*(char *)&pTargetEnt->m_nFlags < '\0') {
    fVar11 = CWeapon::TargetWeaponRangeMultiplier(pTargetEnt,(CEntity *)this);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (pTargetEnt->super_CPlaceable).m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(pTargetEnt->super_CPlaceable).m_transform;
    pCVar1 = pCVar3;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar9->tx;
    }
    pCVar2 = &(this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar17 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    uVar18 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    eVar4 = pWeapon->m_eWeaponType;
    fVar12 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar15 = (float)uVar17 - (float)uVar18;
    fVar16 = (float)((ulong)uVar17 >> 0x20) - (float)((ulong)uVar18 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    iVar5 = CPed::GetWeaponSkill(&this->super_CPed,eVar4);
    pCVar8 = CWeaponInfo::GetWeaponInfo(eVar4,iVar5);
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
    if ((SQRT(fVar15 * fVar15 + fVar12 * fVar12 + fVar16 * fVar16) <=
         fVar11 * pCVar8->m_fTargetRange) &&
       ((((pWeapon->m_eWeaponType != WEAPONTYPE_SPRAYCAN || (((byte)pTargetEnt->m_info & 7) != 1))
         || (bVar6 = CTagManager::IsTag(pTargetEnt), !bVar6)) ||
        (uVar7 = CTagManager::GetAlpha(pTargetEnt), uVar7 != 0xff)))) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pTargetEnt->super_CPlaceable).m_pMat;
                    /* Begin: inline bool CanIKReachThisTarget(CPlayerPed * this, CVector Target,
                       CWeapon * pWeapon, bool bTestYaw) */
      eVar4 = pWeapon->m_eWeaponType;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar9->tx;
      }
      uVar19 = (pCVar3->m_translate).super_RwV3d.x;
      uVar20 = (pCVar3->m_translate).super_RwV3d.y;
      fVar11 = (pCVar3->m_translate).super_RwV3d.z;
      iVar5 = CPed::GetWeaponSkill(&this->super_CPed,eVar4);
      pCVar8 = CWeaponInfo::GetWeaponInfo(eVar4,iVar5);
                    /* Begin: lexical_block_9_1
                       Unresolved local var: float FlatDist@[???] */
      if ((((byte)pCVar8->m_nFlags >> 1 & 1) != 0) ||
         (pCVar9 = (this->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat,
         uVar13 = pCVar9->tx, uVar14 = pCVar9->ty,
         pCVar9->tz - fVar11 <=
         SQRT(((float)uVar19 - (float)uVar13) * ((float)uVar19 - (float)uVar13) +
              ((float)uVar20 - (float)uVar14) * ((float)uVar20 - (float)uVar14)))) {
        return false;
      }
    }
  }
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6c6db8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 1 | `0x6c6db8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6c6db8` | **CAST** | `(unique, 0x10000339, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 3 | `0x6c6dc4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 4 | `0x6c6dc4` | **CBRANCH** | `` | `(ram, 0x6c6e58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6c6dd0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31b430, 8), (register, 0x4008, 8), (unique, 0x10000341, 8)` | Direct function call |
| 6 | `0x6c6dd0` | **CAST** | `(unique, 0x10000341, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 7 | `0x6c6dd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6c6dd4` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6c6dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000083, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6c6dd8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6c6dd8` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6c6dd8` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000093, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6c6dd8` | **PTRSUB** | `(unique, 0x10000215, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6c6dd8` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(unique, 0x10000215, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6c6dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000026d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6c6ddc` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6c6ddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x6c6de0` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6c6de0` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6c6de0` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(unique, 0x100001a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6c6de0` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6c6de0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000027d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6c6de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6c6de8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6c6dec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6c6df0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6c6df0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000329, 8), (unique, 0x10000331, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x6c6df0` | **COPY** | `(unique, 0x10000329, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x6c6df0` | **COPY** | `(unique, 0x10000331, 8)` | `(unique, 0x10000349, 8)` | Direct copy/assignment of a value |
| 30 | `0x6c6df0` | **CAST** | `(unique, 0x10000349, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x6c6df4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6c6df8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6c6df8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000319, 8), (unique, 0x10000321, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x6c6df8` | **COPY** | `(unique, 0x10000319, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 35 | `0x6c6df8` | **COPY** | `(unique, 0x10000321, 8)` | `(unique, 0x10000351, 8)` | Direct copy/assignment of a value |
| 36 | `0x6c6df8` | **CAST** | `(unique, 0x10000351, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 37 | `0x6c6e00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 38 | `0x6c6e00` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6c6e00` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(unique, 0x100000d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6c6e00` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(unique, 0x100001b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6c6e04` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8)` | Load value from memory address |
| 42 | `0x6c6e04` | **PTRSUB** | `(unique, 0x100000db, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6c6e04` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(unique, 0x100000db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6c6e04` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100001bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6c6e08` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 46 | `0x6c6e08` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6c6e08` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6c6e08` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6c6e08` | **CAST** | `(unique, 0x10000359, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 50 | `0x6c6e0c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 51 | `0x6c6e0c` | **PTRSUB** | `(unique, 0x100000f3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6c6e0c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100000f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6c6e0c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100001d3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6c6e0c` | **CAST** | `(unique, 0x10000361, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 55 | `0x6c6e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 56 | `0x6c6e10` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6c6e14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 58 | `0x6c6e1c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 59 | `0x6c6e1c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 60 | `0x6c6e1c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 61 | `0x6c6e1c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100002b5, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 62 | `0x6c6e1c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x6c6e1c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100002bd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x6c6e1c` | **INT_RIGHT** | `(unique, 0x100002b5, 8)` | `(unique, 0x10000369, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 65 | `0x6c6e1c` | **INT_RIGHT** | `(unique, 0x100002bd, 8)` | `(unique, 0x10000371, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 66 | `0x6c6e1c` | **CAST** | `(unique, 0x10000369, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 67 | `0x6c6e1c` | **CAST** | `(unique, 0x10000371, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 68 | `0x6c6e20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 69 | `0x6c6e20` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 70 | `0x6c6e24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 71 | `0x6c6e24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 72 | `0x6c6e2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 73 | `0x6c6e34` | **FLOAT_SQRT** | `(register, 0x5120, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 74 | `0x6c6e38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x10000379, 8), (unique, 0x48f00, 4)` | Direct function call |
| 75 | `0x6c6e38` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 76 | `0x6c6e44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 77 | `0x6c6e48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 78 | `0x6c6e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6c6e4c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 80 | `0x6c6e54` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 81 | `0x6c6e54` | **CBRANCH** | `` | `(ram, 0x6c6e74, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x6c6e70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 83 | `0x6c6e70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 84 | `0x6c6e70` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 85 | `0x6c6e70` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 86 | `0x6c6e74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000113, 8)` | Load value from memory address |
| 87 | `0x6c6e74` | **PTRSUB** | `(unique, 0x10000113, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6c6e78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x29, 4)` | Integer inequality comparison (!=) |
| 89 | `0x6c6e7c` | **CBRANCH** | `` | `(ram, 0x6c6eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6c6e80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x6c6e80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6c6e84` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000381, 1), (const, 0x7, 1)` | Bitwise AND |
| 93 | `0x6c6e84` | **CAST** | `(unique, 0x10000381, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 94 | `0x6c6e88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 95 | `0x6c6e8c` | **CBRANCH** | `` | `(ram, 0x6c6eb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6c6e94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326d90, 8), (register, 0x4008, 8)` | Direct function call |
| 97 | `0x6c6e98` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 98 | `0x6c6e98` | **CBRANCH** | `` | `(ram, 0x6c6eb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 99 | `0x6c6ea0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31c3a0, 8), (register, 0x4008, 8)` | Direct function call |
| 100 | `0x6c6eac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 101 | `0x6c6eac` | **CBRANCH** | `` | `(ram, 0x6c6e58, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 102 | `0x6c6eb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x6c6eb0` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6c6eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6c6eb4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000133, 8)` | Load value from memory address |
| 106 | `0x6c6eb4` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6c6ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6c6ec0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x6c6ec4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 110 | `0x6c6ec4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000309, 8), (unique, 0x10000311, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6c6ec4` | **COPY** | `(unique, 0x10000309, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 112 | `0x6c6ec4` | **COPY** | `(unique, 0x10000311, 8)` | `(unique, 0x10000382, 8)` | Direct copy/assignment of a value |
| 113 | `0x6c6ec4` | **CAST** | `(unique, 0x10000382, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 114 | `0x6c6ec8` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6c6ec8` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0x100002c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6c6ec8` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(unique, 0x100002cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6c6ec8` | **PTRSUB** | `(unique, 0x100002dd, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6c6ec8` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6c6ec8` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0x100002e5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6c6ec8` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100002d5, 8)` | Load value from memory address |
| 121 | `0x6c6ec8` | **LOAD** | `(register, 0x5124, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8)` | Load value from memory address |
| 122 | `0x6c6ecc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x6c6ecc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6c6ecc` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000014b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6c6ecc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6c6ed4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a30, 8), (unique, 0x1000038a, 8), (unique, 0x48f00, 4)` | Direct function call |
| 127 | `0x6c6ed4` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 128 | `0x6c6ee0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 129 | `0x6c6ee4` | **LOAD** | `(unique, 0x100002f5, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x6c6ee4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6c6ee4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002f5, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 132 | `0x6c6ee8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000006e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 133 | `0x6c6ee8` | **CBRANCH** | `` | `(ram, 0x6c6f14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6c6ee8` | **INT_RIGHT** | `(unique, 0x1000006d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 135 | `0x6c6ee8` | **INT_AND** | `(unique, 0x1000006e, 1)` | `(unique, 0x1000006d, 1), (const, 0x1, 1)` | Bitwise AND |
| 136 | `0x6c6eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x6c6eec` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6c6eec` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6c6eec` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6c6eec` | **PTRSUB** | `(unique, 0x1000028d, 8)` | `(unique, 0x1000025d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6c6eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6c6ef0` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x6c6ef0` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x6c6ef0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 145 | `0x6c6ef0` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 146 | `0x6c6ef4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x6c6ef4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6c6ef8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000392, 4), (unique, 0x10000396, 4)` | Floating-point subtraction |
| 149 | `0x6c6ef8` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000039a, 4), (unique, 0x1000039e, 4)` | Floating-point subtraction |
| 150 | `0x6c6ef8` | **CAST** | `(unique, 0x10000392, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 151 | `0x6c6ef8` | **CAST** | `(unique, 0x10000396, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 152 | `0x6c6ef8` | **CAST** | `(unique, 0x1000039a, 4)` | `(register, 0x5124, 4)` | Type cast without changing bit representation |
| 153 | `0x6c6ef8` | **CAST** | `(unique, 0x1000039e, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 154 | `0x6c6efc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 155 | `0x6c6efc` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 156 | `0x6c6f00` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 157 | `0x6c6f04` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 158 | `0x6c6f08` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 159 | `0x6c6f10` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 160 | `0x6c6f10` | **CBRANCH** | `` | `(ram, 0x6c6e58, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 487 | 1233 | 746 |
| pCVar1 | (unique, 0x10000329, 8) | ? | — | 487 | 1317 | 830 |
| pCVar1 | (unique, 0x10000331, 8) | ? | — | 487 | 1318 | 831 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 486 | 1235 | 749 |
| pCVar2 | (unique, 0x10000319, 8) | ? | — | 486 | 1315 | 829 |
| pCVar2 | (unique, 0x10000321, 8) | ? | — | 486 | 1316 | 830 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 1256 | 1317 | 61 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 483 | 1301 | 818 |
| pCVar3 | (unique, 0x10000309, 8) | ? | — | 483 | 1313 | 830 |
| pCVar3 | (unique, 0x10000311, 8) | ? | — | 483 | 1314 | 831 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 132 | 173 | 41 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 286 | 327 | 41 |
| iVar5 | (register, 0x4000, 1) | ? | — | 169 | 173 | 4 |
| iVar5 | (register, 0x4000, 1) | ? | — | 323 | 327 | 4 |
| bVar6 | (register, 0x4000, 1) | ? | — | 268 | 271 | 3 |
| pWeapon | (register, 0x4010, 8) | ? | — | 1237 | 1243 | 6 |
| this | (register, 0x4000, 8) | ? | — | 1223 | 1330 | 107 |
| pTargetEnt | (register, 0x4008, 8) | ? | — | 45 | 1241 | 1196 |
| fVar15 | (register, 0x5020, 4) | ? | — | 140 | 145 | 5 |
| fVar16 | (register, 0x5024, 4) | ? | — | 141 | 146 | 5 |
| uVar17 | (register, 0x5040, 8) | ? | — | 122 | 1325 | 1203 |
| uVar18 | (register, 0x5060, 8) | ? | — | 127 | 1326 | 1199 |
| uVar19 | (register, 0x5120, 4) | ? | — | 1305 | 1331 | 26 |
| uVar20 | (register, 0x5124, 4) | ? | — | 1306 | 1333 | 27 |
| uVar7 | (register, 0x4000, 1) | ? | — | 276 | 281 | 5 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 173 | 1238 | 1065 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 327 | 1248 | 921 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 47 | 1229 | 1182 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 284 | 1244 | 960 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 337 | 1309 | 972 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 49 | 1230 | 1181 |
| fVar11 | (register, 0x5000, 4) | ? | — | 45 | 180 | 135 |
| fVar11 | (register, 0x5100, 4) | ? | — | 316 | 369 | 53 |
| fVar12 | (register, 0x5000, 4) | ? | — | 134 | 150 | 16 |
| uVar13 | (register, 0x5000, 4) | ? | — | 1311 | 1332 | 21 |
| uVar14 | (register, 0x5004, 4) | ? | — | 1312 | 1334 | 22 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pWeapon | CWeapon * | 1 |
| this | CPlayerPed * | 1 |
| pTargetEnt | CEntity * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | typedef int8 char | (register, 0x4000, 1) |
| iVar5 | typedef int8 char | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |
| uVar7 | typedef uint8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x6c6df0 | PTRSUB@0x6c6e00, PTRSUB@0x6c6e08 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6c6df8 | PTRSUB@0x6c6e04, PTRSUB@0x6c6e0c |
| pCVar3 | (unique, 0x3b500, 8) | 0x6c6ec4 | PTRSUB@0x6c6ec8, PTRSUB@0x6c6ec8, PTRSUB@0x6c6ecc |

### SSA Def-Use Graph

Nodes: 36 | Edges: 100

## Decompiler AST

Nodes: 339 | Edges: 338

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6c6d9c | — |
| block_1 | BlockNode | B1 | 0x6c6dc8 | — |
| block_2 | BlockNode | B2 | 0x6c6df0 | — |
| block_3 | BlockNode | B3 | 0x6c6df0 | — |
| block_4 | BlockNode | B4 | 0x6c6df8 | — |
| block_5 | BlockNode | B5 | 0x6c6df8 | — |
| block_6 | BlockNode | B6 | 0x6c6e74 | — |
| block_7 | BlockNode | B7 | 0x6c6e80 | — |
| block_8 | BlockNode | B8 | 0x6c6e90 | — |
| block_9 | BlockNode | B9 | 0x6c6e9c | — |
| block_10 | BlockNode | B10 | 0x6c6eb0 | — |
| block_11 | BlockNode | B11 | 0x6c6ec4 | — |
| block_12 | BlockNode | B12 | 0x6c6ec4 | — |
| block_13 | BlockNode | B13 | 0x6c6eec | — |
| block_14 | BlockNode | B14 | 0x6c6e5c | — |
| block_15 | BlockNode | B15 | 0x6c6e58 | — |
| stmt_0 | StmtNode | load | 0x6c6db8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000339, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6c6db8 | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6c6db8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000339, 8) (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6c6dc4 | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x6c6dc4 | 4 |
| expr_9 | ExprNode | None (ram, 0x6c6e58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | call | 0x6c6dd0 | 5 |
| expr_11 | ExprNode | (register, 0x5000, 4) (ram, 0x31b430, 8), (register, 0x4008, 8), (unique, 0x1... | — | — |
| stmt_12 | StmtNode | assignment | 0x6c6dd0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000341, 8) (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6c6dd4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6c6dd4 | 8 |
| expr_17 | ExprNode | (unique, 0x10000083, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6c6dd4 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000083, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x6c6dd8 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6c6dd8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6c6dd8 | 12 |
| expr_25 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000093, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6c6dd8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000215, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6c6dd8 | 14 |
| expr_29 | ExprNode | (unique, 0x1000026d, 8) (unique, 0x10000215, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6c6dd8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000026d, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6c6ddc | 16 |
| expr_33 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6c6ddc | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000a3, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6c6de0 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6c6de0 | 19 |
| expr_39 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000b3, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6c6de0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100001a3, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6c6de0 | 21 |
| expr_43 | ExprNode | (unique, 0x1000027d, 8) (unique, 0x10000225, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6c6de0 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000027d, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6c6de4 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6c6de8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6c6dec | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6c6df0 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6c6df0 | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000329, 8), (unique, 0x10000331, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6c6df0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000329, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6c6df0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000331, 8) (unique, 0x10000349, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6c6df0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000349, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6c6df4 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6c6df8 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6c6df8 | 33 |
| expr_67 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000319, 8), (unique, 0x10000321, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6c6df8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000319, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6c6df8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000321, 8) (unique, 0x10000351, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6c6df8 | 36 |
| expr_73 | ExprNode | (unique, 0x10000351, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x6c6e00 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6c6e00 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6c6e00 | 39 |
| expr_79 | ExprNode | (unique, 0x100001b3, 8) (unique, 0x100000d3, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6c6e00 | 40 |
| expr_81 | ExprNode | (unique, 0x10000235, 8) (unique, 0x100001b3, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x6c6e04 | 41 |
| expr_83 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000023d, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6c6e04 | 42 |
| expr_85 | ExprNode | (unique, 0x100000db, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6c6e04 | 43 |
| expr_87 | ExprNode | (unique, 0x100001bb, 8) (unique, 0x100000db, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6c6e04 | 44 |
| expr_89 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100001bb, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x6c6e08 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x10000359, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6c6e08 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6c6e08 | 47 |
| expr_95 | ExprNode | (unique, 0x100001c3, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6c6e08 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001c3, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6c6e08 | 49 |
| expr_99 | ExprNode | (unique, 0x10000359, 8) (unique, 0xcb00, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6c6e0c | 50 |
| expr_101 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6c6e0c | 51 |
| expr_103 | ExprNode | (unique, 0x100000f3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6c6e0c | 52 |
| expr_105 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100000f3, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6c6e0c | 53 |
| expr_107 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001d3, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6c6e0c | 54 |
| expr_109 | ExprNode | (unique, 0x10000361, 8) (unique, 0xcb00, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6c6e10 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6c6e10 | 56 |
| expr_113 | ExprNode | (unique, 0x10000103, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6c6e14 | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6c6e1c | 58 |
| expr_117 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6c6e1c | 59 |
| expr_119 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6c6e1c | 60 |
| expr_121 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6c6e1c | 61 |
| expr_123 | ExprNode | (register, 0x5044, 4) (unique, 0x100002b5, 8), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6c6e1c | 62 |
| expr_125 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6c6e1c | 63 |
| expr_127 | ExprNode | (register, 0x5064, 4) (unique, 0x100002bd, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6c6e1c | 64 |
| expr_129 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x10000369, 8), (const, 0x20, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6c6e1c | 65 |
| expr_131 | ExprNode | (unique, 0x100002bd, 8) (unique, 0x10000371, 8), (const, 0x20, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6c6e1c | 66 |
| expr_133 | ExprNode | (unique, 0x10000369, 8) (register, 0x5040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6c6e1c | 67 |
| expr_135 | ExprNode | (unique, 0x10000371, 8) (register, 0x5060, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6c6e20 | 68 |
| expr_137 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6c6e20 | 69 |
| expr_139 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6c6e24 | 70 |
| expr_141 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6c6e24 | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6c6e2c | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6c6e34 | 73 |
| expr_147 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4) | — | — |
| stmt_148 | StmtNode | call | 0x6c6e38 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 1) (ram, 0x319a30, 8), (unique, 0x10000379, 8), (unique, 0... | — | — |
| stmt_150 | StmtNode | assignment | 0x6c6e38 | 75 |
| expr_151 | ExprNode | (unique, 0x10000379, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | call | 0x6c6e44 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_154 | StmtNode | load | 0x6c6e48 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6c6e48 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6c6e4c | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6c6e54 | 80 |
| expr_161 | ExprNode | (unique, 0x2b00, 1) (register, 0x5120, 4), (register, 0x5000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x6c6e54 | 81 |
| expr_163 | ExprNode | None (ram, 0x6c6e74, 1), (unique, 0x2b00, 1) | — | — |
| stmt_164 | StmtNode | return | 0x6c6e70 | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6c6e70 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x6c6e70 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | return | 0x6c6e70 | 85 |
| expr_171 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6c6e74 | 86 |
| expr_173 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000113, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6c6e74 | 87 |
| expr_175 | ExprNode | (unique, 0x10000113, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6c6e78 | 88 |
| expr_177 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x29, 4) | — | — |
| stmt_178 | StmtNode | branch | 0x6c6e7c | 89 |
| expr_179 | ExprNode | None (ram, 0x6c6eb0, 1), (register, 0x108, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6c6e80 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6c6e80 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5a, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6c6e84 | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000381, 1), (const, 0x7, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6c6e84 | 93 |
| expr_187 | ExprNode | (unique, 0x10000381, 1) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6c6e88 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_190 | StmtNode | branch | 0x6c6e8c | 95 |
| expr_191 | ExprNode | None (ram, 0x6c6eb0, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | call | 0x6c6e94 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (ram, 0x326d90, 8), (register, 0x4008, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6c6e98 | 97 |
| expr_195 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x6c6e98 | 98 |
| expr_197 | ExprNode | None (ram, 0x6c6eb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_198 | StmtNode | call | 0x6c6ea0 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 1) (ram, 0x31c3a0, 8), (register, 0x4008, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6c6eac | 100 |
| expr_201 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0xff, 1) | — | — |
| stmt_202 | StmtNode | branch | 0x6c6eac | 101 |
| expr_203 | ExprNode | None (ram, 0x6c6e58, 1), (unique, 0x31500, 1) | — | — |
| stmt_204 | StmtNode | load | 0x6c6eb0 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6c6eb0 | 103 |
| expr_207 | ExprNode | (unique, 0x10000123, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6c6eb0 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | load | 0x6c6eb4 | 105 |
| expr_211 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000133, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6c6eb4 | 106 |
| expr_213 | ExprNode | (unique, 0x10000133, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6c6ebc | 107 |
| expr_215 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6c6ec0 | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x6c6ec4 | 109 |
| expr_219 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x6c6ec4 | 110 |
| expr_221 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000309, 8), (unique, 0x10000311, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6c6ec4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000309, 8) (unique, 0x23700, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6c6ec4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000311, 8) (unique, 0x10000382, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6c6ec4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000382, 8) (unique, 0x23700, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6c6ec8 | 114 |
| expr_229 | ExprNode | (unique, 0x100002c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6c6ec8 | 115 |
| expr_231 | ExprNode | (unique, 0x100002cd, 8) (unique, 0x100002c5, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6c6ec8 | 116 |
| expr_233 | ExprNode | (unique, 0x100002d5, 8) (unique, 0x100002cd, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6c6ec8 | 117 |
| expr_235 | ExprNode | (unique, 0x100002dd, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6c6ec8 | 118 |
| expr_237 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002dd, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6c6ec8 | 119 |
| expr_239 | ExprNode | (unique, 0x100002ed, 8) (unique, 0x100002e5, 8), (const, 0x4, 8) | — | — |
| stmt_240 | StmtNode | load | 0x6c6ec8 | 120 |
| expr_241 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x100002d5, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6c6ec8 | 121 |
| expr_243 | ExprNode | (register, 0x5124, 4) (const, 0x1b1, 4), (unique, 0x100002ed, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6c6ecc | 122 |
| expr_245 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6c6ecc | 123 |
| expr_247 | ExprNode | (unique, 0x1000014b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6c6ecc | 124 |
| expr_249 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000014b, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6c6ecc | 125 |
| expr_251 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f3, 8), (const, 0x8, 8) | — | — |
| stmt_252 | StmtNode | call | 0x6c6ed4 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (ram, 0x319a30, 8), (unique, 0x1000038a, 8), (unique, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x6c6ed4 | 127 |
| expr_255 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | call | 0x6c6ee0 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_258 | StmtNode | load | 0x6c6ee4 | 129 |
| expr_259 | ExprNode | (unique, 0x100002f5, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6c6ee4 | 130 |
| expr_261 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6c6ee4 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002f5, 4), (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6c6ee8 | 132 |
| expr_265 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000006e, 1), (const, 0x0, 1) | — | — |
| stmt_266 | StmtNode | branch | 0x6c6ee8 | 133 |
| expr_267 | ExprNode | None (ram, 0x6c6f14, 1), (unique, 0x30c00, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6c6ee8 | 134 |
| expr_269 | ExprNode | (unique, 0x1000006d, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6c6ee8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000006e, 1) (unique, 0x1000006d, 1), (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | load | 0x6c6eec | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6c6eec | 137 |
| expr_275 | ExprNode | (unique, 0x10000163, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6c6eec | 138 |
| expr_277 | ExprNode | (unique, 0x10000203, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6c6eec | 139 |
| expr_279 | ExprNode | (unique, 0x1000025d, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6c6eec | 140 |
| expr_281 | ExprNode | (unique, 0x1000028d, 8) (unique, 0x1000025d, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6c6eec | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000028d, 8), (const, 0x18, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6c6ef0 | 142 |
| expr_285 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6c6ef0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000301, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_288 | StmtNode | load | 0x6c6ef0 | 144 |
| expr_289 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100002f9, 8) | — | — |
| stmt_290 | StmtNode | load | 0x6c6ef0 | 145 |
| expr_291 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000301, 8) | — | — |
| stmt_292 | StmtNode | load | 0x6c6ef4 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6c6ef4 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6c6ef8 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (unique, 0x10000392, 4), (unique, 0x10000396, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6c6ef8 | 149 |
| expr_299 | ExprNode | (register, 0x5004, 4) (unique, 0x1000039a, 4), (unique, 0x1000039e, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6c6ef8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000392, 4) (register, 0x5120, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6c6ef8 | 151 |
| expr_303 | ExprNode | (unique, 0x10000396, 4) (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6c6ef8 | 152 |
| expr_305 | ExprNode | (unique, 0x1000039a, 4) (register, 0x5124, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6c6ef8 | 153 |
| expr_307 | ExprNode | (unique, 0x1000039e, 4) (register, 0x5004, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6c6efc | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6c6efc | 155 |
| expr_311 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6c6f00 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6c6f04 | 157 |
| expr_315 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6c6f08 | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5100, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6c6f10 | 159 |
| expr_319 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x6c6f10 | 160 |
| expr_321 | ExprNode | None (ram, 0x6c6e58, 1), (unique, 0x2800, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6c6db8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 1 | 0x6c6db8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6c6db8 | (unique, 0x10000339, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000339, 8) | (unique, 0xbc00, 8) | inferred |
| 3 | 0x6c6dc4 | (unique, 0x30c00, 1) = int_sless((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 4 | 0x6c6dc4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c6e58, 1) |  | (ram, 0x6c6e58, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x6c6dd0 | (register, 0x5000, 4) = (ram, 0x31b430, 8)((register, 0x4008, 8), (unique, 0x10000341, 8)) | (register, 0x5000, 4) | (ram, 0x31b430, 8), (register, 0x4008, 8), (unique, 0x10000341, 8) | inferred |
| 6 | 0x6c6dd0 | (unique, 0x10000341, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000341, 8) | (register, 0x4000, 8) | inferred |
| 7 | 0x6c6dd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6c6dd4 | (unique, 0x10000083, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6c6dd4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000083, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000083, 8), (const, 0x18, 8) | inferred |
| 10 | 0x6c6dd8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6c6dd8 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x6c6dd8 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000093, 8), (const, 0x0, 8) | inferred |
| 13 | 0x6c6dd8 | (unique, 0x10000215, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x10000215, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 14 | 0x6c6dd8 | (unique, 0x1000026d, 8) = ptrsub((unique, 0x10000215, 8), (const, 0x0, 8)) | (unique, 0x1000026d, 8) | (unique, 0x10000215, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6c6dd8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000026d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000026d, 8), (const, 0x18, 8) | inferred |
| 16 | 0x6c6ddc | (unique, 0x100000a3, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 17 | 0x6c6ddc | (unique, 0x23700, 8) = ptrsub((unique, 0x100000a3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000a3, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6c6de0 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x6c6de0 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000b3, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6c6de0 | (unique, 0x10000225, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (unique, 0x100001a3, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6c6de0 | (unique, 0x1000027d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000027d, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6c6de0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000027d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000027d, 8), (const, 0x8, 8) | inferred |
| 23 | 0x6c6de4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 24 | 0x6c6de8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6c6dec | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 26 | 0x6c6df0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x6c6df0 | (unique, 0x3b500, 8) = phi((unique, 0x10000329, 8), (unique, 0x10000331, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000329, 8), (unique, 0x10000331, 8) | inferred |
| 28 | 0x6c6df0 | (unique, 0x10000329, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000329, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x6c6df0 | (unique, 0x10000331, 8) = copy((unique, 0x10000349, 8)) | (unique, 0x10000331, 8) | (unique, 0x10000349, 8) | inferred |
| 30 | 0x6c6df0 | (unique, 0x10000349, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000349, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x6c6df4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 32 | 0x6c6df8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6c6df8 | (unique, 0x3b500, 8) = phi((unique, 0x10000319, 8), (unique, 0x10000321, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000319, 8), (unique, 0x10000321, 8) | inferred |
| 34 | 0x6c6df8 | (unique, 0x10000319, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000319, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x6c6df8 | (unique, 0x10000321, 8) = copy((unique, 0x10000351, 8)) | (unique, 0x10000321, 8) | (unique, 0x10000351, 8) | inferred |
| 36 | 0x6c6df8 | (unique, 0x10000351, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000351, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x6c6e00 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 38 | 0x6c6e00 | (unique, 0x100000d3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6c6e00 | (unique, 0x100001b3, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x0, 8)) | (unique, 0x100001b3, 8) | (unique, 0x100000d3, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6c6e00 | (unique, 0x10000235, 8) = ptrsub((unique, 0x100001b3, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (unique, 0x100001b3, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6c6e04 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000023d, 8) | exact |
| 42 | 0x6c6e04 | (unique, 0x100000db, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000db, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6c6e04 | (unique, 0x100001bb, 8) = ptrsub((unique, 0x100000db, 8), (const, 0x0, 8)) | (unique, 0x100001bb, 8) | (unique, 0x100000db, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6c6e04 | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100001bb, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6c6e08 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 46 | 0x6c6e08 | (unique, 0x100000e3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6c6e08 | (unique, 0x100001c3, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x100001c3, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6c6e08 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001c3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001c3, 8), (const, 0x4, 8) | inferred |
| 49 | 0x6c6e08 | (unique, 0x10000359, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000359, 8) | (unique, 0xcb00, 8) | inferred |
| 50 | 0x6c6e0c | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 51 | 0x6c6e0c | (unique, 0x100000f3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6c6e0c | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100000f3, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100000f3, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6c6e0c | (unique, 0xcb00, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001d3, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6c6e0c | (unique, 0x10000361, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000361, 8) | (unique, 0xcb00, 8) | inferred |
| 55 | 0x6c6e10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 56 | 0x6c6e10 | (unique, 0x10000103, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6c6e14 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x6c6e1c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 59 | 0x6c6e1c | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 60 | 0x6c6e1c | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 61 | 0x6c6e1c | (register, 0x5044, 4) = subpiece((unique, 0x100002b5, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100002b5, 8), (const, 0x0, 4) | inferred |
| 62 | 0x6c6e1c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 63 | 0x6c6e1c | (register, 0x5064, 4) = subpiece((unique, 0x100002bd, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100002bd, 8), (const, 0x0, 4) | inferred |
| 64 | 0x6c6e1c | (unique, 0x100002b5, 8) = int_right((unique, 0x10000369, 8), (const, 0x20, 4)) | (unique, 0x100002b5, 8) | (unique, 0x10000369, 8), (const, 0x20, 4) | inferred |
| 65 | 0x6c6e1c | (unique, 0x100002bd, 8) = int_right((unique, 0x10000371, 8), (const, 0x20, 4)) | (unique, 0x100002bd, 8) | (unique, 0x10000371, 8), (const, 0x20, 4) | inferred |
| 66 | 0x6c6e1c | (unique, 0x10000369, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000369, 8) | (register, 0x5040, 8) | inferred |
| 67 | 0x6c6e1c | (unique, 0x10000371, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000371, 8) | (register, 0x5060, 8) | inferred |
| 68 | 0x6c6e20 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 69 | 0x6c6e20 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 70 | 0x6c6e24 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 71 | 0x6c6e24 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 72 | 0x6c6e2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 73 | 0x6c6e34 | (register, 0x5120, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4) | inferred |
| 74 | 0x6c6e38 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((unique, 0x10000379, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (unique, 0x10000379, 8), (unique, 0x48f00, 4) | inferred |
| 75 | 0x6c6e38 | (unique, 0x10000379, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000379, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 76 | 0x6c6e44 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 77 | 0x6c6e48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 78 | 0x6c6e48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 79 | 0x6c6e4c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x6c6e54 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5000, 4) | inferred |
| 81 | 0x6c6e54 | if ((unique, 0x2b00, 1)) goto (ram, 0x6c6e74, 1) |  | (ram, 0x6c6e74, 1), (unique, 0x2b00, 1) | inferred |
| 82 | 0x6c6e70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 83 | 0x6c6e70 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 84 | 0x6c6e70 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 85 | 0x6c6e70 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 86 | 0x6c6e74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000113, 8) | exact |
| 87 | 0x6c6e74 | (unique, 0x10000113, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000113, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 88 | 0x6c6e78 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x29, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x29, 4) | inferred |
| 89 | 0x6c6e7c | if ((register, 0x108, 1)) goto (ram, 0x6c6eb0, 1) |  | (ram, 0x6c6eb0, 1), (register, 0x108, 1) | inferred |
| 90 | 0x6c6e80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x6c6e80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5a, 8) | inferred |
| 92 | 0x6c6e84 | (unique, 0x24300, 1) = int_and((unique, 0x10000381, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000381, 1), (const, 0x7, 1) | inferred |
| 93 | 0x6c6e84 | (unique, 0x10000381, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000381, 1) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x6c6e88 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 95 | 0x6c6e8c | if ((register, 0x108, 1)) goto (ram, 0x6c6eb0, 1) |  | (ram, 0x6c6eb0, 1), (register, 0x108, 1) | inferred |
| 96 | 0x6c6e94 | (register, 0x4000, 1) = (ram, 0x326d90, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x326d90, 8), (register, 0x4008, 8) | inferred |
| 97 | 0x6c6e98 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 98 | 0x6c6e98 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c6eb0, 1) |  | (ram, 0x6c6eb0, 1), (unique, 0x30c00, 1) | inferred |
| 99 | 0x6c6ea0 | (register, 0x4000, 1) = (ram, 0x31c3a0, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31c3a0, 8), (register, 0x4008, 8) | inferred |
| 100 | 0x6c6eac | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0xff, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0xff, 1) | inferred |
| 101 | 0x6c6eac | if ((unique, 0x31500, 1)) goto (ram, 0x6c6e58, 1) |  | (ram, 0x6c6e58, 1), (unique, 0x31500, 1) | inferred |
| 102 | 0x6c6eb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x6c6eb0 | (unique, 0x10000123, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000123, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6c6eb0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000123, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8), (const, 0x18, 8) | inferred |
| 105 | 0x6c6eb4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000133, 8) | exact |
| 106 | 0x6c6eb4 | (unique, 0x10000133, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000133, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6c6ebc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 108 | 0x6c6ec0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 109 | 0x6c6ec4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 110 | 0x6c6ec4 | (unique, 0x3b500, 8) = phi((unique, 0x10000309, 8), (unique, 0x10000311, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000309, 8), (unique, 0x10000311, 8) | inferred |
| 111 | 0x6c6ec4 | (unique, 0x10000309, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000309, 8) | (unique, 0x23700, 8) | inferred |
| 112 | 0x6c6ec4 | (unique, 0x10000311, 8) = copy((unique, 0x10000382, 8)) | (unique, 0x10000311, 8) | (unique, 0x10000382, 8) | inferred |
| 113 | 0x6c6ec4 | (unique, 0x10000382, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000382, 8) | (unique, 0x23700, 8) | inferred |
| 114 | 0x6c6ec8 | (unique, 0x100002c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6c6ec8 | (unique, 0x100002cd, 8) = ptrsub((unique, 0x100002c5, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0x100002c5, 8), (const, 0x0, 8) | inferred |
| 116 | 0x6c6ec8 | (unique, 0x100002d5, 8) = ptrsub((unique, 0x100002cd, 8), (const, 0x0, 8)) | (unique, 0x100002d5, 8) | (unique, 0x100002cd, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6c6ec8 | (unique, 0x100002dd, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002dd, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6c6ec8 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100002dd, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002dd, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6c6ec8 | (unique, 0x100002ed, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x4, 8)) | (unique, 0x100002ed, 8) | (unique, 0x100002e5, 8), (const, 0x4, 8) | inferred |
| 120 | 0x6c6ec8 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x100002d5, 8) | exact |
| 121 | 0x6c6ec8 | (register, 0x5124, 4) = *((const, 0x1b1, 4)) | (register, 0x5124, 4) | (const, 0x1b1, 4), (unique, 0x100002ed, 8) | exact |
| 122 | 0x6c6ecc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x6c6ecc | (unique, 0x1000014b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x6c6ecc | (unique, 0x100001f3, 8) = ptrsub((unique, 0x1000014b, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000014b, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6c6ecc | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f3, 8), (const, 0x8, 8) | inferred |
| 126 | 0x6c6ed4 | (register, 0x4000, 1) = (ram, 0x319a30, 8)((unique, 0x1000038a, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 1) | (ram, 0x319a30, 8), (unique, 0x1000038a, 8), (unique, 0x48f00, 4) | inferred |
| 127 | 0x6c6ed4 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 128 | 0x6c6ee0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 129 | 0x6c6ee4 | (unique, 0x100002f5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100002f5, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x6c6ee4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 131 | 0x6c6ee4 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002f5, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002f5, 4), (const, 0x0, 4) | inferred |
| 132 | 0x6c6ee8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000006e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000006e, 1), (const, 0x0, 1) | inferred |
| 133 | 0x6c6ee8 | if ((unique, 0x30c00, 1)) goto (ram, 0x6c6f14, 1) |  | (ram, 0x6c6f14, 1), (unique, 0x30c00, 1) | inferred |
| 134 | 0x6c6ee8 | (unique, 0x1000006d, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000006d, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 135 | 0x6c6ee8 | (unique, 0x1000006e, 1) = int_and((unique, 0x1000006d, 1), (const, 0x1, 1)) | (unique, 0x1000006e, 1) | (unique, 0x1000006d, 1), (const, 0x1, 1) | inferred |
| 136 | 0x6c6eec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x6c6eec | (unique, 0x10000163, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6c6eec | (unique, 0x10000203, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 139 | 0x6c6eec | (unique, 0x1000025d, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000025d, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 140 | 0x6c6eec | (unique, 0x1000028d, 8) = ptrsub((unique, 0x1000025d, 8), (const, 0x0, 8)) | (unique, 0x1000028d, 8) | (unique, 0x1000025d, 8), (const, 0x0, 8) | inferred |
| 141 | 0x6c6eec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000028d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000028d, 8), (const, 0x18, 8) | inferred |
| 142 | 0x6c6ef0 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x100002f9, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 143 | 0x6c6ef0 | (unique, 0x10000301, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0x10000301, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 144 | 0x6c6ef0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 145 | 0x6c6ef0 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 146 | 0x6c6ef4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x6c6ef4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 148 | 0x6c6ef8 | (register, 0x5000, 4) = float_sub((unique, 0x10000392, 4), (unique, 0x10000396, 4)) | (register, 0x5000, 4) | (unique, 0x10000392, 4), (unique, 0x10000396, 4) | inferred |
| 149 | 0x6c6ef8 | (register, 0x5004, 4) = float_sub((unique, 0x1000039a, 4), (unique, 0x1000039e, 4)) | (register, 0x5004, 4) | (unique, 0x1000039a, 4), (unique, 0x1000039e, 4) | inferred |
| 150 | 0x6c6ef8 | (unique, 0x10000392, 4) = cast((register, 0x5120, 4)) | (unique, 0x10000392, 4) | (register, 0x5120, 4) | inferred |
| 151 | 0x6c6ef8 | (unique, 0x10000396, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000396, 4) | (register, 0x5000, 4) | inferred |
| 152 | 0x6c6ef8 | (unique, 0x1000039a, 4) = cast((register, 0x5124, 4)) | (unique, 0x1000039a, 4) | (register, 0x5124, 4) | inferred |
| 153 | 0x6c6ef8 | (unique, 0x1000039e, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000039e, 4) | (register, 0x5004, 4) | inferred |
| 154 | 0x6c6efc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 155 | 0x6c6efc | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 156 | 0x6c6f00 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 157 | 0x6c6f04 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 158 | 0x6c6f08 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 159 | 0x6c6f10 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 160 | 0x6c6f10 | if ((unique, 0x2800, 1)) goto (ram, 0x6c6e58, 1) |  | (ram, 0x6c6e58, 1), (unique, 0x2800, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x6c6d9c\n0x6c6dc4"]
    BB1["Block 1\n0x6c6dc8\n0x6c6df0"]
    BB2["Block 2\n0x6c6df0\n0x6c6df0"]
    BB3["Block 3\n0x6c6df0\n0x6c6df8"]
    BB4["Block 4\n0x6c6df8\n0x6c6df8"]
    BB5["Block 5\n0x6c6df8\n0x6c6e54"]
    BB6["Block 6\n0x6c6e74\n0x6c6e7c"]
    BB7["Block 7\n0x6c6e80\n0x6c6e8c"]
    BB8["Block 8\n0x6c6e90\n0x6c6e98"]
    BB9["Block 9\n0x6c6e9c\n0x6c6eac"]
    BB10["Block 10\n0x6c6eb0\n0x6c6ec4"]
    BB11["Block 11\n0x6c6ec4\n0x6c6ec4"]
    BB12["Block 12\n0x6c6ec4\n0x6c6ee8"]
    BB13["Block 13\n0x6c6eec\n0x6c6f10"]
    BB14["Block 14\n0x6c6e5c\n0x6c6f18"]
    BB15["Block 15\n0x6c6e58\n0x6c6e70"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c6d9c | 0x6c6dc4 | 0 | 2 |
| 1 | 0x6c6dc8 | 0x6c6df0 | 1 | 2 |
| 2 | 0x6c6df0 | 0x6c6df0 | 1 | 1 |
| 3 | 0x6c6df0 | 0x6c6df8 | 2 | 2 |
| 4 | 0x6c6df8 | 0x6c6df8 | 1 | 1 |
| 5 | 0x6c6df8 | 0x6c6e54 | 2 | 2 |
| 6 | 0x6c6e74 | 0x6c6e7c | 1 | 2 |
| 7 | 0x6c6e80 | 0x6c6e8c | 1 | 2 |
| 8 | 0x6c6e90 | 0x6c6e98 | 1 | 2 |
| 9 | 0x6c6e9c | 0x6c6eac | 1 | 2 |
| 10 | 0x6c6eb0 | 0x6c6ec4 | 4 | 2 |
| 11 | 0x6c6ec4 | 0x6c6ec4 | 1 | 1 |
| 12 | 0x6c6ec4 | 0x6c6ee8 | 2 | 2 |
| 13 | 0x6c6eec | 0x6c6f10 | 1 | 2 |
| 14 | 0x6c6e5c | 0x6c6f18 | 2 | 0 |
| 15 | 0x6c6e58 | 0x6c6e70 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x6c6d9c\n0x6c6dc7"]
    BB1["Block 1\n0x6c6dc8\n0x6c6e57"]
    BB2["Block 2\n0x6c6e58\n0x6c6e5b"]
    BB3["Block 3\n0x6c6e5c\n0x6c6e73"]
    BB4["Block 4\n0x6c6e74\n0x6c6e7f"]
    BB5["Block 5\n0x6c6e80\n0x6c6e8f"]
    BB6["Block 6\n0x6c6e90\n0x6c6e9b"]
    BB7["Block 7\n0x6c6e9c\n0x6c6eaf"]
    BB8["Block 8\n0x6c6eb0\n0x6c6eeb"]
    BB9["Block 9\n0x6c6eec\n0x6c6f13"]
    BB10["Block 10\n0x6c6f14\n0x6c6f1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6c6d9c | 0x6c6dc7 | 11 |
| 1 | 0x6c6dc8 | 0x6c6e57 | 36 |
| 2 | 0x6c6e58 | 0x6c6e5b | 1 |
| 3 | 0x6c6e5c | 0x6c6e73 | 6 |
| 4 | 0x6c6e74 | 0x6c6e7f | 3 |
| 5 | 0x6c6e80 | 0x6c6e8f | 4 |
| 6 | 0x6c6e90 | 0x6c6e9b | 3 |
| 7 | 0x6c6e9c | 0x6c6eaf | 5 |
| 8 | 0x6c6eb0 | 0x6c6eeb | 15 |
| 9 | 0x6c6eec | 0x6c6f13 | 10 |
| 10 | 0x6c6f14 | 0x6c6f1b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 12 | 13 |
| 12 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pWeapon | CWeapon * |
| parameter | this | CPlayerPed * |
| parameter | pTargetEnt | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31b430, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x326d90, 8) |
| call_arg | callee: (ram, 0x31c3a0, 8) |
| call_arg | callee: (ram, 0x319a30, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |

## Call Graph

```mermaid
flowchart LR
    DoesTargetHaveToBeBroken["DoesTargetHaveToBeBroken"]
    EvaluateNeighbouringTarget_caller["EvaluateNeighbouringTarget"]
    EvaluateNeighbouringTarget_caller --> DoesTargetHaveToBeBroken
    EvaluateTarget_caller["EvaluateTarget"]
    EvaluateTarget_caller --> DoesTargetHaveToBeBroken
    DoesTargetHaveToBeBroken_caller["DoesTargetHaveToBeBroken"]
    DoesTargetHaveToBeBroken_caller --> DoesTargetHaveToBeBroken
    TargetWeaponRangeMultiplier_callee["TargetWeaponRangeMultiplier"]
    DoesTargetHaveToBeBroken -->|"call"| TargetWeaponRangeMultiplier_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    DoesTargetHaveToBeBroken -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DoesTargetHaveToBeBroken -->|"call"| GetWeaponInfo_callee
    IsTag_callee["IsTag"]
    DoesTargetHaveToBeBroken -->|"call"| IsTag_callee
    GetAlpha_callee["GetAlpha"]
    DoesTargetHaveToBeBroken -->|"call"| GetAlpha_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    DoesTargetHaveToBeBroken -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    DoesTargetHaveToBeBroken -->|"call"| GetWeaponInfo_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `EvaluateNeighbouringTarget` | `CPlayerPed` | `0x6c602c` |
| `EvaluateTarget` | `CPlayerPed` | `0x6c5020` |
| `DoesTargetHaveToBeBroken` | `CPlayerPed` | `0x31a5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TargetWeaponRangeMultiplier` | `CWeapon` | `0x31b430` | `0x6c6dd0` | No | Yes | TargetWeaponRangeMultiplier |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c6e38` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c6e44` | No | Yes | GetWeaponInfo |
| `IsTag` | `CTagManager` | `0x326d90` | `0x6c6e94` | No | Yes | IsTag |
| `GetAlpha` | `CTagManager` | `0x31c3a0` | `0x6c6ea0` | No | Yes | GetAlpha |
| `GetWeaponSkill` | `CPed` | `0x319a30` | `0x6c6ed4` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6c6ee0` | No | Yes | GetWeaponInfo |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e380` | — | — | DATA | No | Yes |
| `0x31a5ac` | CPlayerPed::DoesTargetHaveToBeBroken | CPlayerPed | COMPUTED_CALL | Yes | Yes |
| `0x87e138` | — | — | INDIRECTION | No | Yes |
| `0x8e7c98` | — | — | DATA | No | Yes |
| `0x6c50e8` | CPlayerPed::EvaluateTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c60c4` | CPlayerPed::EvaluateNeighbouringTarget | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CPlayerPed::DoesTargetHaveToBeBroken | CPlayerPed | WRITE | Yes | Yes |

## Class Context: `CPlayerPed`

```mermaid
classDiagram
    class CPlayerPed {
        CPed super_CPed
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        IsHidden()
        HandleMeleeTargeting()
        SetupPlayerPed()
        GetButtonSprintResults()
        GetWeaponRadiusOnScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9330e8`
