# Function: `ComputeMoveDir`

> **Qualified Name:** `CTaskComplexWalkRoundBuildingAttempt::ComputeMoveDir`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71e540` |
| **Signature** | `void ComputeMoveDir(CTaskComplexWalkRoundBuildingAttempt * this, CPed * ped, CVector * vMoveDir)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Class** | `CTaskComplexWalkRoundBuildingAttempt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x71e540` .. `0x71e5d3` |

## Function Metadata

**Comment:**

TaskCollisionResponse.cpp:1809
DWARF DIE: f5859f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ComputeMoveDir(CTaskComplexWalkRoundBuildingAttempt * this, CPed * ped, CVector * vMoveDir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71e540
 * Qualified namespace: CTaskComplexWalkRoundBuildingAttempt
 * Class / struct (namespace): CTaskComplexWalkRoundBuildingAttempt
 * Signature: void ComputeMoveDir(CTaskComplexWalkRoundBuildingAttempt * this, CPed * ped, CVector * vMoveDir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCollisionResponse.cpp:1809
   DWARF DIE: f5859f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ComputeMoveDir(CTaskComplexWalkRoundBuildingAttempt * this, CPed *
   ped, CVector * vMoveDir) */

void __thiscall
CTaskComplexWalkRoundBuildingAttempt::ComputeMoveDir
          (CTaskComplexWalkRoundBuildingAttempt *this,CPed *ped,CVector *vMoveDir)

{
  CSimpleTransform *pCVar1;
  RwReal RVar2;
  CMatrix *pCVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  
                    /* Unresolved local var: float dot@[???]
                       Unresolved local var: CVector w@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  uVar4 = (this->m_vTarget).super_RwV3d.x;
  uVar6 = (this->m_vTarget).super_RwV3d.y;
  pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar3 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar3->tx;
  }
  uVar7 = (pCVar1->m_translate).super_RwV3d.x;
  uVar9 = (pCVar1->m_translate).super_RwV3d.y;
  (vMoveDir->super_RwV3d).z = (this->m_vNormal).super_RwV3d.z;
  RVar2 = (this->m_vNormal).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  (vMoveDir->super_RwV3d).x = (this->m_vNormal).super_RwV3d.x;
  (vMoveDir->super_RwV3d).y = RVar2;
  uVar10 = (this->m_vNormal).super_RwV3d.x;
  uVar11 = (this->m_vNormal).super_RwV3d.y;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  uVar12 = (vMoveDir->super_RwV3d).x;
  uVar13 = (vMoveDir->super_RwV3d).y;
  fVar8 = ((float)uVar4 - (float)uVar7) * (float)uVar10 +
          ((float)uVar6 - (float)uVar9) * (float)uVar11 + (this->m_vNormal).super_RwV3d.z * 0.0;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar5 = ((float)uVar4 - (float)uVar7) - (float)uVar12 * fVar8;
  fVar8 = ((float)uVar6 - (float)uVar9) - (float)uVar13 * fVar8;
  (vMoveDir->super_RwV3d).x = fVar5;
  (vMoveDir->super_RwV3d).y = fVar8;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  (vMoveDir->super_RwV3d).z = 0.0;
  if (fVar5 * fVar5 + fVar8 * fVar8 + 0.0 < 1e-08) {
    pCVar3 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    (vMoveDir->super_RwV3d).z = pCVar3->zx;
    fVar5 = pCVar3->yx;
    (vMoveDir->super_RwV3d).x = pCVar3->xx;
    (vMoveDir->super_RwV3d).y = fVar5;
    return;
  }
  CVector::Normalise(vMoveDir);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71e540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x71e540` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71e540` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71e540` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(unique, 0x10000102, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x71e540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000173, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71e544` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x71e544` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71e544` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x10000029, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x71e544` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71e548` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71e548` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x10000039, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x71e548` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71e548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000018b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x71e54c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x71e54c` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(unique, 0x100001cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x71e54c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x71e54c` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x71e54c` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71e54c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x71e54c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100001db, 8)` | Load value from memory address |
| 20 | `0x71e54c` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 21 | `0x71e550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x71e554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x71e558` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x71e558` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000032b, 8), (unique, 0x10000333, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x71e558` | **COPY** | `(unique, 0x1000032b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x71e558` | **COPY** | `(unique, 0x10000333, 8)` | `(unique, 0x1000033b, 8)` | Direct copy/assignment of a value |
| 27 | `0x71e558` | **CAST** | `(unique, 0x1000033b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x71e55c` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x71e55c` | **PTRSUB** | `(unique, 0x10000203, 8)` | `(unique, 0x100001fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x71e55c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(unique, 0x10000203, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x71e55c` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x71e55c` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(unique, 0x10000213, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x71e55c` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(unique, 0x1000021b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71e55c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000020b, 8)` | Load value from memory address |
| 35 | `0x71e55c` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000223, 8)` | Load value from memory address |
| 36 | `0x71e560` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 37 | `0x71e560` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x71e560` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000069, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x71e564` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71e564` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(unique, 0x1000022b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x71e564` | **PTRSUB** | `(unique, 0x1000023b, 8)` | `(unique, 0x10000233, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x71e564` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x71e564` | **PTRSUB** | `(unique, 0x1000024b, 8)` | `(unique, 0x10000243, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x71e564` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000024b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x71e564` | **LOAD** | `(unique, 0x1000025b, 4)` | `(const, 0x1b1, 4), (unique, 0x1000023b, 8)` | Load value from memory address |
| 46 | `0x71e564` | **LOAD** | `(unique, 0x1000025f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000253, 8)` | Load value from memory address |
| 47 | `0x71e56c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000343, 4), (unique, 0x10000347, 4)` | Floating-point subtraction |
| 48 | `0x71e56c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x1000034b, 4), (unique, 0x1000034f, 4)` | Floating-point subtraction |
| 49 | `0x71e56c` | **CAST** | `(unique, 0x10000343, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 50 | `0x71e56c` | **CAST** | `(unique, 0x10000347, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 51 | `0x71e56c` | **CAST** | `(unique, 0x1000034b, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 52 | `0x71e56c` | **CAST** | `(unique, 0x1000034f, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 53 | `0x71e570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000025b, 4)` | Store value to memory address |
| 54 | `0x71e570` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71e570` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0x10000263, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x71e570` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71e570` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x10000273, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x71e570` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x1000025f, 4)` | Store value to memory address |
| 59 | `0x71e574` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x71e574` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x71e574` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x71e574` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x71e574` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x71e574` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(unique, 0x100002a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x71e574` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000293, 8)` | Load value from memory address |
| 66 | `0x71e574` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8)` | Load value from memory address |
| 67 | `0x71e578` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x71e578` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x71e578` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x71e578` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x71e57c` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x71e57c` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x100002b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x71e57c` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x71e57c` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(unique, 0x100002c3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x71e57c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 76 | `0x71e57c` | **LOAD** | `(register, 0x5084, 4)` | `(const, 0x1b1, 4), (unique, 0x100002cb, 8)` | Load value from memory address |
| 77 | `0x71e584` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (unique, 0x10000353, 4)` | Floating-point multiplication |
| 78 | `0x71e584` | **FLOAT_MULT** | `(register, 0x5064, 4)` | `(register, 0x5004, 4), (unique, 0x10000357, 4)` | Floating-point multiplication |
| 79 | `0x71e584` | **CAST** | `(unique, 0x10000353, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 80 | `0x71e584` | **CAST** | `(unique, 0x10000357, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 81 | `0x71e588` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5064, 4)` | Floating-point addition |
| 82 | `0x71e58c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point multiplication |
| 83 | `0x71e58c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 84 | `0x71e590` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(unique, 0x1000035b, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 85 | `0x71e590` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(unique, 0x1000035f, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 86 | `0x71e590` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x4800, 4)` | Floating-point subtraction |
| 87 | `0x71e590` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x4804, 4)` | Floating-point subtraction |
| 88 | `0x71e590` | **CAST** | `(unique, 0x1000035b, 4)` | `(register, 0x5080, 4)` | Type cast without changing bit representation |
| 89 | `0x71e590` | **CAST** | `(unique, 0x1000035f, 4)` | `(register, 0x5084, 4)` | Type cast without changing bit representation |
| 90 | `0x71e598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002db, 8), (register, 0x5000, 4)` | Store value to memory address |
| 91 | `0x71e598` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x71e598` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x71e598` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x71e598` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71e598` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8), (register, 0x5004, 4)` | Store value to memory address |
| 96 | `0x71e59c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 97 | `0x71e59c` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 98 | `0x71e5a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 99 | `0x71e5a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 100 | `0x71e5a8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x322bcc77, 4)` | Floating-point less-than |
| 101 | `0x71e5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x71e5ac` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x71e5ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x71e5b0` | **CBRANCH** | `` | `(ram, 0x71e5cc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 105 | `0x71e5b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x71e5b4` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x71e5b4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x100000d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x71e5b4` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(unique, 0x1000015a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x71e5b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x71e5b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x71e5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x71e5bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 113 | `0x71e5bc` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x71e5bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x71e5c0` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x71e5c0` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71e5c0` | **LOAD** | `(unique, 0x10000303, 4)` | `(const, 0x1b1, 4), (unique, 0x100002f3, 8)` | Load value from memory address |
| 118 | `0x71e5c0` | **LOAD** | `(unique, 0x10000307, 4)` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8)` | Load value from memory address |
| 119 | `0x71e5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000313, 8), (unique, 0x10000303, 4)` | Store value to memory address |
| 120 | `0x71e5c4` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x71e5c4` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x71e5c4` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x71e5c4` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(unique, 0x1000031b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x71e5c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000323, 8), (unique, 0x10000307, 4)` | Store value to memory address |
| 125 | `0x71e5c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 126 | `0x71e5d0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x4010, 8)` | Direct function call |
| 127 | `0x71e5d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x1000025f, 4) | ? | — | 375 | 380 | 5 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 1 | 302 | 301 |
| pCVar3 | (register, 0x4040, 8) | ? | — | 138 | 405 | 267 |
| this | (register, 0x4000, 8) | ? | — | 296 | 384 | 88 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 155 | 362 | 207 |
| pCVar1 | (unique, 0x1000032b, 8) | ? | — | 155 | 413 | 258 |
| pCVar1 | (unique, 0x10000333, 8) | ? | — | 155 | 414 | 259 |
| uVar6 | (register, 0x5004, 4) | ? | — | 358 | 418 | 60 |
| uVar7 | (register, 0x5020, 4) | ? | — | 366 | 417 | 51 |
| uVar4 | (register, 0x5000, 4) | ? | — | 357 | 416 | 59 |
| fVar5 | (unique, 0x10000307, 4) | ? | — | 407 | 412 | 5 |
| fVar5 | (register, 0x5000, 4) | ? | — | 92 | 105 | 13 |
| uVar10 | (register, 0x5060, 4) | ? | — | 388 | 420 | 32 |
| uVar11 | (register, 0x5064, 4) | ? | — | 389 | 421 | 32 |
| fVar8 | (register, 0x5004, 4) | ? | — | 93 | 403 | 310 |
| fVar8 | (register, 0x5020, 4) | ? | — | 88 | 91 | 3 |
| uVar9 | (register, 0x5024, 4) | ? | — | 367 | 419 | 52 |
| uVar12 | (register, 0x5080, 4) | ? | — | 395 | 422 | 27 |
| uVar13 | (register, 0x5084, 4) | ? | — | 396 | 423 | 27 |
| vMoveDir | (register, 0x4010, 8) | ? | — | 151 | 410 | 259 |
| ped | (register, 0x4008, 8) | ? | — | 294 | 317 | 23 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWalkRoundBuildingAttempt * | 1 |
| vMoveDir | CVector * | 1 |
| ped | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x71e558 | PTRSUB@0x71e55c, PTRSUB@0x71e55c |

### SSA Def-Use Graph

Nodes: 21 | Edges: 68

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71e540 | — |
| block_1 | BlockNode | B1 | 0x71e558 | — |
| block_2 | BlockNode | B2 | 0x71e558 | — |
| block_3 | BlockNode | B3 | 0x71e5cc | — |
| block_4 | BlockNode | B4 | 0x71e5b4 | — |
| stmt_0 | StmtNode | load | 0x71e540 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71e540 | 1 |
| expr_3 | ExprNode | (unique, 0x10000019, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x71e540 | 2 |
| expr_5 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71e540 | 3 |
| expr_7 | ExprNode | (unique, 0x10000173, 8) (unique, 0x10000102, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71e540 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000173, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | load | 0x71e544 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71e544 | 6 |
| expr_13 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x71e544 | 7 |
| expr_15 | ExprNode | (unique, 0x10000112, 8) (unique, 0x10000029, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71e544 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71e548 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x71e548 | 10 |
| expr_21 | ExprNode | (unique, 0x10000122, 8) (unique, 0x10000039, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71e548 | 11 |
| expr_23 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71e548 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000018b, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x71e54c | 13 |
| expr_27 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x71e54c | 14 |
| expr_29 | ExprNode | (unique, 0x100001d3, 8) (unique, 0x100001cb, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x71e54c | 15 |
| expr_31 | ExprNode | (unique, 0x100001db, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x71e54c | 16 |
| expr_33 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71e54c | 17 |
| expr_35 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71e54c | 18 |
| expr_37 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001eb, 8), (const, 0x4, 8) | — | — |
| stmt_38 | StmtNode | load | 0x71e54c | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100001db, 8) | — | — |
| stmt_40 | StmtNode | load | 0x71e54c | 20 |
| expr_41 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x71e550 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71e554 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x71e558 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x71e558 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000032b, 8), (unique, 0x10000333, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71e558 | 25 |
| expr_51 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x71e558 | 26 |
| expr_53 | ExprNode | (unique, 0x10000333, 8) (unique, 0x1000033b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71e558 | 27 |
| expr_55 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71e55c | 28 |
| expr_57 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71e55c | 29 |
| expr_59 | ExprNode | (unique, 0x10000203, 8) (unique, 0x100001fb, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x71e55c | 30 |
| expr_61 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x10000203, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x71e55c | 31 |
| expr_63 | ExprNode | (unique, 0x10000213, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71e55c | 32 |
| expr_65 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x10000213, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x71e55c | 33 |
| expr_67 | ExprNode | (unique, 0x10000223, 8) (unique, 0x1000021b, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | load | 0x71e55c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000020b, 8) | — | — |
| stmt_70 | StmtNode | load | 0x71e55c | 35 |
| expr_71 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000223, 8) | — | — |
| stmt_72 | StmtNode | store | 0x71e560 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x71e560 | 37 |
| expr_75 | ExprNode | (unique, 0x10000069, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x71e560 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000069, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x71e564 | 39 |
| expr_79 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x71e564 | 40 |
| expr_81 | ExprNode | (unique, 0x10000233, 8) (unique, 0x1000022b, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71e564 | 41 |
| expr_83 | ExprNode | (unique, 0x1000023b, 8) (unique, 0x10000233, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x71e564 | 42 |
| expr_85 | ExprNode | (unique, 0x10000243, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x71e564 | 43 |
| expr_87 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x10000243, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x71e564 | 44 |
| expr_89 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000024b, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | load | 0x71e564 | 45 |
| expr_91 | ExprNode | (unique, 0x1000025b, 4) (const, 0x1b1, 4), (unique, 0x1000023b, 8) | — | — |
| stmt_92 | StmtNode | load | 0x71e564 | 46 |
| expr_93 | ExprNode | (unique, 0x1000025f, 4) (const, 0x1b1, 4), (unique, 0x10000253, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x71e56c | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (unique, 0x10000343, 4), (unique, 0x10000347, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x71e56c | 48 |
| expr_97 | ExprNode | (register, 0x5004, 4) (unique, 0x1000034b, 4), (unique, 0x1000034f, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x71e56c | 49 |
| expr_99 | ExprNode | (unique, 0x10000343, 4) (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x71e56c | 50 |
| expr_101 | ExprNode | (unique, 0x10000347, 4) (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x71e56c | 51 |
| expr_103 | ExprNode | (unique, 0x1000034b, 4) (register, 0x5004, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x71e56c | 52 |
| expr_105 | ExprNode | (unique, 0x1000034f, 4) (register, 0x5024, 4) | — | — |
| stmt_106 | StmtNode | store | 0x71e570 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000025b, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x71e570 | 54 |
| expr_109 | ExprNode | (unique, 0x10000263, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71e570 | 55 |
| expr_111 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x10000263, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x71e570 | 56 |
| expr_113 | ExprNode | (unique, 0x10000273, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71e570 | 57 |
| expr_115 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x10000273, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | store | 0x71e570 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x1000025f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x71e574 | 59 |
| expr_119 | ExprNode | (unique, 0x10000283, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71e574 | 60 |
| expr_121 | ExprNode | (unique, 0x1000028b, 8) (unique, 0x10000283, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x71e574 | 61 |
| expr_123 | ExprNode | (unique, 0x10000293, 8) (unique, 0x1000028b, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71e574 | 62 |
| expr_125 | ExprNode | (unique, 0x1000029b, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x71e574 | 63 |
| expr_127 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x1000029b, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x71e574 | 64 |
| expr_129 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x100002a3, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | load | 0x71e574 | 65 |
| expr_131 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000293, 8) | — | — |
| stmt_132 | StmtNode | load | 0x71e574 | 66 |
| expr_133 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x100002ab, 8) | — | — |
| stmt_134 | StmtNode | load | 0x71e578 | 67 |
| expr_135 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x71e578 | 68 |
| expr_137 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x71e578 | 69 |
| expr_139 | ExprNode | (unique, 0x10000142, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x71e578 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x71e57c | 71 |
| expr_143 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x71e57c | 72 |
| expr_145 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x100002b3, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x71e57c | 73 |
| expr_147 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x71e57c | 74 |
| expr_149 | ExprNode | (unique, 0x100002cb, 8) (unique, 0x100002c3, 8), (const, 0x4, 8) | — | — |
| stmt_150 | StmtNode | load | 0x71e57c | 75 |
| expr_151 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_152 | StmtNode | load | 0x71e57c | 76 |
| expr_153 | ExprNode | (register, 0x5084, 4) (const, 0x1b1, 4), (unique, 0x100002cb, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x71e584 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (unique, 0x10000353, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x71e584 | 78 |
| expr_157 | ExprNode | (register, 0x5064, 4) (register, 0x5004, 4), (unique, 0x10000357, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x71e584 | 79 |
| expr_159 | ExprNode | (unique, 0x10000353, 4) (register, 0x5060, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x71e584 | 80 |
| expr_161 | ExprNode | (unique, 0x10000357, 4) (register, 0x5064, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x71e588 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5064, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x71e58c | 82 |
| expr_165 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x71e58c | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x71e590 | 84 |
| expr_169 | ExprNode | (register, 0x4800, 4) (unique, 0x1000035b, 4), (register, 0x5020, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x71e590 | 85 |
| expr_171 | ExprNode | (register, 0x4804, 4) (unique, 0x1000035f, 4), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x71e590 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x4800, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x71e590 | 87 |
| expr_175 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x4804, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x71e590 | 88 |
| expr_177 | ExprNode | (unique, 0x1000035b, 4) (register, 0x5080, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x71e590 | 89 |
| expr_179 | ExprNode | (unique, 0x1000035f, 4) (register, 0x5084, 4) | — | — |
| stmt_180 | StmtNode | store | 0x71e598 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002db, 8), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x71e598 | 91 |
| expr_183 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x71e598 | 92 |
| expr_185 | ExprNode | (unique, 0x100002db, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x71e598 | 93 |
| expr_187 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71e598 | 94 |
| expr_189 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x100002e3, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | store | 0x71e598 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002eb, 8), (register, 0x5004, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x71e59c | 96 |
| expr_193 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x71e59c | 97 |
| expr_195 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x71e5a0 | 98 |
| expr_197 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x71e5a4 | 99 |
| expr_199 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x71e5a8 | 100 |
| expr_201 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x322bcc77, 4) | — | — |
| stmt_202 | StmtNode | store | 0x71e5ac | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x71e5ac | 102 |
| expr_205 | ExprNode | (unique, 0x100000c1, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x71e5ac | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c1, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x71e5b0 | 104 |
| expr_209 | ExprNode | None (ram, 0x71e5cc, 1), (register, 0x100, 1) | — | — |
| stmt_210 | StmtNode | load | 0x71e5b4 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x71e5b4 | 106 |
| expr_213 | ExprNode | (unique, 0x100000d1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x71e5b4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x100000d1, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x71e5b4 | 108 |
| expr_217 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x1000015a, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x71e5b4 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a3, 8), (const, 0x18, 8) | — | — |
| stmt_220 | StmtNode | load | 0x71e5b8 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x71e5b8 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | store | 0x71e5bc | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x71e5bc | 113 |
| expr_227 | ExprNode | (unique, 0x100000e9, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x71e5bc | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e9, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x71e5c0 | 115 |
| expr_231 | ExprNode | (unique, 0x100002f3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x71e5c0 | 116 |
| expr_233 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | load | 0x71e5c0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000303, 4) (const, 0x1b1, 4), (unique, 0x100002f3, 8) | — | — |
| stmt_236 | StmtNode | load | 0x71e5c0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000307, 4) (const, 0x1b1, 4), (unique, 0x100002fb, 8) | — | — |
| stmt_238 | StmtNode | store | 0x71e5c4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000313, 8), (unique, 0x10000303, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x71e5c4 | 120 |
| expr_241 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x71e5c4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000313, 8) (unique, 0x1000030b, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x71e5c4 | 122 |
| expr_245 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71e5c4 | 123 |
| expr_247 | ExprNode | (unique, 0x10000323, 8) (unique, 0x1000031b, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | store | 0x71e5c4 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000323, 8), (unique, 0x10000307, 4) | — | — |
| stmt_250 | StmtNode | return | 0x71e5c8 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | call | 0x71e5d0 | 126 |
| expr_253 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x4010, 8) | — | — |
| stmt_254 | StmtNode | return | 0x71e5d0 | 127 |
| expr_255 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71e540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x71e540 | (unique, 0x10000019, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x71e540 | (unique, 0x10000102, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 3 | 0x71e540 | (unique, 0x10000173, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x0, 8)) | (unique, 0x10000173, 8) | (unique, 0x10000102, 8), (const, 0x0, 8) | inferred |
| 4 | 0x71e540 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000173, 8), (const, 0x18, 8) | inferred |
| 5 | 0x71e544 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x71e544 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 7 | 0x71e544 | (unique, 0x10000112, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x10000029, 8), (const, 0x0, 8) | inferred |
| 8 | 0x71e544 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 9 | 0x71e548 | (unique, 0x10000039, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 10 | 0x71e548 | (unique, 0x10000122, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x10000039, 8), (const, 0x0, 8) | inferred |
| 11 | 0x71e548 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 12 | 0x71e548 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000018b, 8), (const, 0x8, 8) | inferred |
| 13 | 0x71e54c | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x71e54c | (unique, 0x100001d3, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (unique, 0x100001cb, 8), (const, 0x0, 8) | inferred |
| 15 | 0x71e54c | (unique, 0x100001db, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 16 | 0x71e54c | (unique, 0x100001e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 17 | 0x71e54c | (unique, 0x100001eb, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100001eb, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 18 | 0x71e54c | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x4, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001eb, 8), (const, 0x4, 8) | inferred |
| 19 | 0x71e54c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100001db, 8) | exact |
| 20 | 0x71e54c | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 21 | 0x71e550 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x71e554 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 23 | 0x71e558 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x71e558 | (unique, 0x3b500, 8) = phi((unique, 0x1000032b, 8), (unique, 0x10000333, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000032b, 8), (unique, 0x10000333, 8) | inferred |
| 25 | 0x71e558 | (unique, 0x1000032b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000032b, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x71e558 | (unique, 0x10000333, 8) = copy((unique, 0x1000033b, 8)) | (unique, 0x10000333, 8) | (unique, 0x1000033b, 8) | inferred |
| 27 | 0x71e558 | (unique, 0x1000033b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000033b, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x71e55c | (unique, 0x100001fb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 29 | 0x71e55c | (unique, 0x10000203, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x0, 8)) | (unique, 0x10000203, 8) | (unique, 0x100001fb, 8), (const, 0x0, 8) | inferred |
| 30 | 0x71e55c | (unique, 0x1000020b, 8) = ptrsub((unique, 0x10000203, 8), (const, 0x0, 8)) | (unique, 0x1000020b, 8) | (unique, 0x10000203, 8), (const, 0x0, 8) | inferred |
| 31 | 0x71e55c | (unique, 0x10000213, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 32 | 0x71e55c | (unique, 0x1000021b, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x0, 8)) | (unique, 0x1000021b, 8) | (unique, 0x10000213, 8), (const, 0x0, 8) | inferred |
| 33 | 0x71e55c | (unique, 0x10000223, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x4, 8)) | (unique, 0x10000223, 8) | (unique, 0x1000021b, 8), (const, 0x4, 8) | inferred |
| 34 | 0x71e55c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000020b, 8) | exact |
| 35 | 0x71e55c | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000223, 8) | exact |
| 36 | 0x71e560 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 37 | 0x71e560 | (unique, 0x10000069, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000069, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x71e560 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000069, 8), (const, 0x8, 8) | inferred |
| 39 | 0x71e564 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 40 | 0x71e564 | (unique, 0x10000233, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x0, 8)) | (unique, 0x10000233, 8) | (unique, 0x1000022b, 8), (const, 0x0, 8) | inferred |
| 41 | 0x71e564 | (unique, 0x1000023b, 8) = ptrsub((unique, 0x10000233, 8), (const, 0x0, 8)) | (unique, 0x1000023b, 8) | (unique, 0x10000233, 8), (const, 0x0, 8) | inferred |
| 42 | 0x71e564 | (unique, 0x10000243, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000243, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 43 | 0x71e564 | (unique, 0x1000024b, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x0, 8)) | (unique, 0x1000024b, 8) | (unique, 0x10000243, 8), (const, 0x0, 8) | inferred |
| 44 | 0x71e564 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000024b, 8), (const, 0x4, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000024b, 8), (const, 0x4, 8) | inferred |
| 45 | 0x71e564 | (unique, 0x1000025b, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000025b, 4) | (const, 0x1b1, 4), (unique, 0x1000023b, 8) | exact |
| 46 | 0x71e564 | (unique, 0x1000025f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000025f, 4) | (const, 0x1b1, 4), (unique, 0x10000253, 8) | exact |
| 47 | 0x71e56c | (register, 0x5000, 4) = float_sub((unique, 0x10000343, 4), (unique, 0x10000347, 4)) | (register, 0x5000, 4) | (unique, 0x10000343, 4), (unique, 0x10000347, 4) | inferred |
| 48 | 0x71e56c | (register, 0x5004, 4) = float_sub((unique, 0x1000034b, 4), (unique, 0x1000034f, 4)) | (register, 0x5004, 4) | (unique, 0x1000034b, 4), (unique, 0x1000034f, 4) | inferred |
| 49 | 0x71e56c | (unique, 0x10000343, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000343, 4) | (register, 0x5000, 4) | inferred |
| 50 | 0x71e56c | (unique, 0x10000347, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000347, 4) | (register, 0x5020, 4) | inferred |
| 51 | 0x71e56c | (unique, 0x1000034b, 4) = cast((register, 0x5004, 4)) | (unique, 0x1000034b, 4) | (register, 0x5004, 4) | inferred |
| 52 | 0x71e56c | (unique, 0x1000034f, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000034f, 4) | (register, 0x5024, 4) | inferred |
| 53 | 0x71e570 | *((unique, 0x1000026b, 8)) = (unique, 0x1000025b, 4) |  | (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x1000025b, 4) | exact |
| 54 | 0x71e570 | (unique, 0x10000263, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000263, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 55 | 0x71e570 | (unique, 0x1000026b, 8) = ptrsub((unique, 0x10000263, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0x10000263, 8), (const, 0x0, 8) | inferred |
| 56 | 0x71e570 | (unique, 0x10000273, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000273, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 57 | 0x71e570 | (unique, 0x1000027b, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x4, 8)) | (unique, 0x1000027b, 8) | (unique, 0x10000273, 8), (const, 0x4, 8) | inferred |
| 58 | 0x71e570 | *((unique, 0x1000027b, 8)) = (unique, 0x1000025f, 4) |  | (const, 0x1b1, 4), (unique, 0x1000027b, 8), (unique, 0x1000025f, 4) | exact |
| 59 | 0x71e574 | (unique, 0x10000283, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x10000283, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 60 | 0x71e574 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 61 | 0x71e574 | (unique, 0x10000293, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 62 | 0x71e574 | (unique, 0x1000029b, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x1000029b, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 63 | 0x71e574 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 64 | 0x71e574 | (unique, 0x100002ab, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x4, 8)) | (unique, 0x100002ab, 8) | (unique, 0x100002a3, 8), (const, 0x4, 8) | inferred |
| 65 | 0x71e574 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000293, 8) | exact |
| 66 | 0x71e574 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x100002ab, 8) | exact |
| 67 | 0x71e578 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x71e578 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 69 | 0x71e578 | (unique, 0x10000142, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 70 | 0x71e578 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 71 | 0x71e57c | (unique, 0x100002b3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 72 | 0x71e57c | (unique, 0x100002bb, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0x100002b3, 8), (const, 0x0, 8) | inferred |
| 73 | 0x71e57c | (unique, 0x100002c3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 74 | 0x71e57c | (unique, 0x100002cb, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x4, 8)) | (unique, 0x100002cb, 8) | (unique, 0x100002c3, 8), (const, 0x4, 8) | inferred |
| 75 | 0x71e57c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 76 | 0x71e57c | (register, 0x5084, 4) = *((const, 0x1b1, 4)) | (register, 0x5084, 4) | (const, 0x1b1, 4), (unique, 0x100002cb, 8) | exact |
| 77 | 0x71e584 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (unique, 0x10000353, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (unique, 0x10000353, 4) | inferred |
| 78 | 0x71e584 | (register, 0x5064, 4) = float_mult((register, 0x5004, 4), (unique, 0x10000357, 4)) | (register, 0x5064, 4) | (register, 0x5004, 4), (unique, 0x10000357, 4) | inferred |
| 79 | 0x71e584 | (unique, 0x10000353, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000353, 4) | (register, 0x5060, 4) | inferred |
| 80 | 0x71e584 | (unique, 0x10000357, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000357, 4) | (register, 0x5064, 4) | inferred |
| 81 | 0x71e588 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5064, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5064, 4) | inferred |
| 82 | 0x71e58c | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 83 | 0x71e58c | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 84 | 0x71e590 | (register, 0x4800, 4) = float_mult((unique, 0x1000035b, 4), (register, 0x5020, 4)) | (register, 0x4800, 4) | (unique, 0x1000035b, 4), (register, 0x5020, 4) | inferred |
| 85 | 0x71e590 | (register, 0x4804, 4) = float_mult((unique, 0x1000035f, 4), (register, 0x5020, 4)) | (register, 0x4804, 4) | (unique, 0x1000035f, 4), (register, 0x5020, 4) | inferred |
| 86 | 0x71e590 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x4800, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x4800, 4) | inferred |
| 87 | 0x71e590 | (register, 0x5004, 4) = float_sub((register, 0x5004, 4), (register, 0x4804, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x4804, 4) | inferred |
| 88 | 0x71e590 | (unique, 0x1000035b, 4) = cast((register, 0x5080, 4)) | (unique, 0x1000035b, 4) | (register, 0x5080, 4) | inferred |
| 89 | 0x71e590 | (unique, 0x1000035f, 4) = cast((register, 0x5084, 4)) | (unique, 0x1000035f, 4) | (register, 0x5084, 4) | inferred |
| 90 | 0x71e598 | *((unique, 0x100002db, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100002db, 8), (register, 0x5000, 4) | exact |
| 91 | 0x71e598 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 92 | 0x71e598 | (unique, 0x100002db, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 93 | 0x71e598 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 94 | 0x71e598 | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x4, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x4, 8) | inferred |
| 95 | 0x71e598 | *((unique, 0x100002eb, 8)) = (register, 0x5004, 4) |  | (const, 0x1b1, 4), (unique, 0x100002eb, 8), (register, 0x5004, 4) | exact |
| 96 | 0x71e59c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 97 | 0x71e59c | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 98 | 0x71e5a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 99 | 0x71e5a4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 100 | 0x71e5a8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x322bcc77, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x322bcc77, 4) | inferred |
| 101 | 0x71e5ac | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 102 | 0x71e5ac | (unique, 0x100000c1, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000c1, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 103 | 0x71e5ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100000c1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c1, 8), (const, 0x8, 8) | inferred |
| 104 | 0x71e5b0 | if ((register, 0x100, 1)) goto (ram, 0x71e5cc, 1) |  | (ram, 0x71e5cc, 1), (register, 0x100, 1) | inferred |
| 105 | 0x71e5b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x71e5b4 | (unique, 0x100000d1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 107 | 0x71e5b4 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x100000d1, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x100000d1, 8), (const, 0x0, 8) | inferred |
| 108 | 0x71e5b4 | (unique, 0x100001a3, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x0, 8)) | (unique, 0x100001a3, 8) | (unique, 0x1000015a, 8), (const, 0x0, 8) | inferred |
| 109 | 0x71e5b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a3, 8), (const, 0x18, 8) | inferred |
| 110 | 0x71e5b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x71e5b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 112 | 0x71e5bc | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 113 | 0x71e5bc | (unique, 0x100000e9, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000e9, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 114 | 0x71e5bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e9, 8), (const, 0x8, 8) | inferred |
| 115 | 0x71e5c0 | (unique, 0x100002f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 116 | 0x71e5c0 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x100002fb, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 117 | 0x71e5c0 | (unique, 0x10000303, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000303, 4) | (const, 0x1b1, 4), (unique, 0x100002f3, 8) | exact |
| 118 | 0x71e5c0 | (unique, 0x10000307, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000307, 4) | (const, 0x1b1, 4), (unique, 0x100002fb, 8) | exact |
| 119 | 0x71e5c4 | *((unique, 0x10000313, 8)) = (unique, 0x10000303, 4) |  | (const, 0x1b1, 4), (unique, 0x10000313, 8), (unique, 0x10000303, 4) | exact |
| 120 | 0x71e5c4 | (unique, 0x1000030b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 121 | 0x71e5c4 | (unique, 0x10000313, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x10000313, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 122 | 0x71e5c4 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 123 | 0x71e5c4 | (unique, 0x10000323, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x4, 8)) | (unique, 0x10000323, 8) | (unique, 0x1000031b, 8), (const, 0x4, 8) | inferred |
| 124 | 0x71e5c4 | *((unique, 0x10000323, 8)) = (unique, 0x10000307, 4) |  | (const, 0x1b1, 4), (unique, 0x10000323, 8), (unique, 0x10000307, 4) | exact |
| 125 | 0x71e5c8 | return  |  | (const, 0x0, 8) | inferred |
| 126 | 0x71e5d0 | (ram, 0x32b8a0, 8)((register, 0x4010, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x4010, 8) | inferred |
| 127 | 0x71e5d0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x71e540\n0x71e558"]
    BB1["Block 1\n0x71e558\n0x71e558"]
    BB2["Block 2\n0x71e558\n0x71e5b0"]
    BB3["Block 3\n0x71e5cc\n0x71e5d0"]
    BB4["Block 4\n0x71e5b4\n0x71e5c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71e540 | 0x71e558 | 0 | 2 |
| 1 | 0x71e558 | 0x71e558 | 1 | 1 |
| 2 | 0x71e558 | 0x71e5b0 | 2 | 2 |
| 3 | 0x71e5cc | 0x71e5d0 | 1 | 0 |
| 4 | 0x71e5b4 | 0x71e5c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x71e540\n0x71e5b3"]
    BB1["Block 1\n0x71e5b4\n0x71e5cb"]
    BB2["Block 2\n0x71e5cc\n0x71e5d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71e540 | 0x71e5b3 | 29 |
| 1 | 0x71e5b4 | 0x71e5cb | 6 |
| 2 | 0x71e5cc | 0x71e5d3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWalkRoundBuildingAttempt * |
| parameter | vMoveDir | CVector * |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000026b, 8) |
| global_write | addr: (unique, 0x1000027b, 8) |
| global_write | addr: (unique, 0x100002db, 8) |
| global_write | addr: (unique, 0x100002eb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000313, 8) |
| global_write | addr: (unique, 0x10000323, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeMoveDir["ComputeMoveDir"]
    Normalise_callee["Normalise"]
    ComputeMoveDir -->|"call"| Normalise_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x71e5d0` | No | Yes | Normalise |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881b28` | — | — | INDIRECTION | No | Yes |
| `0x8f6810` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWalkRoundBuildingAttempt`

```mermaid
classDiagram
    class CTaskComplexWalkRoundBuildingAttempt {
        CTaskComplex super_CTaskComplex
        CPointRoute * m_pRoute
        CPointRoute * m_pCrapRoute
        CVector m_vTarget
        CVector m_vPos
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
        CreateTask()
        CTaskComplexWalkRoundBuildingAttempt()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x937ce0`
