# Function: `GetLookOverShoulderPos`

> **Qualified Name:** `CCam::GetLookOverShoulderPos`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b33bc` |
| **Signature** | `bool GetLookOverShoulderPos(CCam * this, CEntity * pTargetEntity, CPed * pCopPed, CVector * vecTarget, CVector * vecSource)` |
| **Return Type** | `bool` |
| **Namespace** | `CCam` |
| **Class** | `CCam` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x5b33bc` .. `0x5b3593` |

## Function Metadata

**Comment:**

Camera.cpp:16060
DWARF DIE: 97dff4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetLookOverShoulderPos(CCam * this, CEntity * pTargetEntity, CPed * pCopPed, CVector * vecTarget, CVector * vecSource)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5b33bc
 * Qualified namespace: CCam
 * Class / struct (namespace): CCam
 * Signature: bool GetLookOverShoulderPos(CCam * this, CEntity * pTargetEntity, CPed * pCopPed, CVector * vecTarget, CVector * vecSource)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: Normalise @ 0x32b8a0 | CVector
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
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: CEntity * | CEntity
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CCam * | CCam
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Camera.cpp:16060
   DWARF DIE: 97dff4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetLookOverShoulderPos(CCam * this, CEntity * pTargetEntity, CPed
   * pCopPed, CVector * vecTarget, CVector * vecSource) */

bool __thiscall
CCam::GetLookOverShoulderPos
          (CCam *this,CEntity *pTargetEntity,CPed *pCopPed,CVector *vecTarget,CVector *vecSource)

