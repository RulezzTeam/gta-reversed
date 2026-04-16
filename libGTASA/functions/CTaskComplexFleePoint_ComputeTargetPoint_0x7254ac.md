# Function: `ComputeTargetPoint`

> **Qualified Name:** `CTaskComplexFleePoint::ComputeTargetPoint`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7254ac` |
| **Signature** | `void ComputeTargetPoint(CTaskComplexFleePoint * this, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexFleePoint` |
| **Class** | `CTaskComplexFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 72 |
| **Body Range** | `0x7254ac` .. `0x7255cb` |

## Function Metadata

**Comment:**

TaskFlee.cpp:304
DWARF DIE: f798bd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeTargetPoint(CTaskComplexFleePoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7254ac
 * Qualified namespace: CTaskComplexFleePoint
 * Class / struct (namespace): CTaskComplexFleePoint
 * Signature: void ComputeTargetPoint(CTaskComplexFleePoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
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
 * TYPE: CTaskComplexFleePoint * | CTaskComplexFleePoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:304
   DWARF DIE: f798bd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeTargetPoint(CTaskComplexFleePoint * this, CPed * pPed) */

void __thiscall CTaskComplexFleePoint::ComputeTargetPoint(CTaskComplexFleePoint *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  CMatrix *pCVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  CVector local_50;
  
                    /* Unresolved local var: CVector w@[???]
                       Unresolved local var: float fTheta@[???]
                       Unresolved local var: float fCosTheta@[???]
                       Unresolved local var: float fSinTheta@[???]
                       Unresolved local var: float fDist@[???]
                       Unresolved local var: CVector wprime@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  pCVar1 = pCVar2;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  local_50.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - (this->m_vFleePos).super_RwV3d.x;
  local_50.super_RwV3d.z = 0.0;
  local_50.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - (this->m_vFleePos).super_RwV3d.y;
  CVector::Normalise(&local_50);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
  iVar3 = rand();
  fVar7 = (float)iVar3 * 4.656613e-10 * 0.66 + -0.33;
                    /* Begin: inline float Cos(float f) */
  fVar5 = cosf(fVar7);
                    /* Begin: inline float Sin(float f) */
  fVar7 = sinf(fVar7);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
  iVar3 = rand();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar4->tx;
  }
  fVar6 = (float)iVar3 * 4.656613e-10 * 3.0 + 3.0;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
  (this->m_vTargetPoint).super_RwV3d.x =
       (pCVar2->m_translate).super_RwV3d.x +
       (fVar5 * local_50.super_RwV3d.x + fVar7 * local_50.super_RwV3d.y) * fVar6;
  (this->m_vTargetPoint).super_RwV3d.y =
       (pCVar2->m_translate).super_RwV3d.y +
       (fVar5 * local_50.super_RwV3d.x - fVar7 * local_50.super_RwV3d.y) * fVar6;
  (this->m_vTargetPoint).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + 0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7254ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7254cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7254cc` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7254cc` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x1000004f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7254cc` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7254cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7254d0` | **PTRSUB** | `(unique, 0x1000005f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7254d0` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000005f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7254d0` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7254d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7254d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013f, 8)` | Load value from memory address |
| 11 | `0x7254d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7254d8` | **PTRSUB** | `(unique, 0x10000077, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7254d8` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x10000077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7254dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7254e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 16 | `0x7254e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7254e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000267, 8), (unique, 0x1000026f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7254e4` | **COPY** | `(unique, 0x10000267, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 19 | `0x7254e4` | **COPY** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000277, 8)` | Direct copy/assignment of a value |
| 20 | `0x7254e4` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 21 | `0x7254e8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 22 | `0x7254e8` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7254e8` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7254e8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7254f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 26 | `0x7254f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x7254f8` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7254f8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000008f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x7254f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000014f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7254fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x7254fc` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7254fc` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x1000009f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7254fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000015f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x725500` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 35 | `0x725504` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 36 | `0x72550c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 37 | `0x72550c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x72550c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x72550c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x725510` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 41 | `0x725510` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x725510` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x725510` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x72552c` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 45 | `0x725530` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 46 | `0x725534` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f28f5c3, 4)` | Floating-point multiplication |
| 47 | `0x725534` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0xbea8f5c3, 4)` | Floating-point addition |
| 48 | `0x72553c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 49 | `0x72553c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x72553c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x72553c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x725548` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 53 | `0x725548` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x725548` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x725548` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x725550` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 57 | `0x725550` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x725550` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x725550` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x725554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x725554` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x725554` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x100000af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x725554` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x725554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x725558` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 66 | `0x725564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x725568` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 68 | `0x72556c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 69 | `0x725570` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 70 | `0x725570` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000257, 8), (unique, 0x1000025f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x725570` | **COPY** | `(unique, 0x10000257, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 72 | `0x725570` | **COPY** | `(unique, 0x1000025f, 8)` | `(unique, 0x1000027f, 8)` | Direct copy/assignment of a value |
| 73 | `0x725570` | **CAST** | `(unique, 0x1000027f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 74 | `0x725574` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 75 | `0x725574` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 76 | `0x725578` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 77 | `0x725578` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x725578` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x725578` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x1000017f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x72557c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 81 | `0x725580` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 82 | `0x725584` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 83 | `0x725588` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 84 | `0x725588` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 85 | `0x72558c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000187, 8), (register, 0x5020, 4)` | Store value to memory address |
| 86 | `0x72558c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x72558c` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x72558c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x725590` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x725590` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x725590` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x725590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000018f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x725594` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 94 | `0x725598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 95 | `0x725598` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 96 | `0x72559c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 97 | `0x72559c` | **PTRSUB** | `(unique, 0x100000ef, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x72559c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x100000ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x72559c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7255a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x7255a0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7255a0` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100000ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7255a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7255a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 105 | `0x7255ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 106 | `0x7255ac` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7255ac` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7255ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001bf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7255c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 327 | 736 | 409 |
| pCVar1 | (unique, 0x10000267, 8) | ? | — | 327 | 795 | 468 |
| pCVar1 | (unique, 0x1000026f, 8) | ? | — | 327 | 796 | 469 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 791 | 795 | 4 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 326 | 750 | 424 |
| pCVar2 | (unique, 0x10000257, 8) | ? | — | 326 | 793 | 467 |
| pCVar2 | (unique, 0x1000025f, 8) | ? | — | 326 | 794 | 468 |
| fVar5 | (register, 0x5000, 4) | ? | — | 143 | 215 | 72 |
| fVar6 | (register, 0x5000, 4) | ? | — | 208 | 245 | 37 |
| iVar3 | (register, 0x4000, 4) | ? | — | 105 | 127 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 156 | 159 | 3 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 30 | 734 | 704 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 158 | 742 | 584 |
| pPed | (register, 0x4008, 8) | ? | — | 728 | 740 | 12 |
| local_50 | (register, 0x5000, 4) | ? | — | 73 | 670 | 597 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 670 | 671 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 671 | 672 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 672 | 673 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 673 | 674 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 215 | 674 | 459 |
| fVar7 | (register, 0x5000, 4) | ? | — | 151 | 220 | 69 |
| fVar7 | (register, 0x5100, 4) | ? | — | 138 | 151 | 13 |
| this | (register, 0x4000, 8) | ? | — | 732 | 752 | 20 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFleePoint * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x7254e4 | PTRSUB@0x7254e8, PTRSUB@0x7254f8 |
| pCVar2 | (unique, 0x3b500, 8) | 0x725570 | PTRSUB@0x725578, PTRSUB@0x725590, PTRSUB@0x7255a0 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 58

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7254ac | — |
| block_1 | BlockNode | B1 | 0x7254e4 | — |
| block_2 | BlockNode | B2 | 0x7254e4 | — |
| block_3 | BlockNode | B3 | 0x725570 | — |
| block_4 | BlockNode | B4 | 0x725570 | — |
| stmt_0 | StmtNode | assignment | 0x7254ac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7254cc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7254cc | 2 |
| expr_5 | ExprNode | (unique, 0x1000004f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7254cc | 3 |
| expr_7 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x1000004f, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7254cc | 4 |
| expr_9 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7254cc | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cf, 8), (const, 0x18, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7254d0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000005f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7254d0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000005f, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7254d0 | 8 |
| expr_17 | ExprNode | (unique, 0x100001df, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7254d0 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001df, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7254d8 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000013f, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7254d8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7254d8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000077, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7254d8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x10000077, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7254dc | 14 |
| expr_29 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7254e0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7254e4 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7254e4 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000267, 8), (unique, 0x1000026f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7254e4 | 18 |
| expr_37 | ExprNode | (unique, 0x10000267, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7254e4 | 19 |
| expr_39 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000277, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7254e4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000277, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7254e8 | 21 |
| expr_43 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7254e8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000087, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7254e8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000147, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7254e8 | 24 |
| expr_49 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7254f0 | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_52 | StmtNode | load | 0x7254f8 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7254f8 | 27 |
| expr_55 | ExprNode | (unique, 0x1000008f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7254f8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000008f, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7254f8 | 29 |
| expr_59 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000014f, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7254fc | 30 |
| expr_61 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7254fc | 31 |
| expr_63 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7254fc | 32 |
| expr_65 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x1000009f, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7254fc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000015f, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x725500 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x725504 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_72 | StmtNode | call | 0x72550c | 36 |
| expr_73 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72550c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x67, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x72550c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0x67, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x72550c | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x67, 4) | — | — |
| stmt_80 | StmtNode | call | 0x725510 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x725510 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x69, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x725510 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x69, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x725510 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x69, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x72552c | 44 |
| expr_89 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x725530 | 45 |
| expr_91 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x725534 | 46 |
| expr_93 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f28f5c3, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x725534 | 47 |
| expr_95 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0xbea8f5c3, 4) | — | — |
| stmt_96 | StmtNode | call | 0x72553c | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x72553c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x72553c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x72553c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x8f, 4) | — | — |
| stmt_104 | StmtNode | call | 0x725548 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x725548 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x97, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x725548 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x97, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x725548 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x97, 4) | — | — |
| stmt_112 | StmtNode | call | 0x725550 | 56 |
| expr_113 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x725550 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x725550 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x725550 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4) | — | — |
| stmt_120 | StmtNode | load | 0x725554 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x725554 | 61 |
| expr_123 | ExprNode | (unique, 0x100000af, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x725554 | 62 |
| expr_125 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x100000af, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x725554 | 63 |
| expr_127 | ExprNode | (unique, 0x10000207, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x725554 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x725558 | 65 |
| expr_131 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x725564 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x725568 | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72556c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_138 | StmtNode | branch | 0x725570 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x725570 | 70 |
| expr_141 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000257, 8), (unique, 0x1000025f, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x725570 | 71 |
| expr_143 | ExprNode | (unique, 0x10000257, 8) (unique, 0x23700, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x725570 | 72 |
| expr_145 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x1000027f, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x725570 | 73 |
| expr_147 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x23700, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x725574 | 74 |
| expr_149 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x725574 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40400000, 4) | — | — |
| stmt_152 | StmtNode | load | 0x725578 | 76 |
| expr_153 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x725578 | 77 |
| expr_155 | ExprNode | (unique, 0x100000c7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x725578 | 78 |
| expr_157 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000c7, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x725578 | 79 |
| expr_159 | ExprNode | (unique, 0x10000217, 8) (unique, 0x1000017f, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72557c | 80 |
| expr_161 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x725580 | 81 |
| expr_163 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x725584 | 82 |
| expr_165 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x725588 | 83 |
| expr_167 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x725588 | 84 |
| expr_169 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_170 | StmtNode | store | 0x72558c | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000187, 8), (register, 0x5020, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x72558c | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x72558c | 87 |
| expr_175 | ExprNode | (unique, 0x100000d7, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72558c | 88 |
| expr_177 | ExprNode | (unique, 0x10000187, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | load | 0x725590 | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x725590 | 90 |
| expr_181 | ExprNode | (unique, 0x100000df, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x725590 | 91 |
| expr_183 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x725590 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000018f, 8), (const, 0x4, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x725594 | 93 |
| expr_187 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x725598 | 94 |
| expr_189 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x725598 | 95 |
| expr_191 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_192 | StmtNode | store | 0x72559c | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x72559c | 97 |
| expr_195 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x72559c | 98 |
| expr_197 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x100000ef, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72559c | 99 |
| expr_199 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019f, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7255a0 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7255a0 | 101 |
| expr_203 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7255a0 | 102 |
| expr_205 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000ff, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7255a0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7255a8 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | store | 0x7255ac | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7255ac | 106 |
| expr_213 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7255ac | 107 |
| expr_215 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7255ac | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001bf, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | return | 0x7255c8 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7254ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x7254cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7254cc | (unique, 0x1000004f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000004f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7254cc | (unique, 0x1000011f, 8) = ptrsub((unique, 0x1000004f, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x1000004f, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7254cc | (unique, 0x100001cf, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7254cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cf, 8), (const, 0x18, 8) | inferred |
| 6 | 0x7254d0 | (unique, 0x1000005f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x7254d0 | (unique, 0x1000012f, 8) = ptrsub((unique, 0x1000005f, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000005f, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7254d0 | (unique, 0x100001df, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x100001df, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7254d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001df, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001df, 8), (const, 0x8, 8) | inferred |
| 10 | 0x7254d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000013f, 8) | exact |
| 11 | 0x7254d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7254d8 | (unique, 0x10000077, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000077, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7254d8 | (unique, 0x1000013f, 8) = ptrsub((unique, 0x10000077, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x10000077, 8), (const, 0x0, 8) | inferred |
| 14 | 0x7254dc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 15 | 0x7254e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7254e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7254e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000267, 8), (unique, 0x1000026f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000267, 8), (unique, 0x1000026f, 8) | inferred |
| 18 | 0x7254e4 | (unique, 0x10000267, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000267, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x7254e4 | (unique, 0x1000026f, 8) = copy((unique, 0x10000277, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000277, 8) | inferred |
| 20 | 0x7254e4 | (unique, 0x10000277, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000277, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7254e8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 22 | 0x7254e8 | (unique, 0x10000087, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7254e8 | (unique, 0x10000147, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7254e8 | (unique, 0x100001ef, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7254f0 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 26 | 0x7254f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x7254f8 | (unique, 0x1000008f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7254f8 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000008f, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000008f, 8), (const, 0x0, 8) | inferred |
| 29 | 0x7254f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014f, 8), (const, 0x4, 8) | inferred |
| 30 | 0x7254fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x7254fc | (unique, 0x1000009f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000009f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x7254fc | (unique, 0x1000015f, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x1000009f, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7254fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000015f, 8), (const, 0x4, 8) | inferred |
| 34 | 0x725500 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 35 | 0x725504 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 36 | 0x72550c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 37 | 0x72550c | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x67, 4) | inferred |
| 38 | 0x72550c | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x67, 4) | inferred |
| 39 | 0x72550c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x67, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x67, 4) | inferred |
| 40 | 0x725510 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 41 | 0x725510 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x69, 4) | inferred |
| 42 | 0x725510 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x69, 4) | inferred |
| 43 | 0x725510 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x69, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x69, 4) | inferred |
| 44 | 0x72552c | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 45 | 0x725530 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 46 | 0x725534 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f28f5c3, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f28f5c3, 4) | inferred |
| 47 | 0x725534 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0xbea8f5c3, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0xbea8f5c3, 4) | inferred |
| 48 | 0x72553c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 49 | 0x72553c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x8f, 4) | inferred |
| 50 | 0x72553c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x8f, 4) | inferred |
| 51 | 0x72553c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x8f, 4) | inferred |
| 52 | 0x725548 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 53 | 0x725548 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x97, 4) | inferred |
| 54 | 0x725548 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x97, 4) | inferred |
| 55 | 0x725548 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x97, 4) | inferred |
| 56 | 0x725550 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 57 | 0x725550 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9c, 4) | inferred |
| 58 | 0x725550 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9c, 4) | inferred |
| 59 | 0x725550 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9c, 4) | inferred |
| 60 | 0x725554 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x725554 | (unique, 0x100000af, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 62 | 0x725554 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x100000af, 8), (const, 0x0, 8) | inferred |
| 63 | 0x725554 | (unique, 0x10000207, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 64 | 0x725554 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x18, 8) | inferred |
| 65 | 0x725558 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 66 | 0x725564 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 67 | 0x725568 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x72556c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 69 | 0x725570 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 70 | 0x725570 | (unique, 0x3b500, 8) = phi((unique, 0x10000257, 8), (unique, 0x1000025f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000257, 8), (unique, 0x1000025f, 8) | inferred |
| 71 | 0x725570 | (unique, 0x10000257, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000257, 8) | (unique, 0x23700, 8) | inferred |
| 72 | 0x725570 | (unique, 0x1000025f, 8) = copy((unique, 0x1000027f, 8)) | (unique, 0x1000025f, 8) | (unique, 0x1000027f, 8) | inferred |
| 73 | 0x725570 | (unique, 0x1000027f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000027f, 8) | (unique, 0x23700, 8) | inferred |
| 74 | 0x725574 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 75 | 0x725574 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 76 | 0x725578 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 77 | 0x725578 | (unique, 0x100000c7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000c7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x725578 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000c7, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000c7, 8), (const, 0x0, 8) | inferred |
| 79 | 0x725578 | (unique, 0x10000217, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x1000017f, 8), (const, 0x0, 8) | inferred |
| 80 | 0x72557c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 81 | 0x725580 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 82 | 0x725584 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 83 | 0x725588 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 84 | 0x725588 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 85 | 0x72558c | *((unique, 0x10000187, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10000187, 8), (register, 0x5020, 4) | exact |
| 86 | 0x72558c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 87 | 0x72558c | (unique, 0x100000d7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x72558c | (unique, 0x10000187, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 89 | 0x725590 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x725590 | (unique, 0x100000df, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 91 | 0x725590 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 92 | 0x725590 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018f, 8), (const, 0x4, 8) | inferred |
| 93 | 0x725594 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 94 | 0x725598 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 95 | 0x725598 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 96 | 0x72559c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 97 | 0x72559c | (unique, 0x100000ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x100000ef, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 98 | 0x72559c | (unique, 0x1000019f, 8) = ptrsub((unique, 0x100000ef, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x100000ef, 8), (const, 0x0, 8) | inferred |
| 99 | 0x72559c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019f, 8), (const, 0x4, 8) | inferred |
| 100 | 0x7255a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x7255a0 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7255a0 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000ff, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7255a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 104 | 0x7255a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 105 | 0x7255ac | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 106 | 0x7255ac | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 107 | 0x7255ac | (unique, 0x100001bf, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7255ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001bf, 8), (const, 0x8, 8) | inferred |
| 109 | 0x7255c8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x7254ac\n0x7254e4"]
    BB1["Block 1\n0x7254e4\n0x7254e4"]
    BB2["Block 2\n0x7254e4\n0x725570"]
    BB3["Block 3\n0x725570\n0x725570"]
    BB4["Block 4\n0x725570\n0x7255c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7254ac | 0x7254e4 | 0 | 2 |
| 1 | 0x7254e4 | 0x7254e4 | 1 | 1 |
| 2 | 0x7254e4 | 0x725570 | 2 | 2 |
| 3 | 0x725570 | 0x725570 | 1 | 1 |
| 4 | 0x725570 | 0x7255c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7254ac\n0x7255cb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7254ac | 0x7255cb | 72 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexFleePoint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x10000187, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ComputeTargetPoint["ComputeTargetPoint"]
    Normalise_callee["Normalise"]
    ComputeTargetPoint -->|"call"| Normalise_callee
    rand_callee["rand"]
    ComputeTargetPoint -->|"call"| rand_callee
    cosf_callee["cosf"]
    ComputeTargetPoint -->|"call"| cosf_callee
    sinf_callee["sinf"]
    ComputeTargetPoint -->|"call"| sinf_callee
    rand_callee["rand"]
    ComputeTargetPoint -->|"call"| rand_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x72550c` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x725510` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x72553c` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x725548` | No | Yes | sinf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x725550` | No | Yes | rand |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882118` | — | — | INDIRECTION | No | Yes |
| `0x8f7fc0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFleePoint`

```mermaid
classDiagram
    class CTaskComplexFleePoint {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFleePoint()
        CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9384a0`
