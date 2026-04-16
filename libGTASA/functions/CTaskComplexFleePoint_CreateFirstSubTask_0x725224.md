# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexFleePoint::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x725224` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexFleePoint * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleePoint` |
| **Class** | `CTaskComplexFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 81 |
| **Body Range** | `0x725224` .. `0x725367` |

## Function Metadata

**Comment:**

TaskFlee.cpp:163
DWARF DIE: f795d3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFleePoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x725224
 * Qualified namespace: CTaskComplexFleePoint
 * Class / struct (namespace): CTaskComplexFleePoint
 * Signature: CTask * CreateFirstSubTask(CTaskComplexFleePoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: CreateSubTask @ 0x725368 | CTaskComplexFleePoint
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexFleePoint * | CTaskComplexFleePoint
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskFlee.cpp:163
   DWARF DIE: f795d3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexFleePoint * this, CPed * pPed)
    */

CTask * __thiscall CTaskComplexFleePoint::CreateFirstSubTask(CTaskComplexFleePoint *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  int iVar3;
  CTask *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  CVector local_50;
  
  if ((((pPed->m_nPedFlags).field_0x1 & 1) == 0) || (pPed->m_pMyVehicle == (CVehicle *)0x0)) {
                    /* Begin: inline void ComputeTargetPoint(CTaskComplexFleePoint * this, CPed *
                       pPed)
                       Unresolved local var: CVector w@[???]
                       Unresolved local var: float fTheta@[???]
                       Unresolved local var: float fCosTheta@[???]
                       Unresolved local var: float fSinTheta@[???]
                       Unresolved local var: float fDist@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    pCVar1 = pCVar2;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
    local_50.super_RwV3d.x = (pCVar1->m_translate).super_RwV3d.x - (this->m_vFleePos).super_RwV3d.x;
    local_50.super_RwV3d.z = 0.0;
    local_50.super_RwV3d.y = (pCVar1->m_translate).super_RwV3d.y - (this->m_vFleePos).super_RwV3d.y;
    CVector::Normalise(&local_50);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar3 = rand();
    fVar8 = (float)iVar3 * 4.656613e-10 * 0.66 + -0.33;
                    /* Begin: inline float Cos(float f) */
    fVar6 = cosf(fVar8);
                    /* Begin: inline float Sin(float f) */
    fVar8 = sinf(fVar8);
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???] */
    iVar3 = rand();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    fVar7 = (float)iVar3 * 4.656613e-10 * 3.0 + 3.0;
                    /* Begin: inline void FromAdd(CVector * this, CVector * a, CVector * b) */
    (this->m_vTargetPoint).super_RwV3d.x =
         (pCVar2->m_translate).super_RwV3d.x +
         (fVar6 * local_50.super_RwV3d.x + fVar8 * local_50.super_RwV3d.y) * fVar7;
    iVar3 = 900;
    (this->m_vTargetPoint).super_RwV3d.y =
         (pCVar2->m_translate).super_RwV3d.y +
         (fVar6 * local_50.super_RwV3d.x - fVar8 * local_50.super_RwV3d.y) * fVar7;
    (this->m_vTargetPoint).super_RwV3d.z = (pCVar2->m_translate).super_RwV3d.z + 0.0;
  }
  else {
    iVar3 = 0x2ca;
  }
  pCVar4 = CreateSubTask(this,iVar3);
  return pCVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x725224` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x725244` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x725244` | **PTRSUB** | `(unique, 0x10000061, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x725244` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000061, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x72524c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000056, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x72524c` | **CBRANCH** | `` | `(ram, 0x725260, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x72524c` | **INT_AND** | `(unique, 0x10000056, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 7 | `0x725250` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x725250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x725254` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x725254` | **CBRANCH** | `` | `(ram, 0x725260, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x725258` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2ca, 4)` | Direct copy/assignment of a value |
| 12 | `0x72525c` | **BRANCH** | `` | `(ram, 0x725344, 1)` | Unconditional jump to target address |
| 13 | `0x725260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x725260` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x725260` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x725260` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x725260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000201, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x725264` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x725264` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(unique, 0x10000089, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x725264` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x725264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000211, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x725268` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 23 | `0x725268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x725268` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x725268` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x725270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x725274` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x725278` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x725278` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000299, 8), (unique, 0x100002a1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x725278` | **COPY** | `(unique, 0x10000299, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 31 | `0x725278` | **COPY** | `(unique, 0x100002a1, 8)` | `(unique, 0x100002a9, 8)` | Direct copy/assignment of a value |
| 32 | `0x725278` | **CAST** | `(unique, 0x100002a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x72527c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 34 | `0x72527c` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72527c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x100000b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72527c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x725280` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 38 | `0x725288` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 39 | `0x725288` | **PTRSUB** | `(unique, 0x100000b9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x725288` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x100000b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x725288` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000181, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x72528c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x72528c` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72528c` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100000c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72528c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000191, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x725290` | **COPY** | `(stack, 0xffffffffffffffb8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x725294` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 48 | `0x72529c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 49 | `0x72529c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x72529c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5000, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x72529c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7252a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 53 | `0x7252a0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7252a0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7252a0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x7252bc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 57 | `0x7252c0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 58 | `0x7252c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f28f5c3, 4)` | Floating-point multiplication |
| 59 | `0x7252c4` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0xbea8f5c3, 4)` | Floating-point addition |
| 60 | `0x7252cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 61 | `0x7252cc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x7252cc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x7252cc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x7252d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 65 | `0x7252d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7252d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7252d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7252e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 69 | `0x7252e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7252e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x7252e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7252e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x7252e4` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7252e4` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x100000d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7252e4` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(unique, 0x100001a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7252e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000239, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7252e8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 78 | `0x7252f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7252f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x7252fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 81 | `0x725300` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x725300` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000289, 8), (unique, 0x10000291, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x725300` | **COPY** | `(unique, 0x10000289, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 84 | `0x725300` | **COPY** | `(unique, 0x10000291, 8)` | `(unique, 0x100002b1, 8)` | Direct copy/assignment of a value |
| 85 | `0x725300` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 86 | `0x725304` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 87 | `0x725304` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x40400000, 4)` | Floating-point addition |
| 88 | `0x725308` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 89 | `0x725308` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x725308` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(unique, 0x100000f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x725308` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(unique, 0x100001b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x72530c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point multiplication |
| 93 | `0x725310` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point multiplication |
| 94 | `0x725314` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point addition |
| 95 | `0x725318` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 96 | `0x725318` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 97 | `0x72531c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8), (register, 0x5020, 4)` | Store value to memory address |
| 98 | `0x72531c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x72531c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x72531c` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(unique, 0x10000101, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x725320` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 102 | `0x725320` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x725320` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0x10000109, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x725320` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x725324` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 106 | `0x725328` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 107 | `0x72532c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 108 | `0x72532c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 109 | `0x725330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 110 | `0x725330` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x725330` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(unique, 0x10000119, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x725330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001d1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x725334` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x725334` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x725334` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000129, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x725334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x72533c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 118 | `0x725340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 119 | `0x725340` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x725340` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(unique, 0x10000139, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x725340` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x725344` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x725344` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x725344` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x725344` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x725348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x725368, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 127 | `0x725348` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x725348` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x725348` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x725364` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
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
| fVar6 | (register, 0x5000, 4) | ? | — | 198 | 270 | 72 |
| local_50 | (register, 0x5000, 4) | ? | — | 128 | 810 | 682 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 816 | 816 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 810 | 811 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 811 | 812 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 812 | 813 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 813 | 814 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 270 | 816 | 546 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 815 | 816 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 815 | 815 | 0 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 86 | 899 | 813 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 213 | 907 | 694 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 46 | 84 | 38 |
| pPed | (register, 0x4008, 8) | ? | — | 890 | 905 | 15 |
| iVar3 | (register, 0x4000, 4) | ? | — | 160 | 182 | 22 |
| iVar3 | (register, 0x4000, 4) | ? | — | 211 | 214 | 3 |
| iVar3 | (register, 0x4008, 4) | ? | — | 46 | 808 | 762 |
| iVar3 | (register, 0x4008, 4) | ? | — | 806 | 808 | 2 |
| iVar3 | (register, 0x4008, 4) | ? | — | 807 | 808 | 1 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 957 | 961 | 4 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 359 | 915 | 556 |
| pCVar2 | (unique, 0x10000289, 8) | ? | — | 359 | 959 | 600 |
| pCVar2 | (unique, 0x10000291, 8) | ? | — | 359 | 960 | 601 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 361 | 901 | 540 |
| pCVar1 | (unique, 0x10000299, 8) | ? | — | 361 | 961 | 600 |
| pCVar1 | (unique, 0x100002a1, 8) | ? | — | 361 | 962 | 601 |
| fVar8 | (register, 0x5000, 4) | ? | — | 206 | 275 | 69 |
| fVar8 | (register, 0x5100, 4) | ? | — | 193 | 206 | 13 |
| fVar7 | (register, 0x5000, 4) | ? | — | 263 | 301 | 38 |
| this | (register, 0x4000, 8) | ? | — | 46 | 917 | 871 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexFleePoint * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexFleePoint * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x725344 | INDIRECT@0x725348 |
| iVar3 | (register, 0x4008, 4) | 0x725344 | CALL@0x725348 |
| pCVar2 | (unique, 0x3b500, 8) | 0x725300 | PTRSUB@0x725308, PTRSUB@0x725320, PTRSUB@0x725334 |
| pCVar1 | (unique, 0x3b500, 8) | 0x725278 | PTRSUB@0x72527c, PTRSUB@0x725288 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 74

## Decompiler AST

Nodes: 272 | Edges: 271

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x725224 | — |
| block_1 | BlockNode | B1 | 0x725250 | — |
| block_2 | BlockNode | B2 | 0x725260 | — |
| block_3 | BlockNode | B3 | 0x725278 | — |
| block_4 | BlockNode | B4 | 0x725278 | — |
| block_5 | BlockNode | B5 | 0x725300 | — |
| block_6 | BlockNode | B6 | 0x725300 | — |
| block_7 | BlockNode | B7 | 0x725258 | — |
| block_8 | BlockNode | B8 | 0x725344 | — |
| stmt_0 | StmtNode | assignment | 0x725224 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x725244 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x725244 | 2 |
| expr_5 | ExprNode | (unique, 0x10000061, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x725244 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000061, 8), (const, 0x1, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72524c | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000056, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x72524c | 5 |
| expr_11 | ExprNode | None (ram, 0x725260, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x72524c | 6 |
| expr_13 | ExprNode | (unique, 0x10000056, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_14 | StmtNode | load | 0x725250 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x725250 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x725254 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x725254 | 10 |
| expr_21 | ExprNode | None (ram, 0x725260, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x725258 | 11 |
| expr_23 | ExprNode | (register, 0x4008, 4) (const, 0x2ca, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x72525c | 12 |
| expr_25 | ExprNode | None (ram, 0x725344, 1) | — | — |
| stmt_26 | StmtNode | load | 0x725260 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x725260 | 14 |
| expr_29 | ExprNode | (unique, 0x10000079, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x725260 | 15 |
| expr_31 | ExprNode | (unique, 0x10000151, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x725260 | 16 |
| expr_33 | ExprNode | (unique, 0x10000201, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x725260 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000201, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x725264 | 18 |
| expr_37 | ExprNode | (unique, 0x10000089, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x725264 | 19 |
| expr_39 | ExprNode | (unique, 0x10000161, 8) (unique, 0x10000089, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x725264 | 20 |
| expr_41 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x725264 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000211, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x725268 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x725268 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x725268 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x725268 | 25 |
| expr_51 | ExprNode | (unique, 0x10000171, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x725270 | 26 |
| expr_53 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x725274 | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x725278 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x725278 | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000299, 8), (unique, 0x100002a1, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x725278 | 30 |
| expr_61 | ExprNode | (unique, 0x10000299, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x725278 | 31 |
| expr_63 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x725278 | 32 |
| expr_65 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | load | 0x72527c | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72527c | 34 |
| expr_69 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72527c | 35 |
| expr_71 | ExprNode | (unique, 0x10000179, 8) (unique, 0x100000b1, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72527c | 36 |
| expr_73 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x725280 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_76 | StmtNode | load | 0x725288 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x725288 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x725288 | 40 |
| expr_81 | ExprNode | (unique, 0x10000181, 8) (unique, 0x100000b9, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x725288 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000181, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | load | 0x72528c | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72528c | 43 |
| expr_87 | ExprNode | (unique, 0x100000c9, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72528c | 44 |
| expr_89 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100000c9, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72528c | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000191, 8), (const, 0x4, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x725290 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffb8, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x725294 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_96 | StmtNode | call | 0x72529c | 48 |
| expr_97 | ExprNode | None (ram, 0x32b8a0, 8), (register, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x72529c | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4), (const, 0x9e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x72529c | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffb4, 4) (register, 0x5000, 4), (const, 0x9e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x72529c | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9e, 4) | — | — |
| stmt_104 | StmtNode | call | 0x7252a0 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7252a0 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xa0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7252a0 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xa0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7252a0 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xa0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7252bc | 56 |
| expr_113 | ExprNode | (register, 0x5040, 4) (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7252c0 | 57 |
| expr_115 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x30000000, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7252c4 | 58 |
| expr_117 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f28f5c3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7252c4 | 59 |
| expr_119 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0xbea8f5c3, 4) | — | — |
| stmt_120 | StmtNode | call | 0x7252cc | 60 |
| expr_121 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5100, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7252cc | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xc6, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7252cc | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xc6, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7252cc | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4) | — | — |
| stmt_128 | StmtNode | call | 0x7252d8 | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5100, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7252d8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xce, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7252d8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xce, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7252d8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xce, 4) | — | — |
| stmt_136 | StmtNode | call | 0x7252e0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7252e0 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xd3, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7252e0 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xd3, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7252e0 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4) | — | — |
| stmt_144 | StmtNode | load | 0x7252e4 | 72 |
| expr_145 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7252e4 | 73 |
| expr_147 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7252e4 | 74 |
| expr_149 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x100000d9, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7252e4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000239, 8) (unique, 0x100001a1, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7252e4 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000239, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7252e8 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7252f4 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7252f8 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7252fc | 80 |
| expr_161 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x30000000, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x725300 | 81 |
| expr_163 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x725300 | 82 |
| expr_165 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000289, 8), (unique, 0x10000291, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x725300 | 83 |
| expr_167 | ExprNode | (unique, 0x10000289, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x725300 | 84 |
| expr_169 | ExprNode | (unique, 0x10000291, 8) (unique, 0x100002b1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x725300 | 85 |
| expr_171 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x725304 | 86 |
| expr_173 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x725304 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x40400000, 4) | — | — |
| stmt_176 | StmtNode | load | 0x725308 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x725308 | 89 |
| expr_179 | ExprNode | (unique, 0x100000f1, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x725308 | 90 |
| expr_181 | ExprNode | (unique, 0x100001b1, 8) (unique, 0x100000f1, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x725308 | 91 |
| expr_183 | ExprNode | (unique, 0x10000249, 8) (unique, 0x100001b1, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x72530c | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x725310 | 93 |
| expr_187 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x725314 | 94 |
| expr_189 | ExprNode | (register, 0x5080, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x725318 | 95 |
| expr_191 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (register, 0x5000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x725318 | 96 |
| expr_193 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_194 | StmtNode | store | 0x72531c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001b9, 8), (register, 0x5020, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x72531c | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72531c | 99 |
| expr_199 | ExprNode | (unique, 0x10000101, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x72531c | 100 |
| expr_201 | ExprNode | (unique, 0x100001b9, 8) (unique, 0x10000101, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x725320 | 101 |
| expr_203 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x725320 | 102 |
| expr_205 | ExprNode | (unique, 0x10000109, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x725320 | 103 |
| expr_207 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x10000109, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x725320 | 104 |
| expr_209 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c1, 8), (const, 0x4, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x725324 | 105 |
| expr_211 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x725328 | 106 |
| expr_213 | ExprNode | (register, 0x4008, 4) (const, 0x384, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x72532c | 107 |
| expr_215 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x72532c | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_218 | StmtNode | store | 0x725330 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x725330 | 110 |
| expr_221 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x725330 | 111 |
| expr_223 | ExprNode | (unique, 0x100001d1, 8) (unique, 0x10000119, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x725330 | 112 |
| expr_225 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001d1, 8), (const, 0x4, 8) | — | — |
| stmt_226 | StmtNode | load | 0x725334 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x725334 | 114 |
| expr_229 | ExprNode | (unique, 0x10000129, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x725334 | 115 |
| expr_231 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000129, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x725334 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e1, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x72533c | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | store | 0x725340 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x725340 | 119 |
| expr_239 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x725340 | 120 |
| expr_241 | ExprNode | (unique, 0x100001f1, 8) (unique, 0x10000139, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x725340 | 121 |
| expr_243 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001f1, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x725344 | 122 |
| expr_245 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x725344 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x725344 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x725344 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | call | 0x725348 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (ram, 0x725368, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x725348 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2e, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x725348 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2e, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x725348 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2e, 4) | — | — |
| stmt_260 | StmtNode | return | 0x725364 | 130 |
| expr_261 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x725224 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x725244 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x725244 | (unique, 0x10000061, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000061, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 3 | 0x725244 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000061, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000061, 8), (const, 0x1, 8) | inferred |
| 4 | 0x72524c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000056, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000056, 1), (const, 0x0, 1) | inferred |
| 5 | 0x72524c | if ((unique, 0x30c00, 1)) goto (ram, 0x725260, 1) |  | (ram, 0x725260, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x72524c | (unique, 0x10000056, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000056, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 7 | 0x725250 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x725250 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 9 | 0x725254 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x725254 | if ((unique, 0x31600, 1)) goto (ram, 0x725260, 1) |  | (ram, 0x725260, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x725258 | (register, 0x4008, 4) = copy((const, 0x2ca, 4)) | (register, 0x4008, 4) | (const, 0x2ca, 4) | inferred |
| 12 | 0x72525c | branch((ram, 0x725344, 1)) |  | (ram, 0x725344, 1) | inferred |
| 13 | 0x725260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x725260 | (unique, 0x10000079, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000079, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x725260 | (unique, 0x10000151, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 16 | 0x725260 | (unique, 0x10000201, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 17 | 0x725260 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000201, 8), (const, 0x18, 8) | inferred |
| 18 | 0x725264 | (unique, 0x10000089, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000089, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x725264 | (unique, 0x10000161, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (unique, 0x10000089, 8), (const, 0x0, 8) | inferred |
| 20 | 0x725264 | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 21 | 0x725264 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000211, 8), (const, 0x8, 8) | inferred |
| 22 | 0x725268 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 23 | 0x725268 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 24 | 0x725268 | (unique, 0x100000a1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x725268 | (unique, 0x10000171, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 26 | 0x725270 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 27 | 0x725274 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x725278 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x725278 | (unique, 0x3b500, 8) = phi((unique, 0x10000299, 8), (unique, 0x100002a1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000299, 8), (unique, 0x100002a1, 8) | inferred |
| 30 | 0x725278 | (unique, 0x10000299, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000299, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x725278 | (unique, 0x100002a1, 8) = copy((unique, 0x100002a9, 8)) | (unique, 0x100002a1, 8) | (unique, 0x100002a9, 8) | inferred |
| 32 | 0x725278 | (unique, 0x100002a9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002a9, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x72527c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 34 | 0x72527c | (unique, 0x100000b1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 35 | 0x72527c | (unique, 0x10000179, 8) = ptrsub((unique, 0x100000b1, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x100000b1, 8), (const, 0x0, 8) | inferred |
| 36 | 0x72527c | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 37 | 0x725280 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 38 | 0x725288 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 39 | 0x725288 | (unique, 0x100000b9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000b9, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x725288 | (unique, 0x10000181, 8) = ptrsub((unique, 0x100000b9, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 41 | 0x725288 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000181, 8), (const, 0x4, 8) | inferred |
| 42 | 0x72528c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x72528c | (unique, 0x100000c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000c9, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 44 | 0x72528c | (unique, 0x10000191, 8) = ptrsub((unique, 0x100000c9, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x100000c9, 8), (const, 0x0, 8) | inferred |
| 45 | 0x72528c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000191, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000191, 8), (const, 0x4, 8) | inferred |
| 46 | 0x725290 | (stack, 0xffffffffffffffb8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffb8, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x725294 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 48 | 0x72529c | (ram, 0x32b8a0, 8)((register, 0x8, 8)) |  | (ram, 0x32b8a0, 8), (register, 0x8, 8) | inferred |
| 49 | 0x72529c | (stack, 0xffffffffffffffb0, 4) = indirect((register, 0x5000, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4), (const, 0x9e, 4) | inferred |
| 50 | 0x72529c | (stack, 0xffffffffffffffb4, 4) = indirect((register, 0x5000, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffb4, 4) | (register, 0x5000, 4), (const, 0x9e, 4) | inferred |
| 51 | 0x72529c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9e, 4) | inferred |
| 52 | 0x7252a0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 53 | 0x7252a0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xa0, 4) | inferred |
| 54 | 0x7252a0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xa0, 4) | inferred |
| 55 | 0x7252a0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xa0, 4) | inferred |
| 56 | 0x7252bc | (register, 0x5040, 4) = int2float((register, 0x4000, 4)) | (register, 0x5040, 4) | (register, 0x4000, 4) | inferred |
| 57 | 0x7252c0 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x30000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x30000000, 4) | inferred |
| 58 | 0x7252c4 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f28f5c3, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f28f5c3, 4) | inferred |
| 59 | 0x7252c4 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0xbea8f5c3, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0xbea8f5c3, 4) | inferred |
| 60 | 0x7252cc | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5100, 4) | inferred |
| 61 | 0x7252cc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xc6, 4) | inferred |
| 62 | 0x7252cc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xc6, 4) | inferred |
| 63 | 0x7252cc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xc6, 4) | inferred |
| 64 | 0x7252d8 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5100, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5100, 4) | inferred |
| 65 | 0x7252d8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xce, 4) | inferred |
| 66 | 0x7252d8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xce, 4) | inferred |
| 67 | 0x7252d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xce, 4) | inferred |
| 68 | 0x7252e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 69 | 0x7252e0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xd3, 4) | inferred |
| 70 | 0x7252e0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xd3, 4) | inferred |
| 71 | 0x7252e0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd3, 4) | inferred |
| 72 | 0x7252e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x7252e4 | (unique, 0x100000d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 74 | 0x7252e4 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x100000d9, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x100000d9, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7252e4 | (unique, 0x10000239, 8) = ptrsub((unique, 0x100001a1, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (unique, 0x100001a1, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7252e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000239, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000239, 8), (const, 0x18, 8) | inferred |
| 77 | 0x7252e8 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 78 | 0x7252f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 79 | 0x7252f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7252fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 81 | 0x725300 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 82 | 0x725300 | (unique, 0x3b500, 8) = phi((unique, 0x10000289, 8), (unique, 0x10000291, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000289, 8), (unique, 0x10000291, 8) | inferred |
| 83 | 0x725300 | (unique, 0x10000289, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000289, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x725300 | (unique, 0x10000291, 8) = copy((unique, 0x100002b1, 8)) | (unique, 0x10000291, 8) | (unique, 0x100002b1, 8) | inferred |
| 85 | 0x725300 | (unique, 0x100002b1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100002b1, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x725304 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 87 | 0x725304 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x40400000, 4) | inferred |
| 88 | 0x725308 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 89 | 0x725308 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 90 | 0x725308 | (unique, 0x100001b1, 8) = ptrsub((unique, 0x100000f1, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (unique, 0x100000f1, 8), (const, 0x0, 8) | inferred |
| 91 | 0x725308 | (unique, 0x10000249, 8) = ptrsub((unique, 0x100001b1, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (unique, 0x100001b1, 8), (const, 0x0, 8) | inferred |
| 92 | 0x72530c | (register, 0x5040, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 93 | 0x725310 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 94 | 0x725314 | (register, 0x5080, 4) = float_add((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 95 | 0x725318 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 96 | 0x725318 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 97 | 0x72531c | *((unique, 0x100001b9, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x100001b9, 8), (register, 0x5020, 4) | exact |
| 98 | 0x72531c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 99 | 0x72531c | (unique, 0x10000101, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x72531c | (unique, 0x100001b9, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (unique, 0x10000101, 8), (const, 0x0, 8) | inferred |
| 101 | 0x725320 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 102 | 0x725320 | (unique, 0x10000109, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000109, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x725320 | (unique, 0x100001c1, 8) = ptrsub((unique, 0x10000109, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0x10000109, 8), (const, 0x0, 8) | inferred |
| 104 | 0x725320 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c1, 8), (const, 0x4, 8) | inferred |
| 105 | 0x725324 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 106 | 0x725328 | (register, 0x4008, 4) = copy((const, 0x384, 4)) | (register, 0x4008, 4) | (const, 0x384, 4) | inferred |
| 107 | 0x72532c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 108 | 0x72532c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 109 | 0x725330 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 110 | 0x725330 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 111 | 0x725330 | (unique, 0x100001d1, 8) = ptrsub((unique, 0x10000119, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (unique, 0x10000119, 8), (const, 0x0, 8) | inferred |
| 112 | 0x725330 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001d1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001d1, 8), (const, 0x4, 8) | inferred |
| 113 | 0x725334 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x725334 | (unique, 0x10000129, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x725334 | (unique, 0x100001e1, 8) = ptrsub((unique, 0x10000129, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000129, 8), (const, 0x0, 8) | inferred |
| 116 | 0x725334 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 117 | 0x72533c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 118 | 0x725340 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 119 | 0x725340 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 120 | 0x725340 | (unique, 0x100001f1, 8) = ptrsub((unique, 0x10000139, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (unique, 0x10000139, 8), (const, 0x0, 8) | inferred |
| 121 | 0x725340 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001f1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001f1, 8), (const, 0x8, 8) | inferred |
| 122 | 0x725344 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 123 | 0x725344 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 124 | 0x725344 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 125 | 0x725344 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 126 | 0x725348 | (register, 0x4000, 8) = (ram, 0x725368, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x725368, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 127 | 0x725348 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2e, 4) | inferred |
| 128 | 0x725348 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2e, 4) | inferred |
| 129 | 0x725348 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2e, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2e, 4) | inferred |
| 130 | 0x725364 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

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

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x725224\n0x72524c"]
    BB1["Block 1\n0x725250\n0x725254"]
    BB2["Block 2\n0x725260\n0x725278"]
    BB3["Block 3\n0x725278\n0x725278"]
    BB4["Block 4\n0x725278\n0x725300"]
    BB5["Block 5\n0x725300\n0x725300"]
    BB6["Block 6\n0x725300\n0x725340"]
    BB7["Block 7\n0x725258\n0x72525c"]
    BB8["Block 8\n0x725344\n0x725364"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x725224 | 0x72524c | 0 | 2 |
| 1 | 0x725250 | 0x725254 | 1 | 2 |
| 2 | 0x725260 | 0x725278 | 2 | 2 |
| 3 | 0x725278 | 0x725278 | 1 | 1 |
| 4 | 0x725278 | 0x725300 | 2 | 2 |
| 5 | 0x725300 | 0x725300 | 1 | 1 |
| 6 | 0x725300 | 0x725340 | 2 | 1 |
| 7 | 0x725258 | 0x72525c | 1 | 1 |
| 8 | 0x725344 | 0x725364 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x725224\n0x72524f"]
    BB1["Block 1\n0x725250\n0x725257"]
    BB2["Block 2\n0x725258\n0x72525f"]
    BB3["Block 3\n0x725260\n0x725343"]
    BB4["Block 4\n0x725344\n0x725367"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x725224 | 0x72524f | 11 |
| 1 | 0x725250 | 0x725257 | 2 |
| 2 | 0x725258 | 0x72525f | 2 |
| 3 | 0x725260 | 0x725343 | 57 |
| 4 | 0x725344 | 0x725367 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 7 |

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
| global_write | addr: (unique, 0x100001b9, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x725368, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    Normalise_callee["Normalise"]
    CreateFirstSubTask -->|"call"| Normalise_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    cosf_callee["cosf"]
    CreateFirstSubTask -->|"call"| cosf_callee
    sinf_callee["sinf"]
    CreateFirstSubTask -->|"call"| sinf_callee
    rand_callee["rand"]
    CreateFirstSubTask -->|"call"| rand_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateFirstSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Normalise` | `CVector` | `0x32b8a0` | `0x72529c` | No | Yes | Normalise |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7252a0` | No | Yes | rand |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x7252cc` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x7252d8` | No | Yes | sinf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7252e0` | No | Yes | rand |
| `CreateSubTask` | `CTaskComplexFleePoint` | `0x725368` | `0x725348` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882108` | — | — | INDIRECTION | No | Yes |
| `0x8f7f78` | — | — | DATA | No | Yes |
| `0x938508` | — | — | DATA | No | Yes |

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