{
  CSimpleTransform *pCVar1;
  CMatrix *pCVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  CVector CVar13;
  RwV3d local_60;
  CVector local_50;
  CVector local_40;
  
                    /* Unresolved local var: float fTempMagnitude@[???]
                       Unresolved local var: CVector CopToPlayer@[???]
                       Unresolved local var: CVector vecTempDirn@[???]
                       Unresolved local var: CVector CopPosition@[???] */
  if (pTargetEntity == (CEntity *)0x0) {
    return false;
  }
  if (pCopPed == (CPed *)0x0) {
    return false;
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar2 = (pCopPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  pCVar1 = &(pCopPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar2 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar2->tx;
  }
  uVar10 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  fVar12 = (pCVar1->m_translate).super_RwV3d.x;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  fVar9 = (float)uVar10;
  local_40.super_RwV3d.y = (vecTarget->super_RwV3d).y - fVar9;
  fVar11 = (float)((ulong)uVar10 >> 0x20);
  local_40.super_RwV3d.x = (vecTarget->super_RwV3d).x - fVar12;
  local_40.super_RwV3d.z = (vecTarget->super_RwV3d).z - fVar11;
  local_60.x = 0.0;
  local_60.y = 0.0;
  local_60.z = 1.0;
  CVar13 = CrossProduct(&local_40,(CVector *)&local_60);
  local_50.super_RwV3d.z = CVar13.super_RwV3d.z;
  local_50.super_RwV3d.y = CVar13.super_RwV3d.y;
  local_50.super_RwV3d.x = CVar13.super_RwV3d.x;
  CVector::Normalise(&local_50);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  fVar8 = local_50.super_RwV3d.x * ARRESTDIST_RIGHTOF_COP;
  fVar3 = local_50.super_RwV3d.y * ARRESTDIST_RIGHTOF_COP;
  fVar4 = local_50.super_RwV3d.z * ARRESTDIST_RIGHTOF_COP;
  CVector::Normalise(&local_40);
  if (-0.7071 <= local_40.super_RwV3d.z) {
    if (local_40.super_RwV3d.z <= 0.0) goto LAB_005b34e0;
    local_40.super_RwV3d.z = 0.0;
  }
  else {
                    /* Begin: lexical_block_5
                       Unresolved local var: float fTempScale2d@[???] */
                    /* Begin: inline float Magnitude2D(CVector * this) */
    local_40.super_RwV3d.z = -0.7071;
    fVar7 = SQRT(local_40.super_RwV3d.y * local_40.super_RwV3d.y +
                 local_40.super_RwV3d.x * local_40.super_RwV3d.x) / 0.7071;
    if (0.0 < fVar7) {
      local_40.super_RwV3d.x = local_40.super_RwV3d.x / fVar7;
      local_40.super_RwV3d.y = local_40.super_RwV3d.y / fVar7;
      local_40.super_RwV3d.z = -0.7071;
    }
  }
  CVector::Normalise(&local_40);
LAB_005b34e0:
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar7 = (vecTarget->super_RwV3d).x;
  uVar5 = (vecTarget->super_RwV3d).y;
  uVar6 = (vecTarget->super_RwV3d).z;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
  fVar12 = fVar7 - ((fVar12 + fVar8) - local_40.super_RwV3d.x * ARRESTDIST_BEHIND_COP);
  fVar8 = (float)uVar5 - ((fVar9 + fVar3) - local_40.super_RwV3d.y * ARRESTDIST_BEHIND_COP);
  fVar3 = (float)uVar6 - ((fVar11 + fVar4) - local_40.super_RwV3d.z * ARRESTDIST_BEHIND_COP);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  fVar4 = SQRT(fVar8 * fVar8 + fVar12 * fVar12 + fVar3 * fVar3);
  if ((fVar4 < ARRESTDIST_MINFROM_PLAYER) && (0.0 < fVar4)) {
    fVar4 = ARRESTDIST_MINFROM_PLAYER / fVar4;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar12 = fVar12 * fVar4;
    fVar8 = fVar4 * fVar8;
    fVar3 = fVar4 * fVar3;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  (vecSource->super_RwV3d).x = fVar7 - fVar12;
  (vecSource->super_RwV3d).y = (float)uVar5 - fVar8;
  (vecSource->super_RwV3d).z = (float)uVar6 - fVar3;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5b33dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x5b33dc` | **CBRANCH** | `` | `(ram, 0x5b3580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5b33e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x5b33e0` | **CBRANCH** | `` | `(ram, 0x5b3580, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5b33e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5b33e4` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5b33e4` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5b33e4` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(unique, 0x1000015e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5b33e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001d6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5b33e8` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5b33e8` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5b33e8` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(unique, 0x1000016e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5b33e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5b33ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000017e, 8)` | Load value from memory address |
| 14 | `0x5b33ec` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 15 | `0x5b33ec` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5b33ec` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5b33ec` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5b33ec` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100000b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x5b33f0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x5b33f0` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5b33f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5b33f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5b33f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x5b33fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5b33fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000023f, 8), (unique, 0x10000247, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x5b33fc` | **COPY** | `(unique, 0x1000023f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x5b33fc` | **COPY** | `(unique, 0x10000247, 8)` | `(unique, 0x1000024f, 8)` | Direct copy/assignment of a value |
| 28 | `0x5b33fc` | **CAST** | `(unique, 0x1000024f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x5b3400` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000257, 8)` | Load value from memory address |
| 30 | `0x5b3400` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5b3400` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5b3400` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000196, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5b3400` | **CAST** | `(unique, 0x10000257, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 34 | `0x5b3404` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 35 | `0x5b3404` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5b3404` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5b3404` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5b340c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5b3414` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 40 | `0x5b3414` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x5b3418` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000217, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 42 | `0x5b3418` | **INT_RIGHT** | `(unique, 0x10000217, 8)` | `(unique, 0x1000025f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 43 | `0x5b3418` | **CAST** | `(unique, 0x1000025f, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 44 | `0x5b341c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 45 | `0x5b3420` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 46 | `0x5b3424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5b3428` | **PIECE** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)` | Concatenate two values into a larger one |
| 48 | `0x5b3428` | **COPY** | `(stack, 0xffffffffffffffa0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 49 | `0x5b3428` | **COPY** | `(stack, 0xffffffffffffffa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 50 | `0x5b3434` | **COPY** | `(stack, 0xffffffffffffffa8, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 51 | `0x5b3438` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000267, 8)` | Direct function call |
| 52 | `0x5b3438` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 53 | `0x5b3438` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x5b3438` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x5b3438` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5b3438` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5b3438` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5b3438` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5b3438` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5b3438` | **INDIRECT** | `(ram, 0x985980, 4)` | `(ram, 0x985980, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5b3438` | **INDIRECT** | `(ram, 0x985984, 4)` | `(ram, 0x985984, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5b3438` | **INDIRECT** | `(ram, 0x98598c, 4)` | `(ram, 0x98598c, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5b3438` | **CAST** | `(unique, 0x10000267, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 64 | `0x5b343c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5b3448` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 66 | `0x5b3448` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5b3448` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5b3448` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5b3448` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5b3448` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5b3448` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5b3448` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5b3448` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5b3448` | **INDIRECT** | `(ram, 0x985980, 4)` | `(ram, 0x985980, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5b3448` | **INDIRECT** | `(ram, 0x985984, 4)` | `(ram, 0x985984, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5b3448` | **INDIRECT** | `(ram, 0x98598c, 4)` | `(ram, 0x98598c, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5b345c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5b3464` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffb0, 4), (ram, 0x985984, 4)` | Floating-point multiplication |
| 79 | `0x5b3464` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 80 | `0x5b346c` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(stack, 0xffffffffffffffb4, 4), (ram, 0x985984, 4)` | Floating-point multiplication |
| 81 | `0x5b346c` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(stack, 0xffffffffffffffb8, 4), (ram, 0x985984, 4)` | Floating-point multiplication |
| 82 | `0x5b346c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x4800, 4)` | Floating-point addition |
| 83 | `0x5b346c` | **FLOAT_ADD** | `(register, 0x5004, 4)` | `(register, 0x5064, 4), (register, 0x4804, 4)` | Floating-point addition |
| 84 | `0x5b3474` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 85 | `0x5b3474` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5b3474` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5b3474` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5b3474` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5b3474` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5b3474` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5b3474` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5b3474` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5b3474` | **INDIRECT** | `(ram, 0x985980, 4)` | `(ram, 0x985980, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5b3474` | **INDIRECT** | `(ram, 0x985984, 4)` | `(ram, 0x985984, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5b3474` | **INDIRECT** | `(ram, 0x98598c, 4)` | `(ram, 0x98598c, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5b3484` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbf350481, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point less-than-or-equal |
| 97 | `0x5b3488` | **CBRANCH** | `` | `(ram, 0x5b34cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5b3498` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xbf350481, 4)` | Direct copy/assignment of a value |
| 99 | `0x5b34a4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 100 | `0x5b34a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 101 | `0x5b34a8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 102 | `0x5b34ac` | **FLOAT_SQRT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 103 | `0x5b34b0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x3f350481, 4)` | Floating-point division |
| 104 | `0x5b34b8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 105 | `0x5b34b8` | **CBRANCH** | `` | `(ram, 0x5b34d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 106 | `0x5b34bc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5040, 4)` | Floating-point division |
| 107 | `0x5b34c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)` | Floating-point division |
| 108 | `0x5b34c4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0xbf350481, 4)` | Direct copy/assignment of a value |
| 109 | `0x5b34c8` | **BRANCH** | `` | `(ram, 0x5b34d8, 1)` | Unconditional jump to target address |
| 110 | `0x5b34d0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 111 | `0x5b34d0` | **CBRANCH** | `` | `(ram, 0x5b34e0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x5b34d4` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x5b34d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5b34d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5b34d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5b34d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x5b34dc` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 118 | `0x5b34dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5b34dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5b34dc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5b34dc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5b34dc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5b34dc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5b34dc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5b34dc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5b34dc` | **INDIRECT** | `(ram, 0x985980, 4)` | `(ram, 0x985980, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5b34dc` | **INDIRECT** | `(ram, 0x985984, 4)` | `(ram, 0x985984, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5b34dc` | **INDIRECT** | `(ram, 0x98598c, 4)` | `(ram, 0x98598c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5b34e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x5b34e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x5b34e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x5b34e0` | **MULTIEQUAL** | `(ram, 0x985980, 4)` | `(ram, 0x985980, 4), (ram, 0x985980, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x5b34e0` | **MULTIEQUAL** | `(ram, 0x985984, 4)` | `(ram, 0x985984, 4), (ram, 0x985984, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x5b34e0` | **MULTIEQUAL** | `(ram, 0x98598c, 4)` | `(ram, 0x98598c, 4), (ram, 0x98598c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5b34f0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ae, 8)` | Load value from memory address |
| 136 | `0x5b34f0` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5b34f0` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x5b34fc` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x5b34fc` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x1000021f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x5b34fc` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x5b34fc` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0x1000022f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x5b34fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 143 | `0x5b34fc` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000237, 8)` | Load value from memory address |
| 144 | `0x5b3508` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(stack, 0xffffffffffffffc0, 4), (ram, 0x985980, 4)` | Floating-point multiplication |
| 145 | `0x5b3508` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 146 | `0x5b3510` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(stack, 0xffffffffffffffc4, 4), (ram, 0x985980, 4)` | Floating-point multiplication |
| 147 | `0x5b3510` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(stack, 0xffffffffffffffc8, 4), (ram, 0x985980, 4)` | Floating-point multiplication |
| 148 | `0x5b3510` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 149 | `0x5b3510` | **FLOAT_SUB** | `(register, 0x50c4, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 150 | `0x5b3514` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 151 | `0x5b3518` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000026f, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 152 | `0x5b3518` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(unique, 0x10000273, 4), (register, 0x50c4, 4)` | Floating-point subtraction |
| 153 | `0x5b3518` | **CAST** | `(unique, 0x1000026f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 154 | `0x5b3518` | **CAST** | `(unique, 0x10000273, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 155 | `0x5b351c` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 156 | `0x5b351c` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 157 | `0x5b3520` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 158 | `0x5b3520` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x5b3528` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x50c0, 4), (register, 0x5064, 4)` | Floating-point addition |
| 160 | `0x5b352c` | **FLOAT_SQRT** | `(register, 0x50c0, 4)` | `(register, 0x5060, 4)` | Floating-point square root |
| 161 | `0x5b3530` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x50c0, 4), (ram, 0x98598c, 4)` | Floating-point less-than |
| 162 | `0x5b3540` | **CBRANCH** | `` | `(ram, 0x5b3564, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 163 | `0x5b3548` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x50c0, 4)` | Floating-point less-than |
| 164 | `0x5b3548` | **CBRANCH** | `` | `(ram, 0x5b3564, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 165 | `0x5b354c` | **FLOAT_DIV** | `(register, 0x50a0, 4)` | `(ram, 0x98598c, 4), (register, 0x50c0, 4)` | Floating-point division |
| 166 | `0x5b3550` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 167 | `0x5b3554` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 168 | `0x5b3558` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 169 | `0x5b3564` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10000277, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 170 | `0x5b3564` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x5b3564` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x5b3564` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5b3564` | **CAST** | `(unique, 0x10000277, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 174 | `0x5b356c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 175 | `0x5b3570` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000027b, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 176 | `0x5b3570` | **CAST** | `(unique, 0x1000027b, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 177 | `0x5b3578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001be, 8), (register, 0x5020, 4)` | Store value to memory address |
| 178 | `0x5b3578` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 179 | `0x5b3578` | **INDIRECT** | `(ram, 0x985980, 4)` | `(ram, 0x985980, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5b3578` | **INDIRECT** | `(ram, 0x985980, 4)` | `(ram, 0x985980, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5b3578` | **INDIRECT** | `(ram, 0x985984, 4)` | `(ram, 0x985984, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5b3578` | **INDIRECT** | `(ram, 0x985984, 4)` | `(ram, 0x985984, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5b3578` | **INDIRECT** | `(ram, 0x98598c, 4)` | `(ram, 0x98598c, 4), (const, 0x1e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5b3578` | **INDIRECT** | `(ram, 0x98598c, 4)` | `(ram, 0x98598c, 4), (const, 0x1e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5b3578` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5b3578` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5b3578` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x5b3578` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000013e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5b357c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 190 | `0x5b357c` | **INDIRECT** | `(ram, 0x985980, 4)` | `(ram, 0x985980, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5b357c` | **INDIRECT** | `(ram, 0x985984, 4)` | `(ram, 0x985984, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5b357c` | **INDIRECT** | `(ram, 0x98598c, 4)` | `(ram, 0x98598c, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5b357c` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x5b357c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x5b3580` | **COPY** | `(ram, 0x985980, 4)` | `(ram, 0x985980, 4)` | Direct copy/assignment of a value |
| 196 | `0x5b3580` | **COPY** | `(ram, 0x985984, 4)` | `(ram, 0x985984, 4)` | Direct copy/assignment of a value |
| 197 | `0x5b3580` | **COPY** | `(ram, 0x98598c, 4)` | `(ram, 0x98598c, 4)` | Direct copy/assignment of a value |
| 198 | `0x5b3590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 199 | `0x5b3590` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 200 | `0x5b3590` | **COPY** | `(ram, 0x985980, 4)` | `(ram, 0x985980, 4)` | Direct copy/assignment of a value |
| 201 | `0x5b3590` | **COPY** | `(ram, 0x985984, 4)` | `(ram, 0x985984, 4)` | Direct copy/assignment of a value |
| 202 | `0x5b3590` | **COPY** | `(ram, 0x98598c, 4)` | `(ram, 0x98598c, 4)` | Direct copy/assignment of a value |
| 203 | `0x5b3590` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 204 | `0x5b3590` | **COPY** | `(ram, 0x985980, 4)` | `(ram, 0x985980, 4)` | Direct copy/assignment of a value |
| 205 | `0x5b3590` | **COPY** | `(ram, 0x985984, 4)` | `(ram, 0x985984, 4)` | Direct copy/assignment of a value |
| 206 | `0x5b3590` | **COPY** | `(ram, 0x98598c, 4)` | `(ram, 0x98598c, 4)` | Direct copy/assignment of a value |
| 207 | `0x5b3590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 208 | `0x5b3590` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 209 | `0x5b3590` | **COPY** | `(ram, 0x985980, 4)` | `(ram, 0x985980, 4)` | Direct copy/assignment of a value |
| 210 | `0x5b3590` | **COPY** | `(ram, 0x985984, 4)` | `(ram, 0x985984, 4)` | Direct copy/assignment of a value |
| 211 | `0x5b3590` | **COPY** | `(ram, 0x98598c, 4)` | `(ram, 0x98598c, 4)` | Direct copy/assignment of a value |
| 212 | `0x5b3590` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1325 | 1561 | 236 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1325 | 1326 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1326 | 1327 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1327 | 1328 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1328 | 1328 | 0 |
| local_40 | (register, 0x5000, 4) | ? | — | 111 | 1356 | 1245 |
| local_40 | (register, 0x5020, 4) | ? | — | 286 | 1362 | 1076 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1356 | 1357 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1357 | 1358 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 258 | 1363 | 1105 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1359 | 1362 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 1359 | 1363 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 348 | 1363 | 1015 |
| local_50 | (register, 0x5000, 4) | ? | — | 544 | 1338 | 794 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 183 | 1339 | 1156 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1339 | 1340 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1340 | 1340 | 0 |
| fVar12 | (register, 0x5080, 4) | ? | — | 471 | 1076 | 605 |
| fVar12 | (register, 0x5080, 4) | ? | — | 364 | 1076 | 712 |
| fVar12 | (register, 0x5080, 4) | ? | — | 440 | 1076 | 636 |
| fVar12 | (register, 0x5100, 4) | ? | — | 84 | 184 | 100 |
| CVar13 | (VARIABLE, 0x0, 12) | ? | — | 140 | 544 | 404 |
| uVar10 | (register, 0x5060, 8) | ? | — | 79 | 1575 | 1496 |
| fVar11 | (register, 0x5064, 4) | ? | — | 116 | 1003 | 887 |
| fVar8 | (unique, 0x176400, 4) | ? | — | 183 | 184 | 1 |
| fVar8 | (register, 0x5040, 4) | ? | — | 461 | 1457 | 996 |
| fVar8 | (register, 0x5040, 4) | ? | — | 369 | 1457 | 1088 |
| fVar8 | (register, 0x5040, 4) | ? | — | 445 | 1457 | 1012 |
| fVar9 | (register, 0x5060, 4) | ? | — | 101 | 991 | 890 |
| pCopPed | (register, 0x4010, 8) | ? | — | 28 | 1494 | 1466 |
| uVar6 | (register, 0x5004, 4) | ? | — | 1570 | 1580 | 10 |
| fVar7 | (register, 0x5020, 4) | ? | — | 325 | 471 | 146 |
| fVar7 | (register, 0x5040, 4) | ? | — | 265 | 291 | 26 |
| pTargetEntity | (register, 0x4008, 8) | ? | — | 26 | 26 | 0 |
| fVar4 | (register, 0x4804, 4) | ? | — | 191 | 193 | 2 |
| fVar4 | (register, 0x50a0, 4) | ? | — | 435 | 450 | 15 |
| fVar4 | (register, 0x50c0, 4) | ? | — | 391 | 1290 | 899 |
| vecSource | (register, 0x4020, 8) | ? | — | 1513 | 1516 | 3 |
| uVar5 | (register, 0x5000, 4) | ? | — | 1569 | 1579 | 10 |
| vecTarget | (register, 0x4018, 8) | ? | — | 1496 | 1566 | 70 |
| pCVar2 | (register, 0x4040, 8) | ? | — | 31 | 1501 | 1470 |
| fVar3 | (register, 0x4800, 4) | ? | — | 190 | 192 | 2 |
| fVar3 | (register, 0x5044, 4) | ? | — | 370 | 1293 | 923 |
| fVar3 | (register, 0x5060, 4) | ? | — | 476 | 1293 | 817 |
| fVar3 | (register, 0x5060, 4) | ? | — | 450 | 1293 | 843 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 607 | 1504 | 897 |
| pCVar1 | (unique, 0x1000023f, 8) | ? | — | 607 | 1571 | 964 |
| pCVar1 | (unique, 0x10000247, 8) | ? | — | 607 | 1572 | 965 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCopPed | CPed * | 1 |
| pTargetEntity | CEntity * | 1 |
| vecSource | CVector * | 1 |
| vecTarget | CVector * | 1 |
| this | CCam * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x5b34d8 | INDIRECT@0x5b34dc |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x5b34e0 | FLOAT_MULT@0x5b3508 |
| fVar12 | (register, 0x5080, 4) | 0x5b3564 | FLOAT_SUB@0x5b356c |
| fVar8 | (register, 0x5040, 4) | 0x5b3564 | FLOAT_SUB@0x5b3564 |
| fVar3 | (register, 0x5060, 4) | 0x5b3564 | FLOAT_SUB@0x5b3570 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5b33fc | PTRSUB@0x5b3400, PTRSUB@0x5b3404 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 134

## Decompiler AST

Nodes: 443 | Edges: 442

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5b33bc | — |
| block_1 | BlockNode | B1 | 0x5b3580 | — |
| block_2 | BlockNode | B2 | 0x5b33e0 | — |
| block_3 | BlockNode | B3 | 0x5b3580 | — |
| block_4 | BlockNode | B4 | 0x5b33e4 | — |
| block_5 | BlockNode | B5 | 0x5b33fc | — |
| block_6 | BlockNode | B6 | 0x5b33fc | — |
| block_7 | BlockNode | B7 | 0x5b34cc | — |
| block_8 | BlockNode | B8 | 0x5b34d4 | — |
| block_9 | BlockNode | B9 | 0x5b348c | — |
| block_10 | BlockNode | B10 | 0x5b34bc | — |
| block_11 | BlockNode | B11 | 0x5b34d8 | — |
| block_12 | BlockNode | B12 | 0x5b34e0 | — |
| block_13 | BlockNode | B13 | 0x5b3544 | — |
| block_14 | BlockNode | B14 | 0x5b354c | — |
| block_15 | BlockNode | B15 | 0x5b3564 | — |
| stmt_0 | StmtNode | assignment | 0x5b33dc | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x5b33dc | 1 |
| expr_3 | ExprNode | None (ram, 0x5b3580, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x5b33e0 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x5b33e0 | 3 |
| expr_7 | ExprNode | None (ram, 0x5b3580, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5b33e4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5b33e4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5b33e4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000015e, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5b33e4 | 7 |
| expr_15 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x1000015e, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5b33e4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d6, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5b33e8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5b33e8 | 10 |
| expr_21 | ExprNode | (unique, 0x1000016e, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5b33e8 | 11 |
| expr_23 | ExprNode | (unique, 0x100001e6, 8) (unique, 0x1000016e, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5b33e8 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001e6, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5b33ec | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000017e, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5b33ec | 14 |
| expr_29 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5b33ec | 15 |
| expr_31 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5b33ec | 16 |
| expr_33 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5b33ec | 17 |
| expr_35 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5b33ec | 18 |
| expr_37 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100000b6, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5b33f0 | 19 |
| expr_39 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5b33f0 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5b33f0 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5b33f4 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5b33f8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x5b33fc | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5b33fc | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000023f, 8), (unique, 0x10000247, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5b33fc | 26 |
| expr_53 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5b33fc | 27 |
| expr_55 | ExprNode | (unique, 0x10000247, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5b33fc | 28 |
| expr_57 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5b3400 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000257, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5b3400 | 30 |
| expr_61 | ExprNode | (unique, 0x100000de, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5b3400 | 31 |
| expr_63 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5b3400 | 32 |
| expr_65 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000196, 8), (const, 0x4, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5b3400 | 33 |
| expr_67 | ExprNode | (unique, 0x10000257, 8) (unique, 0xcb00, 8) | — | — |
| stmt_68 | StmtNode | load | 0x5b3404 | 34 |
| expr_69 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5b3404 | 35 |
| expr_71 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5b3404 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5b3404 | 37 |
| expr_75 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001a6, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5b340c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5b3414 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5b3414 | 40 |
| expr_81 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5b3418 | 41 |
| expr_83 | ExprNode | (register, 0x5064, 4) (unique, 0x10000217, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5b3418 | 42 |
| expr_85 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000025f, 8), (const, 0x20, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5b3418 | 43 |
| expr_87 | ExprNode | (unique, 0x1000025f, 8) (register, 0x5060, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5b341c | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5b3420 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5064, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5b3424 | 46 |
| expr_93 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5b3428 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x5b3428 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffffa0, 4) (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5b3428 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffa4, 4) (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5b3434 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa8, 4) (const, 0x3f800000, 4) | — | — |
| stmt_102 | StmtNode | call | 0x5b3438 | 51 |
| expr_103 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x1000... | — | — |
| stmt_104 | StmtNode | assignment | 0x5b3438 | 52 |
| expr_105 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5b3438 | 53 |
| expr_107 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5b3438 | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5b3438 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5b3438 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5b3438 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffc0, 4) (register, 0x5000, 4), (const, 0x8c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5b3438 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc4, 4) (register, 0x5020, 4), (const, 0x8c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5b3438 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (register, 0x5040, 4), (const, 0x8c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5b3438 | 60 |
| expr_121 | ExprNode | (ram, 0x985980, 4) (ram, 0x985980, 4), (const, 0x8c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5b3438 | 61 |
| expr_123 | ExprNode | (ram, 0x985984, 4) (ram, 0x985984, 4), (const, 0x8c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5b3438 | 62 |
| expr_125 | ExprNode | (ram, 0x98598c, 4) (ram, 0x98598c, 4), (const, 0x8c, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5b3438 | 63 |
| expr_127 | ExprNode | (unique, 0x10000267, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5b343c | 64 |
| expr_129 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x5b3448 | 65 |
| expr_131 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5b3448 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x9b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5b3448 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x9b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5b3448 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x9b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5b3448 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5020, 4), (const, 0x9b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5b3448 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb8, 4) (register, 0x5040, 4), (const, 0x9b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5b3448 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5b3448 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x9b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5b3448 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5b3448 | 74 |
| expr_149 | ExprNode | (ram, 0x985980, 4) (ram, 0x985980, 4), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5b3448 | 75 |
| expr_151 | ExprNode | (ram, 0x985984, 4) (ram, 0x985984, 4), (const, 0x9b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5b3448 | 76 |
| expr_153 | ExprNode | (ram, 0x98598c, 4) (ram, 0x98598c, 4), (const, 0x9b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5b345c | 77 |
| expr_155 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5b3464 | 78 |
| expr_157 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffb0, 4), (ram, 0x985984, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5b3464 | 79 |
| expr_159 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5b346c | 80 |
| expr_161 | ExprNode | (register, 0x4800, 4) (stack, 0xffffffffffffffb4, 4), (ram, 0x985984, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5b346c | 81 |
| expr_163 | ExprNode | (register, 0x4804, 4) (stack, 0xffffffffffffffb8, 4), (ram, 0x985984, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5b346c | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (register, 0x4800, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5b346c | 83 |
| expr_167 | ExprNode | (register, 0x5004, 4) (register, 0x5064, 4), (register, 0x4804, 4) | — | — |
| stmt_168 | StmtNode | call | 0x5b3474 | 84 |
| expr_169 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5b3474 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0xc8, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5b3474 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xc8, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5b3474 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5b3474 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5b3474 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5b3474 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xc8, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5b3474 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xc8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5b3474 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5b3474 | 93 |
| expr_187 | ExprNode | (ram, 0x985980, 4) (ram, 0x985980, 4), (const, 0xc8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5b3474 | 94 |
| expr_189 | ExprNode | (ram, 0x985984, 4) (ram, 0x985984, 4), (const, 0xc8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5b3474 | 95 |
| expr_191 | ExprNode | (ram, 0x98598c, 4) (ram, 0x98598c, 4), (const, 0xc8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5b3484 | 96 |
| expr_193 | ExprNode | (register, 0x100, 1) (const, 0xbf350481, 4), (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x5b3488 | 97 |
| expr_195 | ExprNode | None (ram, 0x5b34cc, 1), (register, 0x100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5b3498 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0xbf350481, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5b34a4 | 99 |
| expr_199 | ExprNode | (register, 0x5060, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_200 | StmtNode | assignment | 0x5b34a8 | 100 |
| expr_201 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_202 | StmtNode | assignment | 0x5b34a8 | 101 |
| expr_203 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5b34ac | 102 |
| expr_205 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5b34b0 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x3f350481, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5b34b8 | 104 |
| expr_209 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x5b34b8 | 105 |
| expr_211 | ExprNode | None (ram, 0x5b34d8, 1), (unique, 0x2b00, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x5b34bc | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5040, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5b34c0 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5b34c4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0xbf350481, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x5b34c8 | 109 |
| expr_219 | ExprNode | None (ram, 0x5b34d8, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x5b34d0 | 110 |
| expr_221 | ExprNode | (unique, 0x2b00, 1) (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x5b34d0 | 111 |
| expr_223 | ExprNode | None (ram, 0x5b34e0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x5b34d4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5b34d8 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (register, 0x5... | — | — |
| stmt_228 | StmtNode | assignment | 0x5b34d8 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (register, 0x5... | — | — |
| stmt_230 | StmtNode | assignment | 0x5b34d8 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x5b34d8 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_234 | StmtNode | call | 0x5b34dc | 117 |
| expr_235 | ExprNode | None (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x5b34dc | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffffa0, 8) (stack, 0xffffffffffffffa0, 8), (const, 0x135, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5b34dc | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x135, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5b34dc | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x135, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5b34dc | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x135, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5b34dc | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x135, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5b34dc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x135, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5b34dc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x135, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5b34dc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x135, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5b34dc | 126 |
| expr_253 | ExprNode | (ram, 0x985980, 4) (ram, 0x985980, 4), (const, 0x135, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5b34dc | 127 |
| expr_255 | ExprNode | (ram, 0x985984, 4) (ram, 0x985984, 4), (const, 0x135, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5b34dc | 128 |
| expr_257 | ExprNode | (ram, 0x98598c, 4) (ram, 0x98598c, 4), (const, 0x135, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5b34e0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_260 | StmtNode | assignment | 0x5b34e0 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x5b34e0 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_264 | StmtNode | assignment | 0x5b34e0 | 132 |
| expr_265 | ExprNode | (ram, 0x985980, 4) (ram, 0x985980, 4), (ram, 0x985980, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5b34e0 | 133 |
| expr_267 | ExprNode | (ram, 0x985984, 4) (ram, 0x985984, 4), (ram, 0x985984, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5b34e0 | 134 |
| expr_269 | ExprNode | (ram, 0x98598c, 4) (ram, 0x98598c, 4), (ram, 0x98598c, 4) | — | — |
| stmt_270 | StmtNode | load | 0x5b34f0 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001ae, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x5b34f0 | 136 |
| expr_273 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x5b34f0 | 137 |
| expr_275 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x5b34fc | 138 |
| expr_277 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x5b34fc | 139 |
| expr_279 | ExprNode | (unique, 0x10000227, 8) (unique, 0x1000021f, 8), (const, 0x4, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5b34fc | 140 |
| expr_281 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x5b34fc | 141 |
| expr_283 | ExprNode | (unique, 0x10000237, 8) (unique, 0x1000022f, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | load | 0x5b34fc | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000227, 8) | — | — |
| stmt_286 | StmtNode | load | 0x5b34fc | 143 |
| expr_287 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000237, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x5b3508 | 144 |
| expr_289 | ExprNode | (unique, 0x190f00, 4) (stack, 0xffffffffffffffc0, 4), (ram, 0x985980, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5b3508 | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (register, 0x5100, 4), (unique, 0x190f00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5b3510 | 146 |
| expr_293 | ExprNode | (register, 0x4800, 4) (stack, 0xffffffffffffffc4, 4), (ram, 0x985980, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5b3510 | 147 |
| expr_295 | ExprNode | (register, 0x4804, 4) (stack, 0xffffffffffffffc8, 4), (ram, 0x985980, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5b3510 | 148 |
| expr_297 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4), (register, 0x4800, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5b3510 | 149 |
| expr_299 | ExprNode | (register, 0x50c4, 4) (register, 0x5004, 4), (register, 0x4804, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5b3514 | 150 |
| expr_301 | ExprNode | (register, 0x5080, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5b3518 | 151 |
| expr_303 | ExprNode | (register, 0x5040, 4) (unique, 0x1000026f, 4), (register, 0x50c0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5b3518 | 152 |
| expr_305 | ExprNode | (register, 0x5044, 4) (unique, 0x10000273, 4), (register, 0x50c4, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5b3518 | 153 |
| expr_307 | ExprNode | (unique, 0x1000026f, 4) (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5b3518 | 154 |
| expr_309 | ExprNode | (unique, 0x10000273, 4) (register, 0x5004, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5b351c | 155 |
| expr_311 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5b351c | 156 |
| expr_313 | ExprNode | (register, 0x5064, 4) (register, 0x5044, 4), (register, 0x5044, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5b3520 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5b3520 | 158 |
| expr_317 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5b3528 | 159 |
| expr_319 | ExprNode | (register, 0x5060, 4) (register, 0x50c0, 4), (register, 0x5064, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5b352c | 160 |
| expr_321 | ExprNode | (register, 0x50c0, 4) (register, 0x5060, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5b3530 | 161 |
| expr_323 | ExprNode | (register, 0x100, 1) (register, 0x50c0, 4), (ram, 0x98598c, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x5b3540 | 162 |
| expr_325 | ExprNode | None (ram, 0x5b3564, 1), (register, 0x100, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x5b3548 | 163 |
| expr_327 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x50c0, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x5b3548 | 164 |
| expr_329 | ExprNode | None (ram, 0x5b3564, 1), (unique, 0x2b00, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x5b354c | 165 |
| expr_331 | ExprNode | (register, 0x50a0, 4) (ram, 0x98598c, 4), (register, 0x50c0, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5b3550 | 166 |
| expr_333 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5b3554 | 167 |
| expr_335 | ExprNode | (register, 0x5040, 4) (register, 0x50a0, 4), (register, 0x5040, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5b3558 | 168 |
| expr_337 | ExprNode | (register, 0x5060, 4) (register, 0x50a0, 4), (register, 0x5044, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5b3564 | 169 |
| expr_339 | ExprNode | (register, 0x5040, 4) (unique, 0x10000277, 4), (register, 0x5040, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5b3564 | 170 |
| expr_341 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4), (register... | — | — |
| stmt_342 | StmtNode | assignment | 0x5b3564 | 171 |
| expr_343 | ExprNode | (register, 0x5060, 4) (register, 0x5044, 4), (register, 0x5044, 4), (register... | — | — |
| stmt_344 | StmtNode | assignment | 0x5b3564 | 172 |
| expr_345 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4), (register... | — | — |
| stmt_346 | StmtNode | assignment | 0x5b3564 | 173 |
| expr_347 | ExprNode | (unique, 0x10000277, 4) (register, 0x5000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5b356c | 174 |
| expr_349 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5080, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5b3570 | 175 |
| expr_351 | ExprNode | (register, 0x5000, 4) (unique, 0x1000027b, 4), (register, 0x5060, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5b3570 | 176 |
| expr_353 | ExprNode | (unique, 0x1000027b, 4) (register, 0x5004, 4) | — | — |
| stmt_354 | StmtNode | store | 0x5b3578 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001be, 8), (register, 0x5020, 4) | — | — |
| stmt_356 | StmtNode | store | 0x5b3578 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5b3578 | 179 |
| expr_359 | ExprNode | (ram, 0x985980, 4) (ram, 0x985980, 4), (const, 0x1e3, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5b3578 | 180 |
| expr_361 | ExprNode | (ram, 0x985980, 4) (ram, 0x985980, 4), (const, 0x1e5, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5b3578 | 181 |
| expr_363 | ExprNode | (ram, 0x985984, 4) (ram, 0x985984, 4), (const, 0x1e3, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5b3578 | 182 |
| expr_365 | ExprNode | (ram, 0x985984, 4) (ram, 0x985984, 4), (const, 0x1e5, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5b3578 | 183 |
| expr_367 | ExprNode | (ram, 0x98598c, 4) (ram, 0x98598c, 4), (const, 0x1e3, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5b3578 | 184 |
| expr_369 | ExprNode | (ram, 0x98598c, 4) (ram, 0x98598c, 4), (const, 0x1e5, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5b3578 | 185 |
| expr_371 | ExprNode | (unique, 0x10000136, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5b3578 | 186 |
| expr_373 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5b3578 | 187 |
| expr_375 | ExprNode | (unique, 0x100001be, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5b3578 | 188 |
| expr_377 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000013e, 8), (const, 0x4, 8) | — | — |
| stmt_378 | StmtNode | store | 0x5b357c | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5b357c | 190 |
| expr_381 | ExprNode | (ram, 0x985980, 4) (ram, 0x985980, 4), (const, 0x1e7, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5b357c | 191 |
| expr_383 | ExprNode | (ram, 0x985984, 4) (ram, 0x985984, 4), (const, 0x1e7, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5b357c | 192 |
| expr_385 | ExprNode | (ram, 0x98598c, 4) (ram, 0x98598c, 4), (const, 0x1e7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5b357c | 193 |
| expr_387 | ExprNode | (unique, 0x1000014e, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5b357c | 194 |
| expr_389 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014e, 8), (const, 0x8, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x5b3580 | 195 |
| expr_391 | ExprNode | (ram, 0x985980, 4) (ram, 0x985980, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5b3580 | 196 |
| expr_393 | ExprNode | (ram, 0x985984, 4) (ram, 0x985984, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5b3580 | 197 |
| expr_395 | ExprNode | (ram, 0x98598c, 4) (ram, 0x98598c, 4) | — | — |
| stmt_396 | StmtNode | return | 0x5b3590 | 198 |
| expr_397 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x5b3590 | 199 |
| expr_399 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5b3590 | 200 |
| expr_401 | ExprNode | (ram, 0x985980, 4) (ram, 0x985980, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5b3590 | 201 |
| expr_403 | ExprNode | (ram, 0x985984, 4) (ram, 0x985984, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5b3590 | 202 |
| expr_405 | ExprNode | (ram, 0x98598c, 4) (ram, 0x98598c, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5b3590 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5b3590 | 204 |
| expr_409 | ExprNode | (ram, 0x985980, 4) (ram, 0x985980, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5b3590 | 205 |
| expr_411 | ExprNode | (ram, 0x985984, 4) (ram, 0x985984, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5b3590 | 206 |
| expr_413 | ExprNode | (ram, 0x98598c, 4) (ram, 0x98598c, 4) | — | — |
| stmt_414 | StmtNode | return | 0x5b3590 | 207 |
| expr_415 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x5b3590 | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x5b3590 | 209 |
| expr_419 | ExprNode | (ram, 0x985980, 4) (ram, 0x985980, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5b3590 | 210 |
| expr_421 | ExprNode | (ram, 0x985984, 4) (ram, 0x985984, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5b3590 | 211 |
| expr_423 | ExprNode | (ram, 0x98598c, 4) (ram, 0x98598c, 4) | — | — |
| stmt_424 | StmtNode | return | 0x5b3590 | 212 |
| expr_425 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5b33dc | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 1 | 0x5b33dc | if ((unique, 0x31600, 1)) goto (ram, 0x5b3580, 1) |  | (ram, 0x5b3580, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x5b33e0 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5b33e0 | if ((unique, 0x31600, 1)) goto (ram, 0x5b3580, 1) |  | (ram, 0x5b3580, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x5b33e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5b33e4 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5b33e4 | (unique, 0x1000015e, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x1000015e, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5b33e4 | (unique, 0x100001d6, 8) = ptrsub((unique, 0x1000015e, 8), (const, 0x0, 8)) | (unique, 0x100001d6, 8) | (unique, 0x1000015e, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5b33e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001d6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d6, 8), (const, 0x18, 8) | inferred |
| 9 | 0x5b33e8 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5b33e8 | (unique, 0x1000016e, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x1000016e, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5b33e8 | (unique, 0x100001e6, 8) = ptrsub((unique, 0x1000016e, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (unique, 0x1000016e, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5b33e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001e6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001e6, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5b33ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000017e, 8) | exact |
| 14 | 0x5b33ec | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 15 | 0x5b33ec | (unique, 0x100000ae, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 16 | 0x5b33ec | (unique, 0x100000b6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5b33ec | (unique, 0x1000017e, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 18 | 0x5b33ec | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100000b6, 8), (const, 0x4, 8) | inferred |
| 19 | 0x5b33f0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x5b33f0 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5b33f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | inferred |
| 22 | 0x5b33f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 23 | 0x5b33f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5b33fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x5b33fc | (unique, 0x3b500, 8) = phi((unique, 0x1000023f, 8), (unique, 0x10000247, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000023f, 8), (unique, 0x10000247, 8) | inferred |
| 26 | 0x5b33fc | (unique, 0x1000023f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000023f, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x5b33fc | (unique, 0x10000247, 8) = copy((unique, 0x1000024f, 8)) | (unique, 0x10000247, 8) | (unique, 0x1000024f, 8) | inferred |
| 28 | 0x5b33fc | (unique, 0x1000024f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000024f, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x5b3400 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000257, 8) | exact |
| 30 | 0x5b3400 | (unique, 0x100000de, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5b3400 | (unique, 0x10000196, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 32 | 0x5b3400 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000196, 8), (const, 0x4, 8) | inferred |
| 33 | 0x5b3400 | (unique, 0x10000257, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000257, 8) | (unique, 0xcb00, 8) | inferred |
| 34 | 0x5b3404 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 35 | 0x5b3404 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5b3404 | (unique, 0x100001a6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100001a6, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5b3404 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001a6, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001a6, 8), (const, 0x0, 8) | inferred |
| 38 | 0x5b340c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 39 | 0x5b3414 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 40 | 0x5b3414 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 41 | 0x5b3418 | (register, 0x5064, 4) = subpiece((unique, 0x10000217, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000217, 8), (const, 0x0, 4) | inferred |
| 42 | 0x5b3418 | (unique, 0x10000217, 8) = int_right((unique, 0x1000025f, 8), (const, 0x20, 4)) | (unique, 0x10000217, 8) | (unique, 0x1000025f, 8), (const, 0x20, 4) | inferred |
| 43 | 0x5b3418 | (unique, 0x1000025f, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000025f, 8) | (register, 0x5060, 8) | inferred |
| 44 | 0x5b341c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 45 | 0x5b3420 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5064, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5064, 4) | inferred |
| 46 | 0x5b3424 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 47 | 0x5b3428 | (stack, 0xffffffffffffffa0, 8) = piece((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 48 | 0x5b3428 | (stack, 0xffffffffffffffa0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa0, 4) | (const, 0x0, 4) | inferred |
| 49 | 0x5b3428 | (stack, 0xffffffffffffffa4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffa4, 4) | (const, 0x0, 4) | inferred |
| 50 | 0x5b3434 | (stack, 0xffffffffffffffa8, 4) = copy((const, 0x3f800000, 4)) | (stack, 0xffffffffffffffa8, 4) | (const, 0x3f800000, 4) | inferred |
| 51 | 0x5b3438 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x10000267, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x10000267, 8) | inferred |
| 52 | 0x5b3438 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 53 | 0x5b3438 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 54 | 0x5b3438 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 55 | 0x5b3438 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x8c, 4) | inferred |
| 56 | 0x5b3438 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x8c, 4) | inferred |
| 57 | 0x5b3438 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x8c, 4) | inferred |
| 58 | 0x5b3438 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x8c, 4) | inferred |
| 59 | 0x5b3438 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x8c, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x8c, 4) | inferred |
| 60 | 0x5b3438 | (ram, 0x985980, 4) = indirect((ram, 0x985980, 4), (const, 0x8c, 4)) | (ram, 0x985980, 4) | (ram, 0x985980, 4), (const, 0x8c, 4) | inferred |
| 61 | 0x5b3438 | (ram, 0x985984, 4) = indirect((ram, 0x985984, 4), (const, 0x8c, 4)) | (ram, 0x985984, 4) | (ram, 0x985984, 4), (const, 0x8c, 4) | inferred |
| 62 | 0x5b3438 | (ram, 0x98598c, 4) = indirect((ram, 0x98598c, 4), (const, 0x8c, 4)) | (ram, 0x98598c, 4) | (ram, 0x98598c, 4), (const, 0x8c, 4) | inferred |
| 63 | 0x5b3438 | (unique, 0x10000267, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000267, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x5b343c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 65 | 0x5b3448 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 66 | 0x5b3448 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x9b, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x9b, 4) | inferred |
| 67 | 0x5b3448 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x9b, 4) | inferred |
| 68 | 0x5b3448 | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x9b, 4) | inferred |
| 69 | 0x5b3448 | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5020, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5020, 4), (const, 0x9b, 4) | inferred |
| 70 | 0x5b3448 | (stack, 0xffffffffffffffb8, 4) = indirect((register, 0x5040, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffb8, 4) | (register, 0x5040, 4), (const, 0x9b, 4) | inferred |
| 71 | 0x5b3448 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x9b, 4) | inferred |
| 72 | 0x5b3448 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x9b, 4) | inferred |
| 73 | 0x5b3448 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x9b, 4) | inferred |
| 74 | 0x5b3448 | (ram, 0x985980, 4) = indirect((ram, 0x985980, 4), (const, 0x9b, 4)) | (ram, 0x985980, 4) | (ram, 0x985980, 4), (const, 0x9b, 4) | inferred |
| 75 | 0x5b3448 | (ram, 0x985984, 4) = indirect((ram, 0x985984, 4), (const, 0x9b, 4)) | (ram, 0x985984, 4) | (ram, 0x985984, 4), (const, 0x9b, 4) | inferred |
| 76 | 0x5b3448 | (ram, 0x98598c, 4) = indirect((ram, 0x98598c, 4), (const, 0x9b, 4)) | (ram, 0x98598c, 4) | (ram, 0x98598c, 4), (const, 0x9b, 4) | inferred |
| 77 | 0x5b345c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 78 | 0x5b3464 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffb0, 4), (ram, 0x985984, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffb0, 4), (ram, 0x985984, 4) | inferred |
| 79 | 0x5b3464 | (register, 0x5100, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 80 | 0x5b346c | (register, 0x4800, 4) = float_mult((stack, 0xffffffffffffffb4, 4), (ram, 0x985984, 4)) | (register, 0x4800, 4) | (stack, 0xffffffffffffffb4, 4), (ram, 0x985984, 4) | inferred |
| 81 | 0x5b346c | (register, 0x4804, 4) = float_mult((stack, 0xffffffffffffffb8, 4), (ram, 0x985984, 4)) | (register, 0x4804, 4) | (stack, 0xffffffffffffffb8, 4), (ram, 0x985984, 4) | inferred |
| 82 | 0x5b346c | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x4800, 4) | inferred |
| 83 | 0x5b346c | (register, 0x5004, 4) = float_add((register, 0x5064, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (register, 0x5064, 4), (register, 0x4804, 4) | inferred |
| 84 | 0x5b3474 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 85 | 0x5b3474 | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0xc8, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0xc8, 4) | inferred |
| 86 | 0x5b3474 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xc8, 4) | inferred |
| 87 | 0x5b3474 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc8, 4) | inferred |
| 88 | 0x5b3474 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc8, 4) | inferred |
| 89 | 0x5b3474 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc8, 4) | inferred |
| 90 | 0x5b3474 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xc8, 4) | inferred |
| 91 | 0x5b3474 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xc8, 4) | inferred |
| 92 | 0x5b3474 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xc8, 4) | inferred |
| 93 | 0x5b3474 | (ram, 0x985980, 4) = indirect((ram, 0x985980, 4), (const, 0xc8, 4)) | (ram, 0x985980, 4) | (ram, 0x985980, 4), (const, 0xc8, 4) | inferred |
| 94 | 0x5b3474 | (ram, 0x985984, 4) = indirect((ram, 0x985984, 4), (const, 0xc8, 4)) | (ram, 0x985984, 4) | (ram, 0x985984, 4), (const, 0xc8, 4) | inferred |
| 95 | 0x5b3474 | (ram, 0x98598c, 4) = indirect((ram, 0x98598c, 4), (const, 0xc8, 4)) | (ram, 0x98598c, 4) | (ram, 0x98598c, 4), (const, 0xc8, 4) | inferred |
| 96 | 0x5b3484 | (register, 0x100, 1) = float_lessequal((const, 0xbf350481, 4), (stack, 0xffffffffffffffc8, 4)) | (register, 0x100, 1) | (const, 0xbf350481, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 97 | 0x5b3488 | if ((register, 0x100, 1)) goto (ram, 0x5b34cc, 1) |  | (ram, 0x5b34cc, 1), (register, 0x100, 1) | inferred |
| 98 | 0x5b3498 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0xbf350481, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0xbf350481, 4) | inferred |
| 99 | 0x5b34a4 | (register, 0x5060, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 100 | 0x5b34a8 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 101 | 0x5b34a8 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 102 | 0x5b34ac | (register, 0x5060, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 103 | 0x5b34b0 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (const, 0x3f350481, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x3f350481, 4) | inferred |
| 104 | 0x5b34b8 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x5b34b8 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b34d8, 1) |  | (ram, 0x5b34d8, 1), (unique, 0x2b00, 1) | inferred |
| 106 | 0x5b34bc | (register, 0x5020, 4) = float_div((stack, 0xffffffffffffffc0, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5040, 4) | inferred |
| 107 | 0x5b34c0 | (register, 0x5000, 4) = float_div((stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x5b34c4 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0xbf350481, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0xbf350481, 4) | inferred |
| 109 | 0x5b34c8 | branch((ram, 0x5b34d8, 1)) |  | (ram, 0x5b34d8, 1) | inferred |
| 110 | 0x5b34d0 | (unique, 0x2b00, 1) = float_lessequal((stack, 0xffffffffffffffc8, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (stack, 0xffffffffffffffc8, 4), (const, 0x0, 4) | inferred |
| 111 | 0x5b34d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b34e0, 1) |  | (ram, 0x5b34e0, 1), (unique, 0x2b00, 1) | inferred |
| 112 | 0x5b34d4 | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x5b34d8 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (register, 0x5020, 4), (stack, 0xff... | inferred |
| 114 | 0x5b34d8 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (register, 0x5000, 4), (stack, 0xff... | inferred |
| 115 | 0x5b34d8 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 116 | 0x5b34d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 117 | 0x5b34dc | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 118 | 0x5b34dc | (stack, 0xffffffffffffffa0, 8) = indirect((stack, 0xffffffffffffffa0, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffa0, 8) | (stack, 0xffffffffffffffa0, 8), (const, 0x135, 4) | inferred |
| 119 | 0x5b34dc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x135, 4) | inferred |
| 120 | 0x5b34dc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x135, 4) | inferred |
| 121 | 0x5b34dc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x135, 4) | inferred |
| 122 | 0x5b34dc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x135, 4) | inferred |
| 123 | 0x5b34dc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x135, 4) | inferred |
| 124 | 0x5b34dc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x135, 4) | inferred |
| 125 | 0x5b34dc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x135, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x135, 4) | inferred |
| 126 | 0x5b34dc | (ram, 0x985980, 4) = indirect((ram, 0x985980, 4), (const, 0x135, 4)) | (ram, 0x985980, 4) | (ram, 0x985980, 4), (const, 0x135, 4) | inferred |
| 127 | 0x5b34dc | (ram, 0x985984, 4) = indirect((ram, 0x985984, 4), (const, 0x135, 4)) | (ram, 0x985984, 4) | (ram, 0x985984, 4), (const, 0x135, 4) | inferred |
| 128 | 0x5b34dc | (ram, 0x98598c, 4) = indirect((ram, 0x98598c, 4), (const, 0x135, 4)) | (ram, 0x98598c, 4) | (ram, 0x98598c, 4), (const, 0x135, 4) | inferred |
| 129 | 0x5b34e0 | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 130 | 0x5b34e0 | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 131 | 0x5b34e0 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 132 | 0x5b34e0 | (ram, 0x985980, 4) = phi((ram, 0x985980, 4), (ram, 0x985980, 4)) | (ram, 0x985980, 4) | (ram, 0x985980, 4), (ram, 0x985980, 4) | inferred |
| 133 | 0x5b34e0 | (ram, 0x985984, 4) = phi((ram, 0x985984, 4), (ram, 0x985984, 4)) | (ram, 0x985984, 4) | (ram, 0x985984, 4), (ram, 0x985984, 4) | inferred |
| 134 | 0x5b34e0 | (ram, 0x98598c, 4) = phi((ram, 0x98598c, 4), (ram, 0x98598c, 4)) | (ram, 0x98598c, 4) | (ram, 0x98598c, 4), (ram, 0x98598c, 4) | inferred |
| 135 | 0x5b34f0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001ae, 8) | exact |
| 136 | 0x5b34f0 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 137 | 0x5b34f0 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 138 | 0x5b34fc | (unique, 0x1000021f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 139 | 0x5b34fc | (unique, 0x10000227, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x4, 8)) | (unique, 0x10000227, 8) | (unique, 0x1000021f, 8), (const, 0x4, 8) | inferred |
| 140 | 0x5b34fc | (unique, 0x1000022f, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x1000022f, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 141 | 0x5b34fc | (unique, 0x10000237, 8) = ptrsub((unique, 0x1000022f, 8), (const, 0x8, 8)) | (unique, 0x10000237, 8) | (unique, 0x1000022f, 8), (const, 0x8, 8) | inferred |
| 142 | 0x5b34fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 143 | 0x5b34fc | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000237, 8) | exact |
| 144 | 0x5b3508 | (unique, 0x190f00, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (ram, 0x985980, 4)) | (unique, 0x190f00, 4) | (stack, 0xffffffffffffffc0, 4), (ram, 0x985980, 4) | inferred |
| 145 | 0x5b3508 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (unique, 0x190f00, 4) | inferred |
| 146 | 0x5b3510 | (register, 0x4800, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (ram, 0x985980, 4)) | (register, 0x4800, 4) | (stack, 0xffffffffffffffc4, 4), (ram, 0x985980, 4) | inferred |
| 147 | 0x5b3510 | (register, 0x4804, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (ram, 0x985980, 4)) | (register, 0x4804, 4) | (stack, 0xffffffffffffffc8, 4), (ram, 0x985980, 4) | inferred |
| 148 | 0x5b3510 | (register, 0x50c0, 4) = float_sub((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 149 | 0x5b3510 | (register, 0x50c4, 4) = float_sub((register, 0x5004, 4), (register, 0x4804, 4)) | (register, 0x50c4, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | inferred |
| 150 | 0x5b3514 | (register, 0x5080, 4) = float_sub((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 151 | 0x5b3518 | (register, 0x5040, 4) = float_sub((unique, 0x1000026f, 4), (register, 0x50c0, 4)) | (register, 0x5040, 4) | (unique, 0x1000026f, 4), (register, 0x50c0, 4) | inferred |
| 152 | 0x5b3518 | (register, 0x5044, 4) = float_sub((unique, 0x10000273, 4), (register, 0x50c4, 4)) | (register, 0x5044, 4) | (unique, 0x10000273, 4), (register, 0x50c4, 4) | inferred |
| 153 | 0x5b3518 | (unique, 0x1000026f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000026f, 4) | (register, 0x5000, 4) | inferred |
| 154 | 0x5b3518 | (unique, 0x10000273, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000273, 4) | (register, 0x5004, 4) | inferred |
| 155 | 0x5b351c | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 156 | 0x5b351c | (register, 0x5064, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5064, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 157 | 0x5b3520 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 158 | 0x5b3520 | (register, 0x50c0, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x5b3528 | (register, 0x5060, 4) = float_add((register, 0x50c0, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x50c0, 4), (register, 0x5064, 4) | inferred |
| 160 | 0x5b352c | (register, 0x50c0, 4) = float_sqrt((register, 0x5060, 4)) | (register, 0x50c0, 4) | (register, 0x5060, 4) | inferred |
| 161 | 0x5b3530 | (register, 0x100, 1) = float_less((register, 0x50c0, 4), (ram, 0x98598c, 4)) | (register, 0x100, 1) | (register, 0x50c0, 4), (ram, 0x98598c, 4) | inferred |
| 162 | 0x5b3540 | if ((register, 0x100, 1)) goto (ram, 0x5b3564, 1) |  | (ram, 0x5b3564, 1), (register, 0x100, 1) | inferred |
| 163 | 0x5b3548 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x50c0, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x50c0, 4) | inferred |
| 164 | 0x5b3548 | if ((unique, 0x2b00, 1)) goto (ram, 0x5b3564, 1) |  | (ram, 0x5b3564, 1), (unique, 0x2b00, 1) | inferred |
| 165 | 0x5b354c | (register, 0x50a0, 4) = float_div((ram, 0x98598c, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (ram, 0x98598c, 4), (register, 0x50c0, 4) | inferred |
| 166 | 0x5b3550 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 167 | 0x5b3554 | (register, 0x5040, 4) = float_mult((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 168 | 0x5b3558 | (register, 0x5060, 4) = float_mult((register, 0x50a0, 4), (register, 0x5044, 4)) | (register, 0x5060, 4) | (register, 0x50a0, 4), (register, 0x5044, 4) | inferred |
| 169 | 0x5b3564 | (register, 0x5040, 4) = float_sub((unique, 0x10000277, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x10000277, 4), (register, 0x5040, 4) | inferred |
| 170 | 0x5b3564 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 171 | 0x5b3564 | (register, 0x5060, 4) = phi((register, 0x5044, 4), (register, 0x5044, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5044, 4), (register, 0x5044, 4), (register, 0x5060, 4) | inferred |
| 172 | 0x5b3564 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 173 | 0x5b3564 | (unique, 0x10000277, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000277, 4) | (register, 0x5000, 4) | inferred |
| 174 | 0x5b356c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 175 | 0x5b3570 | (register, 0x5000, 4) = float_sub((unique, 0x1000027b, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (unique, 0x1000027b, 4), (register, 0x5060, 4) | inferred |
| 176 | 0x5b3570 | (unique, 0x1000027b, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000027b, 4) | (register, 0x5004, 4) | inferred |
| 177 | 0x5b3578 | *((unique, 0x100001be, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001be, 8), (register, 0x5020, 4) | exact |
| 178 | 0x5b3578 | *((unique, 0x282500, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4) | exact |
| 179 | 0x5b3578 | (ram, 0x985980, 4) = indirect((ram, 0x985980, 4), (const, 0x1e3, 4)) | (ram, 0x985980, 4) | (ram, 0x985980, 4), (const, 0x1e3, 4) | inferred |
| 180 | 0x5b3578 | (ram, 0x985980, 4) = indirect((ram, 0x985980, 4), (const, 0x1e5, 4)) | (ram, 0x985980, 4) | (ram, 0x985980, 4), (const, 0x1e5, 4) | inferred |
| 181 | 0x5b3578 | (ram, 0x985984, 4) = indirect((ram, 0x985984, 4), (const, 0x1e3, 4)) | (ram, 0x985984, 4) | (ram, 0x985984, 4), (const, 0x1e3, 4) | inferred |
| 182 | 0x5b3578 | (ram, 0x985984, 4) = indirect((ram, 0x985984, 4), (const, 0x1e5, 4)) | (ram, 0x985984, 4) | (ram, 0x985984, 4), (const, 0x1e5, 4) | inferred |
| 183 | 0x5b3578 | (ram, 0x98598c, 4) = indirect((ram, 0x98598c, 4), (const, 0x1e3, 4)) | (ram, 0x98598c, 4) | (ram, 0x98598c, 4), (const, 0x1e3, 4) | inferred |
| 184 | 0x5b3578 | (ram, 0x98598c, 4) = indirect((ram, 0x98598c, 4), (const, 0x1e5, 4)) | (ram, 0x98598c, 4) | (ram, 0x98598c, 4), (const, 0x1e5, 4) | inferred |
| 185 | 0x5b3578 | (unique, 0x10000136, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5b3578 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 187 | 0x5b3578 | (unique, 0x100001be, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 188 | 0x5b3578 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000013e, 8), (const, 0x4, 8) | inferred |
| 189 | 0x5b357c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 190 | 0x5b357c | (ram, 0x985980, 4) = indirect((ram, 0x985980, 4), (const, 0x1e7, 4)) | (ram, 0x985980, 4) | (ram, 0x985980, 4), (const, 0x1e7, 4) | inferred |
| 191 | 0x5b357c | (ram, 0x985984, 4) = indirect((ram, 0x985984, 4), (const, 0x1e7, 4)) | (ram, 0x985984, 4) | (ram, 0x985984, 4), (const, 0x1e7, 4) | inferred |
| 192 | 0x5b357c | (ram, 0x98598c, 4) = indirect((ram, 0x98598c, 4), (const, 0x1e7, 4)) | (ram, 0x98598c, 4) | (ram, 0x98598c, 4), (const, 0x1e7, 4) | inferred |
| 193 | 0x5b357c | (unique, 0x1000014e, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 194 | 0x5b357c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014e, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014e, 8), (const, 0x8, 8) | inferred |
| 195 | 0x5b3580 | (ram, 0x985980, 4) = copy((ram, 0x985980, 4)) | (ram, 0x985980, 4) | (ram, 0x985980, 4) | inferred |
| 196 | 0x5b3580 | (ram, 0x985984, 4) = copy((ram, 0x985984, 4)) | (ram, 0x985984, 4) | (ram, 0x985984, 4) | inferred |
| 197 | 0x5b3580 | (ram, 0x98598c, 4) = copy((ram, 0x98598c, 4)) | (ram, 0x98598c, 4) | (ram, 0x98598c, 4) | inferred |
| 198 | 0x5b3590 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 199 | 0x5b3590 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 200 | 0x5b3590 | (ram, 0x985980, 4) = copy((ram, 0x985980, 4)) | (ram, 0x985980, 4) | (ram, 0x985980, 4) | inferred |
| 201 | 0x5b3590 | (ram, 0x985984, 4) = copy((ram, 0x985984, 4)) | (ram, 0x985984, 4) | (ram, 0x985984, 4) | inferred |
| 202 | 0x5b3590 | (ram, 0x98598c, 4) = copy((ram, 0x98598c, 4)) | (ram, 0x98598c, 4) | (ram, 0x98598c, 4) | inferred |
| 203 | 0x5b3590 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 204 | 0x5b3590 | (ram, 0x985980, 4) = copy((ram, 0x985980, 4)) | (ram, 0x985980, 4) | (ram, 0x985980, 4) | inferred |
| 205 | 0x5b3590 | (ram, 0x985984, 4) = copy((ram, 0x985984, 4)) | (ram, 0x985984, 4) | (ram, 0x985984, 4) | inferred |
| 206 | 0x5b3590 | (ram, 0x98598c, 4) = copy((ram, 0x98598c, 4)) | (ram, 0x98598c, 4) | (ram, 0x98598c, 4) | inferred |
| 207 | 0x5b3590 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 208 | 0x5b3590 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 209 | 0x5b3590 | (ram, 0x985980, 4) = copy((ram, 0x985980, 4)) | (ram, 0x985980, 4) | (ram, 0x985980, 4) | inferred |
| 210 | 0x5b3590 | (ram, 0x985984, 4) = copy((ram, 0x985984, 4)) | (ram, 0x985984, 4) | (ram, 0x985984, 4) | inferred |
| 211 | 0x5b3590 | (ram, 0x98598c, 4) = copy((ram, 0x98598c, 4)) | (ram, 0x98598c, 4) | (ram, 0x98598c, 4) | inferred |
| 212 | 0x5b3590 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1[16] | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x5b33bc\n0x5b33dc"]
    BB1["Block 1\n0x5b3580\n0x5b3590"]
    BB2["Block 2\n0x5b33e0\n0x5b33e0"]
    BB3["Block 3\n0x5b3580\n0x5b3590"]
    BB4["Block 4\n0x5b33e4\n0x5b33fc"]
    BB5["Block 5\n0x5b33fc\n0x5b33fc"]
    BB6["Block 6\n0x5b33fc\n0x5b3488"]
    BB7["Block 7\n0x5b34cc\n0x5b34d0"]
    BB8["Block 8\n0x5b34d4\n0x5b34d4"]
    BB9["Block 9\n0x5b348c\n0x5b34b8"]
    BB10["Block 10\n0x5b34bc\n0x5b34c8"]
    BB11["Block 11\n0x5b34d8\n0x5b34dc"]
    BB12["Block 12\n0x5b34e0\n0x5b3540"]
    BB13["Block 13\n0x5b3544\n0x5b3548"]
    BB14["Block 14\n0x5b354c\n0x5b3560"]
    BB15["Block 15\n0x5b3564\n0x5b3590"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b33bc | 0x5b33dc | 0 | 2 |
| 1 | 0x5b3580 | 0x5b3590 | 1 | 0 |
| 2 | 0x5b33e0 | 0x5b33e0 | 1 | 2 |
| 3 | 0x5b3580 | 0x5b3590 | 1 | 0 |
| 4 | 0x5b33e4 | 0x5b33fc | 1 | 2 |
| 5 | 0x5b33fc | 0x5b33fc | 1 | 1 |
| 6 | 0x5b33fc | 0x5b3488 | 2 | 2 |
| 7 | 0x5b34cc | 0x5b34d0 | 1 | 2 |
| 8 | 0x5b34d4 | 0x5b34d4 | 1 | 1 |
| 9 | 0x5b348c | 0x5b34b8 | 1 | 2 |
| 10 | 0x5b34bc | 0x5b34c8 | 1 | 1 |
| 11 | 0x5b34d8 | 0x5b34dc | 3 | 1 |
| 12 | 0x5b34e0 | 0x5b3540 | 2 | 2 |
| 13 | 0x5b3544 | 0x5b3548 | 1 | 2 |
| 14 | 0x5b354c | 0x5b3560 | 1 | 1 |
| 15 | 0x5b3564 | 0x5b3590 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x5b33bc\n0x5b33df"]
    BB1["Block 1\n0x5b33e0\n0x5b33e3"]
    BB2["Block 2\n0x5b33e4\n0x5b348b"]
    BB3["Block 3\n0x5b348c\n0x5b34bb"]
    BB4["Block 4\n0x5b34bc\n0x5b34cb"]
    BB5["Block 5\n0x5b34cc\n0x5b34d3"]
    BB6["Block 6\n0x5b34d4\n0x5b34d7"]
    BB7["Block 7\n0x5b34d8\n0x5b34df"]
    BB8["Block 8\n0x5b34e0\n0x5b3543"]
    BB9["Block 9\n0x5b3544\n0x5b354b"]
    BB10["Block 10\n0x5b354c\n0x5b3563"]
    BB11["Block 11\n0x5b3564\n0x5b357f"]
    BB12["Block 12\n0x5b3580\n0x5b3593"]
    BB0 -->|"CONDITIONAL JUMP"| BB12
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5b33bc | 0x5b33df | 9 |
| 1 | 0x5b33e0 | 0x5b33e3 | 1 |
| 2 | 0x5b33e4 | 0x5b348b | 42 |
| 3 | 0x5b348c | 0x5b34bb | 12 |
| 4 | 0x5b34bc | 0x5b34cb | 4 |
| 5 | 0x5b34cc | 0x5b34d3 | 2 |
| 6 | 0x5b34d4 | 0x5b34d7 | 1 |
| 7 | 0x5b34d8 | 0x5b34df | 2 |
| 8 | 0x5b34e0 | 0x5b3543 | 25 |
| 9 | 0x5b3544 | 0x5b354b | 2 |
| 10 | 0x5b354c | 0x5b3563 | 6 |
| 11 | 0x5b3564 | 0x5b357f | 7 |
| 12 | 0x5b3580 | 0x5b3593 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 0 | 3 |
| 2 | 4 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 6 | 11 |
| 6 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCopPed | CPed * |
| parameter | pTargetEntity | CEntity * |
| parameter | vecSource | CVector * |
| parameter | vecTarget | CVector * |
| parameter | this | CCam * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x100001be, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetLookOverShoulderPos["GetLookOverShoulderPos"]
    ProcessArrestCamOne_caller["ProcessArrestCamOne"]
    ProcessArrestCamOne_caller --> GetLookOverShoulderPos
    CrossProduct_callee["CrossProduct"]
    GetLookOverShoulderPos -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    GetLookOverShoulderPos -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    GetLookOverShoulderPos -->|"call"| Normalise_callee
    Normalise_callee["Normalise"]
    GetLookOverShoulderPos -->|"call"| Normalise_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessArrestCamOne` | `CCam` | `0x5ab160` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CrossProduct` | `—` | `0x31aad0` | `0x5b3438` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b3448` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b3474` | No | Yes | Normalise |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5b34dc` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877b80` | — | — | INDIRECTION | No | Yes |
| `0x8cce98` | — | — | DATA | No | Yes |
| `0x5ab8d0` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab588` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab69c` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ab718` | CCam::ProcessArrestCamOne | CCam | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CCam`

```mermaid
classDiagram
    class CCam {
        bool bBelowMinDist
        bool bBehindPlayerDesired
        bool m_bCamLookingAtVector
        bool m_bCollisionChecksOn
        bool m_bFixingBeta
        Process_FollowCar_SA()
        Process_FollowPed_SA()
        Get_TwoPlayer_AimVector()
        GetWeaponFirstPersonOn()
        DoCamBump()
    }
    note "No inheritance relations found"
```

