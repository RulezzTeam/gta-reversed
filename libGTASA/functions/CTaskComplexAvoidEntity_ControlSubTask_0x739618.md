# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexAvoidEntity::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x739618` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexAvoidEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexAvoidEntity` |
| **Class** | `CTaskComplexAvoidEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x739618` .. `0x73971b` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4352
DWARF DIE: fc5494
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexAvoidEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x739618
 * Qualified namespace: CTaskComplexAvoidEntity
 * Class / struct (namespace): CTaskComplexAvoidEntity
 * Signature: CTask * ControlSubTask(CTaskComplexAvoidEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetUpIK @ 0x738f88 | CTaskComplexAvoidEntity
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexAvoidEntity * | CTaskComplexAvoidEntity
 * TYPE: CPed * | CPed
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4352
   DWARF DIE: fc5494
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexAvoidEntity * this, CPed * pPed) */

CTask * __thiscall CTaskComplexAvoidEntity::ControlSubTask(CTaskComplexAvoidEntity *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool8 bVar3;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
                    /* Unresolved local var: CVector vDiff@[???] */
  if ((this->m_pEntity != (CEntity *)0x0) &&
     (SetUpIK(this,pPed), pPed->m_pPedIntelligence->m_iStaticCounter < 0x1f)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (this->m_pEntity->super_CPlaceable).m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar4 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar4->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    pCVar2 = &(this->m_pEntity->super_CPlaceable).m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar5->tx;
    }
    uVar10 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    uVar9 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
    fVar6 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
    fVar7 = (float)uVar9 - (float)uVar10;
    fVar8 = (float)((ulong)uVar9 >> 0x20) - (float)((ulong)uVar10 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8 <= 225.0) {
      return (this->super_CTaskComplex).m_pSubTask;
    }
  }
                    /* Begin: inline void QuitIK(CTaskComplexAvoidEntity * this, CPed * pPed) */
  if (((this->field_0x60 & 1) != 0) &&
     (bVar3 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed), bVar3 != '\0')) {
                    /* Begin: inline void QuitIK(CTaskComplexAvoidEntity * this, CPed * pPed) */
    IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
  }
  return (CTask *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x739628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x739628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x739630` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x739630` | **CBRANCH** | `` | `(ram, 0x7396d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73963c` | **CALL** | `` | `(ram, 0x738f88, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 5 | `0x739644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x739644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x73964c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 8 | `0x73964c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x739658` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Signed integer less-than (<) |
| 10 | `0x739658` | **CBRANCH** | `` | `(ram, 0x7396d0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x73965c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x73965c` | **PTRSUB** | `(unique, 0x1000006f, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x73965c` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x1000006f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x73965c` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x1000010f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x73965c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000177, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x739660` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x739660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x739664` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x739664` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000087, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x739664` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x739664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000187, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x739668` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x73966c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x739670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x739670` | **PTRSUB** | `(unique, 0x1000009f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x739670` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x739674` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x739674` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x739678` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x739678` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001e7, 8), (unique, 0x100001ef, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x739678` | **COPY** | `(unique, 0x100001e7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 32 | `0x739678` | **COPY** | `(unique, 0x100001ef, 8)` | `(unique, 0x100001f7, 8)` | Direct copy/assignment of a value |
| 33 | `0x739678` | **CAST** | `(unique, 0x100001f7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 34 | `0x73967c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 35 | `0x73967c` | **PTRSUB** | `(unique, 0x100000bf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x73967c` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x73967c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x739680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x739684` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x739688` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 41 | `0x739688` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001d7, 8), (unique, 0x100001df, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x739688` | **COPY** | `(unique, 0x100001d7, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 43 | `0x739688` | **COPY** | `(unique, 0x100001df, 8)` | `(unique, 0x100001ff, 8)` | Direct copy/assignment of a value |
| 44 | `0x739688` | **CAST** | `(unique, 0x100001ff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 45 | `0x73968c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 46 | `0x73968c` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73968c` | **PTRSUB** | `(unique, 0x10000147, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x73968c` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(unique, 0x10000147, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x739690` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 50 | `0x739690` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x739690` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x100000d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x739690` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000014f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x739690` | **CAST** | `(unique, 0x10000207, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 54 | `0x739698` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 55 | `0x739698` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x739698` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x100000e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x739698` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000015f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x739698` | **CAST** | `(unique, 0x1000020f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 59 | `0x7396a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 60 | `0x7396a4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 61 | `0x7396a4` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 62 | `0x7396a4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x7396a4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100001c7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x7396a4` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x7396a4` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100001cf, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x7396a4` | **INT_RIGHT** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000217, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 67 | `0x7396a4` | **INT_RIGHT** | `(unique, 0x100001cf, 8)` | `(unique, 0x1000021f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 68 | `0x7396a4` | **CAST** | `(unique, 0x10000217, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 69 | `0x7396a4` | **CAST** | `(unique, 0x1000021f, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 70 | `0x7396ac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 71 | `0x7396ac` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 72 | `0x7396b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 73 | `0x7396b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 74 | `0x7396b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 75 | `0x7396cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x43610000, 4)` | Floating-point less-than-or-equal |
| 76 | `0x7396cc` | **CBRANCH** | `` | `(ram, 0x739714, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7396d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 78 | `0x7396d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7396d4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 80 | `0x7396d4` | **CBRANCH** | `` | `(ram, 0x739704, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 81 | `0x7396d4` | **INT_AND** | `(unique, 0x1000003d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 82 | `0x7396e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x10000047, 8), (register, 0x4008, 8)` | Direct function call |
| 83 | `0x7396e4` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7396ec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 85 | `0x7396ec` | **CBRANCH** | `` | `(ram, 0x739704, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 86 | `0x739700` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x1000004f, 8), (register, 0x4008, 8), (...` | Direct function call |
| 87 | `0x739700` | **PTRSUB** | `(unique, 0x1000004f, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x739708` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 89 | `0x739708` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 90 | `0x739710` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 91 | `0x739710` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 92 | `0x739714` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x739714` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x739714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (register, 0x4000, 1) | ? | — | 216 | 219 | 3 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 297 | 610 | 313 |
| pCVar2 | (unique, 0x100001d7, 8) | ? | — | 297 | 644 | 347 |
| pCVar2 | (unique, 0x100001df, 8) | ? | — | 297 | 645 | 348 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 300 | 612 | 312 |
| pCVar1 | (unique, 0x100001e7, 8) | ? | — | 300 | 646 | 346 |
| pCVar1 | (unique, 0x100001ef, 8) | ? | — | 300 | 647 | 347 |
| this | (register, 0x4000, 8) | ? | — | 28 | 615 | 587 |
| pPed | (register, 0x4008, 8) | ? | — | 28 | 600 | 572 |
| uVar10 | (register, 0x5060, 8) | ? | — | 128 | 653 | 525 |
| uVar9 | (register, 0x5040, 8) | ? | — | 134 | 652 | 518 |
| fVar8 | (register, 0x5024, 4) | ? | — | 146 | 157 | 11 |
| fVar7 | (register, 0x5020, 4) | ? | — | 145 | 156 | 11 |
| fVar6 | (register, 0x5000, 4) | ? | — | 140 | 161 | 21 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 82 | 608 | 526 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 54 | 602 | 548 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexAvoidEntity * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexAvoidEntity * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x739688 | PTRSUB@0x73968c, PTRSUB@0x739690 |
| pCVar1 | (unique, 0x3b500, 8) | 0x739678 | PTRSUB@0x73967c, PTRSUB@0x739698 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 48

## Decompiler AST

Nodes: 203 | Edges: 202

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x739618 | — |
| block_1 | BlockNode | B1 | 0x739634 | — |
| block_2 | BlockNode | B2 | 0x73965c | — |
| block_3 | BlockNode | B3 | 0x739678 | — |
| block_4 | BlockNode | B4 | 0x739678 | — |
| block_5 | BlockNode | B5 | 0x739688 | — |
| block_6 | BlockNode | B6 | 0x739688 | — |
| block_7 | BlockNode | B7 | 0x739708 | — |
| block_8 | BlockNode | B8 | 0x7396d0 | — |
| block_9 | BlockNode | B9 | 0x7396d8 | — |
| block_10 | BlockNode | B10 | 0x7396f0 | — |
| block_11 | BlockNode | B11 | 0x739704 | — |
| stmt_0 | StmtNode | load | 0x739628 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x739628 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x739630 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x739630 | 3 |
| expr_7 | ExprNode | None (ram, 0x7396d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | call | 0x73963c | 4 |
| expr_9 | ExprNode | None (ram, 0x738f88, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | load | 0x739644 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x739644 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_14 | StmtNode | load | 0x73964c | 7 |
| expr_15 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x73964c | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x739658 | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (unique, 0x48f00, 4), (const, 0x1f, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x739658 | 10 |
| expr_21 | ExprNode | None (ram, 0x7396d0, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | load | 0x73965c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73965c | 12 |
| expr_25 | ExprNode | (unique, 0x1000006f, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x73965c | 13 |
| expr_27 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x1000006f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x73965c | 14 |
| expr_29 | ExprNode | (unique, 0x10000177, 8) (unique, 0x1000010f, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x73965c | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000177, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | load | 0x739660 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x739660 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x739664 | 18 |
| expr_37 | ExprNode | (unique, 0x10000087, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x739664 | 19 |
| expr_39 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000087, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x739664 | 20 |
| expr_41 | ExprNode | (unique, 0x10000187, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x739664 | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000187, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x739668 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x73966c | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x739670 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x739670 | 25 |
| expr_51 | ExprNode | (unique, 0x1000009f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x739670 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009f, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x739674 | 27 |
| expr_55 | ExprNode | (unique, 0x100000af, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x739674 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000af, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x739678 | 29 |
| expr_59 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x739678 | 30 |
| expr_61 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001e7, 8), (unique, 0x100001ef, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x739678 | 31 |
| expr_63 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x739678 | 32 |
| expr_65 | ExprNode | (unique, 0x100001ef, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x739678 | 33 |
| expr_67 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | load | 0x73967c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x73967c | 35 |
| expr_71 | ExprNode | (unique, 0x100000bf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x73967c | 36 |
| expr_73 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000bf, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x73967c | 37 |
| expr_75 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x739680 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x739684 | 39 |
| expr_79 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x739688 | 40 |
| expr_81 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x739688 | 41 |
| expr_83 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001d7, 8), (unique, 0x100001df, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x739688 | 42 |
| expr_85 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x739688 | 43 |
| expr_87 | ExprNode | (unique, 0x100001df, 8) (unique, 0x100001ff, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x739688 | 44 |
| expr_89 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x23700, 8) | — | — |
| stmt_90 | StmtNode | load | 0x73968c | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73968c | 46 |
| expr_93 | ExprNode | (unique, 0x100000cf, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73968c | 47 |
| expr_95 | ExprNode | (unique, 0x10000147, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x73968c | 48 |
| expr_97 | ExprNode | (unique, 0x1000019f, 8) (unique, 0x10000147, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x739690 | 49 |
| expr_99 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x739690 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x739690 | 51 |
| expr_103 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x100000d7, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x739690 | 52 |
| expr_105 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000014f, 8), (const, 0x4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x739690 | 53 |
| expr_107 | ExprNode | (unique, 0x10000207, 8) (unique, 0xcb00, 8) | — | — |
| stmt_108 | StmtNode | load | 0x739698 | 54 |
| expr_109 | ExprNode | (register, 0x5040, 8) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x739698 | 55 |
| expr_111 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x739698 | 56 |
| expr_113 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x100000e7, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x739698 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000015f, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x739698 | 58 |
| expr_117 | ExprNode | (unique, 0x1000020f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7396a0 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7396a4 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7396a4 | 61 |
| expr_123 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (register, 0x5064, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x7396a4 | 62 |
| expr_125 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7396a4 | 63 |
| expr_127 | ExprNode | (register, 0x5044, 4) (unique, 0x100001c7, 8), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7396a4 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7396a4 | 65 |
| expr_131 | ExprNode | (register, 0x5064, 4) (unique, 0x100001cf, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7396a4 | 66 |
| expr_133 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000217, 8), (const, 0x20, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7396a4 | 67 |
| expr_135 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x1000021f, 8), (const, 0x20, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7396a4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000217, 8) (register, 0x5040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7396a4 | 69 |
| expr_139 | ExprNode | (unique, 0x1000021f, 8) (register, 0x5060, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7396ac | 70 |
| expr_141 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x7396ac | 71 |
| expr_143 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7396b0 | 72 |
| expr_145 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7396b0 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7396b8 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7396cc | 75 |
| expr_151 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x43610000, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x7396cc | 76 |
| expr_153 | ExprNode | None (ram, 0x739714, 1), (unique, 0x2b00, 1) | — | — |
| stmt_154 | StmtNode | load | 0x7396d0 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7396d0 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7396d4 | 79 |
| expr_159 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003d, 1), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | branch | 0x7396d4 | 80 |
| expr_161 | ExprNode | None (ram, 0x739704, 1), (unique, 0x30c00, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x7396d4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000003d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | call | 0x7396e4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x10000047, 8), (register,... | — | — |
| stmt_166 | StmtNode | assignment | 0x7396e4 | 83 |
| expr_167 | ExprNode | (unique, 0x10000047, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7396ec | 84 |
| expr_169 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | branch | 0x7396ec | 85 |
| expr_171 | ExprNode | None (ram, 0x739704, 1), (unique, 0x31500, 1) | — | — |
| stmt_172 | StmtNode | call | 0x739700 | 86 |
| expr_173 | ExprNode | None (ram, 0x331160, 8), (unique, 0x1000004f, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_174 | StmtNode | assignment | 0x739700 | 87 |
| expr_175 | ExprNode | (unique, 0x1000004f, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x739708 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x739708 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | return | 0x739710 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | return | 0x739710 | 91 |
| expr_183 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | load | 0x739714 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x739714 | 93 |
| expr_187 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x739714 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x10, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x739628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x739628 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x739630 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x739630 | if ((unique, 0x31600, 1)) goto (ram, 0x7396d0, 1) |  | (ram, 0x7396d0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x73963c | (ram, 0x738f88, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x738f88, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 5 | 0x739644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x739644 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 7 | 0x73964c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 8 | 0x73964c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 9 | 0x739658 | (unique, 0x2800, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x2800, 1) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 10 | 0x739658 | if ((unique, 0x2800, 1)) goto (ram, 0x7396d0, 1) |  | (ram, 0x7396d0, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x73965c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x73965c | (unique, 0x1000006f, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000006f, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 13 | 0x73965c | (unique, 0x1000010f, 8) = ptrsub((unique, 0x1000006f, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x1000006f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x73965c | (unique, 0x10000177, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x1000010f, 8), (const, 0x0, 8) | inferred |
| 15 | 0x73965c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000177, 8), (const, 0x18, 8) | inferred |
| 16 | 0x739660 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x739660 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x739664 | (unique, 0x10000087, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000087, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 19 | 0x739664 | (unique, 0x1000011f, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000087, 8), (const, 0x0, 8) | inferred |
| 20 | 0x739664 | (unique, 0x10000187, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 21 | 0x739664 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000187, 8), (const, 0x8, 8) | inferred |
| 22 | 0x739668 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 23 | 0x73966c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 24 | 0x739670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x739670 | (unique, 0x1000009f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000009f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 26 | 0x739670 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009f, 8), (const, 0x18, 8) | inferred |
| 27 | 0x739674 | (unique, 0x100000af, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100000af, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x739674 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000af, 8), (const, 0x8, 8) | inferred |
| 29 | 0x739678 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 30 | 0x739678 | (unique, 0x3b500, 8) = phi((unique, 0x100001e7, 8), (unique, 0x100001ef, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001e7, 8), (unique, 0x100001ef, 8) | inferred |
| 31 | 0x739678 | (unique, 0x100001e7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001e7, 8) | (unique, 0x23700, 8) | inferred |
| 32 | 0x739678 | (unique, 0x100001ef, 8) = copy((unique, 0x100001f7, 8)) | (unique, 0x100001ef, 8) | (unique, 0x100001f7, 8) | inferred |
| 33 | 0x739678 | (unique, 0x100001f7, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001f7, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x73967c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 35 | 0x73967c | (unique, 0x100000bf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000bf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 36 | 0x73967c | (unique, 0x1000013f, 8) = ptrsub((unique, 0x100000bf, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000bf, 8), (const, 0x0, 8) | inferred |
| 37 | 0x73967c | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 38 | 0x739680 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 39 | 0x739684 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x739688 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 41 | 0x739688 | (unique, 0x3b500, 8) = phi((unique, 0x100001d7, 8), (unique, 0x100001df, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001d7, 8), (unique, 0x100001df, 8) | inferred |
| 42 | 0x739688 | (unique, 0x100001d7, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001d7, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x739688 | (unique, 0x100001df, 8) = copy((unique, 0x100001ff, 8)) | (unique, 0x100001df, 8) | (unique, 0x100001ff, 8) | inferred |
| 44 | 0x739688 | (unique, 0x100001ff, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ff, 8) | (unique, 0x23700, 8) | inferred |
| 45 | 0x73968c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 46 | 0x73968c | (unique, 0x100000cf, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x73968c | (unique, 0x10000147, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000147, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 48 | 0x73968c | (unique, 0x1000019f, 8) = ptrsub((unique, 0x10000147, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (unique, 0x10000147, 8), (const, 0x0, 8) | inferred |
| 49 | 0x739690 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 50 | 0x739690 | (unique, 0x100000d7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 51 | 0x739690 | (unique, 0x1000014f, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x100000d7, 8), (const, 0x0, 8) | inferred |
| 52 | 0x739690 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000014f, 8), (const, 0x4, 8) | inferred |
| 53 | 0x739690 | (unique, 0x10000207, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000207, 8) | (unique, 0xcb00, 8) | inferred |
| 54 | 0x739698 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 55 | 0x739698 | (unique, 0x100000e7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x739698 | (unique, 0x1000015f, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x100000e7, 8), (const, 0x0, 8) | inferred |
| 57 | 0x739698 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000015f, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000015f, 8), (const, 0x4, 8) | inferred |
| 58 | 0x739698 | (unique, 0x1000020f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000020f, 8) | (unique, 0xcb00, 8) | inferred |
| 59 | 0x7396a0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 60 | 0x7396a4 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x7396a4 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 62 | 0x7396a4 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 63 | 0x7396a4 | (register, 0x5044, 4) = subpiece((unique, 0x100001c7, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100001c7, 8), (const, 0x0, 4) | inferred |
| 64 | 0x7396a4 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 65 | 0x7396a4 | (register, 0x5064, 4) = subpiece((unique, 0x100001cf, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100001cf, 8), (const, 0x0, 4) | inferred |
| 66 | 0x7396a4 | (unique, 0x100001c7, 8) = int_right((unique, 0x10000217, 8), (const, 0x20, 4)) | (unique, 0x100001c7, 8) | (unique, 0x10000217, 8), (const, 0x20, 4) | inferred |
| 67 | 0x7396a4 | (unique, 0x100001cf, 8) = int_right((unique, 0x1000021f, 8), (const, 0x20, 4)) | (unique, 0x100001cf, 8) | (unique, 0x1000021f, 8), (const, 0x20, 4) | inferred |
| 68 | 0x7396a4 | (unique, 0x10000217, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000217, 8) | (register, 0x5040, 8) | inferred |
| 69 | 0x7396a4 | (unique, 0x1000021f, 8) = cast((register, 0x5060, 8)) | (unique, 0x1000021f, 8) | (register, 0x5060, 8) | inferred |
| 70 | 0x7396ac | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 71 | 0x7396ac | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 72 | 0x7396b0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 73 | 0x7396b0 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 74 | 0x7396b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 75 | 0x7396cc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x43610000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x43610000, 4) | inferred |
| 76 | 0x7396cc | if ((unique, 0x2b00, 1)) goto (ram, 0x739714, 1) |  | (ram, 0x739714, 1), (unique, 0x2b00, 1) | inferred |
| 77 | 0x7396d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 78 | 0x7396d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 79 | 0x7396d4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000003d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003d, 1), (const, 0x0, 1) | inferred |
| 80 | 0x7396d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x739704, 1) |  | (ram, 0x739704, 1), (unique, 0x30c00, 1) | inferred |
| 81 | 0x7396d4 | (unique, 0x1000003d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000003d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 82 | 0x7396e4 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x10000047, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x10000047, 8), (register, 0x4008, 8) | inferred |
| 83 | 0x7396e4 | (unique, 0x10000047, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000047, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 84 | 0x7396ec | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 85 | 0x7396ec | if ((unique, 0x31500, 1)) goto (ram, 0x739704, 1) |  | (ram, 0x739704, 1), (unique, 0x31500, 1) | inferred |
| 86 | 0x739700 | (ram, 0x331160, 8)((unique, 0x1000004f, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x1000004f, 8), (register, 0x4008, 8),... | inferred |
| 87 | 0x739700 | (unique, 0x1000004f, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000004f, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 88 | 0x739708 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 89 | 0x739708 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 90 | 0x739710 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x739710 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 92 | 0x739714 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x739714 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x739714 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x739618\n0x739630"]
    BB1["Block 1\n0x739634\n0x739658"]
    BB2["Block 2\n0x73965c\n0x739678"]
    BB3["Block 3\n0x739678\n0x739678"]
    BB4["Block 4\n0x739678\n0x739688"]
    BB5["Block 5\n0x739688\n0x739688"]
    BB6["Block 6\n0x739688\n0x7396cc"]
    BB7["Block 7\n0x739708\n0x739718"]
    BB8["Block 8\n0x7396d0\n0x7396d4"]
    BB9["Block 9\n0x7396d8\n0x7396ec"]
    BB10["Block 10\n0x7396f0\n0x739700"]
    BB11["Block 11\n0x739704\n0x739710"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x739618 | 0x739630 | 0 | 2 |
| 1 | 0x739634 | 0x739658 | 1 | 2 |
| 2 | 0x73965c | 0x739678 | 1 | 2 |
| 3 | 0x739678 | 0x739678 | 1 | 1 |
| 4 | 0x739678 | 0x739688 | 2 | 2 |
| 5 | 0x739688 | 0x739688 | 1 | 1 |
| 6 | 0x739688 | 0x7396cc | 2 | 2 |
| 7 | 0x739708 | 0x739718 | 1 | 0 |
| 8 | 0x7396d0 | 0x7396d4 | 3 | 2 |
| 9 | 0x7396d8 | 0x7396ec | 1 | 2 |
| 10 | 0x7396f0 | 0x739700 | 1 | 1 |
| 11 | 0x739704 | 0x739710 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x739618\n0x739633"]
    BB1["Block 1\n0x739634\n0x73965b"]
    BB2["Block 2\n0x73965c\n0x7396cf"]
    BB3["Block 3\n0x7396d0\n0x7396d7"]
    BB4["Block 4\n0x7396d8\n0x7396ef"]
    BB5["Block 5\n0x7396f0\n0x739703"]
    BB6["Block 6\n0x739704\n0x739707"]
    BB7["Block 7\n0x739708\n0x739713"]
    BB8["Block 8\n0x739714\n0x73971b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x739618 | 0x739633 | 7 |
| 1 | 0x739634 | 0x73965b | 10 |
| 2 | 0x73965c | 0x7396cf | 29 |
| 3 | 0x7396d0 | 0x7396d7 | 2 |
| 4 | 0x7396d8 | 0x7396ef | 6 |
| 5 | 0x7396f0 | 0x739703 | 5 |
| 6 | 0x739704 | 0x739707 | 1 |
| 7 | 0x739708 | 0x739713 | 3 |
| 8 | 0x739714 | 0x73971b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 6 | 7 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexAvoidEntity * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x738f88, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    SetUpIK_callee["SetUpIK"]
    ControlSubTask -->|"call"| SetUpIK_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ControlSubTask -->|"call"| AbortLookAt_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetUpIK` | `CTaskComplexAvoidEntity` | `0x738f88` | `0x73963c` | No | No |  |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x7396e4` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x739700` | No | Yes | AbortLookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882be8` | — | — | INDIRECTION | No | Yes |
| `0x8facf8` | — | — | DATA | No | Yes |
| `0x939490` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexAvoidEntity::ControlSubTask | CTaskComplexAvoidEntity | WRITE | Yes | Yes |

## Class Context: `CTaskComplexAvoidEntity`

```mermaid
classDiagram
    class CTaskComplexAvoidEntity {
        CTaskComplex super_CTaskComplex
        CEntity * m_pEntity
        int m_iMoveState
        CVector m_vStartPoint
        CVector m_vTarget
        CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        virtual ~CTaskComplexAvoidEntity()
        SetUpIK()
        QuitIK()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939420`
