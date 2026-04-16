# Function: `TriggerTankFire`

> **Qualified Name:** `Fx_c::TriggerTankFire`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5368a0` |
| **Signature** | `void TriggerTankFire(Fx_c * this, CVector * pos, CVector * dir)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x5368a0` .. `0x536993` |

## Function Metadata

**Comment:**

fx.cpp:1401
DWARF DIE: 76a054
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TriggerTankFire(Fx_c * this, CVector * pos, CVector * dir)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5368a0
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void TriggerTankFire(Fx_c * this, CVector * pos, CVector * dir)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FxRwMatrixCreate @ 0x31bc50 | FxManager_c
 * CALLEE: CreateMatFromVec @ 0x536774 | Fx_c
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: CopyParentMatrix @ 0x32ade0 | FxSystem_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * CALLEE: FxRwMatrixDestroy @ 0x31bc60 | FxManager_c
 * TYPE: undefined4 | undefined4
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: Fx_c * | Fx_c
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
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:1401
   DWARF DIE: 76a054
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TriggerTankFire(Fx_c * this, CVector * pos, CVector * dir) */

void __thiscall Fx_c::TriggerTankFire(Fx_c *this,CVector *pos,CVector *dir)

{
  CSimpleTransform *pCVar1;
  Fx_c *this_00;
  FxSystem_c *this_01;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  RwV3d local_40;
  
                    /* Unresolved local var: RwMatrix * pAimMat@[???]
                       Unresolved local var: RwV3d offset@[???]
                       Unresolved local var: FxSystem_c * fxSysPtr@[???]
                       Unresolved local var: CVector vec@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar3 = (pos->super_RwV3d).y;
  uVar4 = (pos->super_RwV3d).z;
  pCVar1 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar5 = (pCVar1->m_translate).super_RwV3d.y;
  uVar6 = (pCVar1->m_translate).super_RwV3d.z;
  fVar2 = (pCVar1->m_translate).super_RwV3d.x - (pos->super_RwV3d).x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((float)uVar5 - (float)uVar3) * ((float)uVar5 - (float)uVar3) + fVar2 * fVar2 +
      ((float)uVar6 - (float)uVar4) * ((float)uVar6 - (float)uVar4) <= 625.0) {
    this_00 = (Fx_c *)FxManager_c::FxRwMatrixCreate(&g_fxMan);
    CreateMatFromVec(this_00,(RwMatrix *)this_00,pos,dir);
    local_40.z = 0.0;
    local_40.x = 0.0;
    local_40.y = 0.0;
    this_01 = FxManager_c::CreateFxSystem(&g_fxMan,"tank_fire",&local_40,(RwMatrix *)this_00,'\0');
    if (this_01 != (FxSystem_c *)0x0) {
      FxSystem_c::CopyParentMatrix(this_01);
      FxSystem_c::PlayAndKill(this_01);
    }
    FxManager_c::FxRwMatrixDestroy(&g_fxMan,(RwMatrix *)this_00);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5368a0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5368c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 2 | `0x5368c0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5368c0` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5368c4` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5368c4` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5368c4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5368c4` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5368c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 9 | `0x5368c4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000012a, 8)` | Load value from memory address |
| 10 | `0x5368cc` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5368cc` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000072, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5368cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5368d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5368d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x5368dc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x5368dc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000162, 8), (unique, 0x1000016a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5368dc` | **COPY** | `(unique, 0x10000162, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 18 | `0x5368dc` | **COPY** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000172, 8)` | Direct copy/assignment of a value |
| 19 | `0x5368dc` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 20 | `0x5368e0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 21 | `0x5368e0` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5368e0` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5368e0` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x100000ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5368e4` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5368e4` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5368e4` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5368e4` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5368e4` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5368e4` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5368e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 31 | `0x5368e4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 32 | `0x5368ec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 33 | `0x5368f0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000017a, 4), (unique, 0x1000017e, 4)` | Floating-point subtraction |
| 34 | `0x5368f0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000182, 4), (unique, 0x10000186, 4)` | Floating-point subtraction |
| 35 | `0x5368f0` | **CAST** | `(unique, 0x1000017a, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 36 | `0x5368f0` | **CAST** | `(unique, 0x1000017e, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 37 | `0x5368f0` | **CAST** | `(unique, 0x10000182, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 38 | `0x5368f0` | **CAST** | `(unique, 0x10000186, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 39 | `0x5368f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 40 | `0x5368f8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 41 | `0x5368fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 42 | `0x5368fc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 43 | `0x536904` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 44 | `0x53690c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 45 | `0x53690c` | **CBRANCH** | `` | `(ram, 0x536980, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 46 | `0x53691c` | **CALL** | `(unique, 0x1000018a, 8)` | `(ram, 0x31bc50, 8), (unique, 0x1000005a, 8)` | Direct function call |
| 47 | `0x53691c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x53691c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x53691c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 50 | `0x536930` | **CALL** | `` | `(ram, 0x536774, 8), (register, 0x4000, 8), (unique, 0x10000192, 8), (...` | Direct function call |
| 51 | `0x536930` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x536930` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x53694c` | **COPY** | `(stack, 0xffffffffffffffc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x536950` | **PIECE** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)` | Concatenate two values into a larger one |
| 55 | `0x536950` | **COPY** | `(stack, 0xffffffffffffffc0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 56 | `0x536950` | **COPY** | `(stack, 0xffffffffffffffc4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 57 | `0x536954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000062, 8), (unique, 0x10000052, 8),...` | Direct function call |
| 58 | `0x536954` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x536954` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x536954` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x536954` | **COPY** | `(unique, 0x10000052, 8)` | `(const, 0x844442, 8)` | Direct copy/assignment of a value |
| 62 | `0x536954` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x536954` | **CAST** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x53695c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x53695c` | **CBRANCH** | `` | `(ram, 0x536970, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x536964` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x536964` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x536964` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x536964` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x53696c` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 71 | `0x53696c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x53696c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x53696c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x536970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x536970` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x536970` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x53697c` | **CALL** | `` | `(ram, 0x31bc60, 8), (unique, 0x1000006a, 8), (unique, 0x100001a2, 8)` | Direct function call |
| 78 | `0x53697c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x53697c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x53697c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x53697c` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x53697c` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 83 | `0x536980` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x536990` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 85 | `0x536990` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |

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
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar3 | (register, 0x5040, 4) | ? | — | 651 | 669 | 18 |
| uVar4 | (register, 0x5044, 4) | ? | — | 652 | 671 | 19 |
| this_01 | (register, 0x4000, 8) | ? | — | 165 | 174 | 9 |
| fVar2 | (register, 0x5000, 4) | ? | — | 84 | 105 | 21 |
| uVar5 | (register, 0x5060, 4) | ? | — | 660 | 668 | 8 |
| uVar6 | (register, 0x5064, 4) | ? | — | 661 | 670 | 9 |
| dir | (register, 0x4010, 8) | ? | — | 144 | 144 | 0 |
| pos | (register, 0x4008, 8) | ? | — | 144 | 648 | 504 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 545 | 662 | 117 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 545 | 550 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 546 | 547 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 547 | 550 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 548 | 550 | 2 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 548 | 548 | 0 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 229 | 656 | 427 |
| pCVar1 | (unique, 0x10000162, 8) | ? | — | 229 | 665 | 436 |
| pCVar1 | (unique, 0x1000016a, 8) | ? | — | 229 | 666 | 437 |
| this_00 | (register, 0x4000, 8) | ? | — | 144 | 675 | 531 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dir | CVector * | 1 |
| pos | CVector * | 1 |
| this | Fx_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x536970 | INDIRECT@0x53697c |
| pCVar1 | (unique, 0x3b500, 8) | 0x5368dc | PTRSUB@0x5368e0, PTRSUB@0x5368e4, PTRSUB@0x5368e4 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 45

## Decompiler AST

Nodes: 180 | Edges: 179

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5368a0 | — |
| block_1 | BlockNode | B1 | 0x5368dc | — |
| block_2 | BlockNode | B2 | 0x5368dc | — |
| block_3 | BlockNode | B3 | 0x536910 | — |
| block_4 | BlockNode | B4 | 0x536960 | — |
| block_5 | BlockNode | B5 | 0x536970 | — |
| block_6 | BlockNode | B6 | 0x536980 | — |
| stmt_0 | StmtNode | assignment | 0x5368a0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5368c0 | 1 |
| expr_3 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5368c0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000082, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5368c0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5368c4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000112, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5368c4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5368c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5368c4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5368c4 | 8 |
| expr_17 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_18 | StmtNode | load | 0x5368c4 | 9 |
| expr_19 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000012a, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5368cc | 10 |
| expr_21 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5368cc | 11 |
| expr_23 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5368cc | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5368d4 | 13 |
| expr_27 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5368d8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x5368dc | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5368dc | 16 |
| expr_33 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000162, 8), (unique, 0x1000016a, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5368dc | 17 |
| expr_35 | ExprNode | (unique, 0x10000162, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5368dc | 18 |
| expr_37 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000172, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5368dc | 19 |
| expr_39 | ExprNode | (unique, 0x10000172, 8) (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5368e0 | 20 |
| expr_41 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5368e0 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5368e0 | 22 |
| expr_45 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5368e0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000102, 8) (unique, 0x100000ea, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5368e4 | 24 |
| expr_49 | ExprNode | (unique, 0x10000132, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5368e4 | 25 |
| expr_51 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5368e4 | 26 |
| expr_53 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x4, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5368e4 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5368e4 | 28 |
| expr_57 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5368e4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5368e4 | 30 |
| expr_61 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5368e4 | 31 |
| expr_63 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5368ec | 32 |
| expr_65 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5368f0 | 33 |
| expr_67 | ExprNode | (register, 0x5020, 4) (unique, 0x1000017a, 4), (unique, 0x1000017e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5368f0 | 34 |
| expr_69 | ExprNode | (register, 0x5024, 4) (unique, 0x10000182, 4), (unique, 0x10000186, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5368f0 | 35 |
| expr_71 | ExprNode | (unique, 0x1000017a, 4) (register, 0x5060, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5368f0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000017e, 4) (register, 0x5040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5368f0 | 37 |
| expr_75 | ExprNode | (unique, 0x10000182, 4) (register, 0x5064, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5368f0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000186, 4) (register, 0x5044, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5368f8 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5368f8 | 40 |
| expr_81 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5368fc | 41 |
| expr_83 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5368fc | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x536904 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x53690c | 44 |
| expr_89 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x441c4000, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x53690c | 45 |
| expr_91 | ExprNode | None (ram, 0x536980, 1), (unique, 0x2800, 1) | — | — |
| stmt_92 | StmtNode | call | 0x53691c | 46 |
| expr_93 | ExprNode | (unique, 0x1000018a, 8) (ram, 0x31bc50, 8), (unique, 0x1000005a, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x53691c | 47 |
| expr_95 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x53691c | 48 |
| expr_97 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x53691c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (unique, 0x1000018a, 8) | — | — |
| stmt_100 | StmtNode | call | 0x536930 | 50 |
| expr_101 | ExprNode | None (ram, 0x536774, 8), (register, 0x4000, 8), (unique, 0x10000192, 8), (reg... | — | — |
| stmt_102 | StmtNode | assignment | 0x536930 | 51 |
| expr_103 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x90, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x536930 | 52 |
| expr_105 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x53694c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffffc8, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x536950 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_110 | StmtNode | assignment | 0x536950 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffffc0, 4) (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x536950 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffc4, 4) (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | call | 0x536954 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x10000062, 8), (unique, 0... | — | — |
| stmt_116 | StmtNode | assignment | 0x536954 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x536954 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x536954 | 60 |
| expr_121 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xa5, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x536954 | 61 |
| expr_123 | ExprNode | (unique, 0x10000052, 8) (const, 0x844442, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x536954 | 62 |
| expr_125 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x536954 | 63 |
| expr_127 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x53695c | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x53695c | 65 |
| expr_131 | ExprNode | None (ram, 0x536970, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x536964 | 66 |
| expr_133 | ExprNode | None (ram, 0x32ade0, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x536964 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xab, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x536964 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xab, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x536964 | 69 |
| expr_139 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xab, 4) | — | — |
| stmt_140 | StmtNode | call | 0x53696c | 70 |
| expr_141 | ExprNode | None (ram, 0x3263d0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x53696c | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xae, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x53696c | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xae, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x53696c | 73 |
| expr_147 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xae, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x536970 | 74 |
| expr_149 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_150 | StmtNode | assignment | 0x536970 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x536970 | 76 |
| expr_153 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x53697c | 77 |
| expr_155 | ExprNode | None (ram, 0x31bc60, 8), (unique, 0x1000006a, 8), (unique, 0x100001a2, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x53697c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x53697c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x53697c | 80 |
| expr_161 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0xb4, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x53697c | 81 |
| expr_163 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x53697c | 82 |
| expr_165 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x536980 | 83 |
| expr_167 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_168 | StmtNode | return | 0x536990 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x536990 | 85 |
| expr_171 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5368a0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x5368c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 2 | 0x5368c0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5368c0 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5368c4 | (unique, 0x10000112, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5368c4 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x4, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x4, 8) | inferred |
| 6 | 0x5368c4 | (unique, 0x10000122, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 7 | 0x5368c4 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 8 | 0x5368c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 9 | 0x5368c4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000012a, 8) | exact |
| 10 | 0x5368cc | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 11 | 0x5368cc | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000072, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000072, 8), (const, 0x0, 8) | inferred |
| 12 | 0x5368cc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5368d4 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 14 | 0x5368d8 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x5368dc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 16 | 0x5368dc | (unique, 0x3b500, 8) = phi((unique, 0x10000162, 8), (unique, 0x1000016a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000162, 8), (unique, 0x1000016a, 8) | inferred |
| 17 | 0x5368dc | (unique, 0x10000162, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000162, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x5368dc | (unique, 0x1000016a, 8) = copy((unique, 0x10000172, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000172, 8) | inferred |
| 19 | 0x5368dc | (unique, 0x10000172, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000172, 8) | (unique, 0x23700, 8) | inferred |
| 20 | 0x5368e0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 21 | 0x5368e0 | (unique, 0x100000d2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5368e0 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5368e0 | (unique, 0x10000102, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x100000ea, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5368e4 | (unique, 0x10000132, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000132, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5368e4 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 26 | 0x5368e4 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x4, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x4, 8) | inferred |
| 27 | 0x5368e4 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5368e4 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5368e4 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x8, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5368e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 31 | 0x5368e4 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 32 | 0x5368ec | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x5368f0 | (register, 0x5020, 4) = float_sub((unique, 0x1000017a, 4), (unique, 0x1000017e, 4)) | (register, 0x5020, 4) | (unique, 0x1000017a, 4), (unique, 0x1000017e, 4) | inferred |
| 34 | 0x5368f0 | (register, 0x5024, 4) = float_sub((unique, 0x10000182, 4), (unique, 0x10000186, 4)) | (register, 0x5024, 4) | (unique, 0x10000182, 4), (unique, 0x10000186, 4) | inferred |
| 35 | 0x5368f0 | (unique, 0x1000017a, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000017a, 4) | (register, 0x5060, 4) | inferred |
| 36 | 0x5368f0 | (unique, 0x1000017e, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000017e, 4) | (register, 0x5040, 4) | inferred |
| 37 | 0x5368f0 | (unique, 0x10000182, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000182, 4) | (register, 0x5064, 4) | inferred |
| 38 | 0x5368f0 | (unique, 0x10000186, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000186, 4) | (register, 0x5044, 4) | inferred |
| 39 | 0x5368f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 40 | 0x5368f8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 41 | 0x5368fc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x5368fc | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 43 | 0x536904 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 44 | 0x53690c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x441c4000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x441c4000, 4) | inferred |
| 45 | 0x53690c | if ((unique, 0x2800, 1)) goto (ram, 0x536980, 1) |  | (ram, 0x536980, 1), (unique, 0x2800, 1) | inferred |
| 46 | 0x53691c | (unique, 0x1000018a, 8) = (ram, 0x31bc50, 8)((unique, 0x1000005a, 8)) | (unique, 0x1000018a, 8) | (ram, 0x31bc50, 8), (unique, 0x1000005a, 8) | inferred |
| 47 | 0x53691c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8a, 4) | inferred |
| 48 | 0x53691c | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 49 | 0x53691c | (register, 0x4000, 8) = cast((unique, 0x1000018a, 8)) | (register, 0x4000, 8) | (unique, 0x1000018a, 8) | inferred |
| 50 | 0x536930 | (ram, 0x536774, 8)((register, 0x4000, 8), (unique, 0x10000192, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x536774, 8), (register, 0x4000, 8), (unique, 0x10000192, 8),... | inferred |
| 51 | 0x536930 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x90, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x90, 4) | inferred |
| 52 | 0x536930 | (unique, 0x10000192, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x53694c | (stack, 0xffffffffffffffc8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc8, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x536950 | (stack, 0xffffffffffffffc0, 8) = piece((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 55 | 0x536950 | (stack, 0xffffffffffffffc0, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (const, 0x0, 4) | inferred |
| 56 | 0x536950 | (stack, 0xffffffffffffffc4, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffc4, 4) | (const, 0x0, 4) | inferred |
| 57 | 0x536954 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x10000062, 8), (unique, 0x10000052, 8), (register, 0x8, 8), (unique, 0x1000019a, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x10000062, 8), (unique, 0x10000052, 8... | inferred |
| 58 | 0x536954 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xa5, 4) | inferred |
| 59 | 0x536954 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xa5, 4) | inferred |
| 60 | 0x536954 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa5, 4) | inferred |
| 61 | 0x536954 | (unique, 0x10000052, 8) = copy((const, 0x844442, 8)) | (unique, 0x10000052, 8) | (const, 0x844442, 8) | inferred |
| 62 | 0x536954 | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 63 | 0x536954 | (unique, 0x1000019a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x53695c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x53695c | if ((unique, 0x31600, 1)) goto (ram, 0x536970, 1) |  | (ram, 0x536970, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x536964 | (ram, 0x32ade0, 8)((register, 0x4000, 8)) |  | (ram, 0x32ade0, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x536964 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xab, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xab, 4) | inferred |
| 68 | 0x536964 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xab, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xab, 4) | inferred |
| 69 | 0x536964 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xab, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xab, 4) | inferred |
| 70 | 0x53696c | (ram, 0x3263d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3263d0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x53696c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xae, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xae, 4) | inferred |
| 72 | 0x53696c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xae, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xae, 4) | inferred |
| 73 | 0x53696c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xae, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xae, 4) | inferred |
| 74 | 0x536970 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 75 | 0x536970 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 76 | 0x536970 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 77 | 0x53697c | (ram, 0x31bc60, 8)((unique, 0x1000006a, 8), (unique, 0x100001a2, 8)) |  | (ram, 0x31bc60, 8), (unique, 0x1000006a, 8), (unique, 0x100001a2, 8) | inferred |
| 78 | 0x53697c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0xb4, 4) | inferred |
| 79 | 0x53697c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xb4, 4) | inferred |
| 80 | 0x53697c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb4, 4) | inferred |
| 81 | 0x53697c | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 82 | 0x53697c | (unique, 0x100001a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x536980 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 84 | 0x536990 | return  |  | (const, 0x0, 8) | inferred |
| 85 | 0x536990 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5368a0\n0x5368dc"]
    BB1["Block 1\n0x5368dc\n0x5368dc"]
    BB2["Block 2\n0x5368dc\n0x53690c"]
    BB3["Block 3\n0x536910\n0x53695c"]
    BB4["Block 4\n0x536960\n0x53696c"]
    BB5["Block 5\n0x536970\n0x53697c"]
    BB6["Block 6\n0x536980\n0x536990"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5368a0 | 0x5368dc | 0 | 2 |
| 1 | 0x5368dc | 0x5368dc | 1 | 1 |
| 2 | 0x5368dc | 0x53690c | 2 | 2 |
| 3 | 0x536910 | 0x53695c | 1 | 2 |
| 4 | 0x536960 | 0x53696c | 1 | 1 |
| 5 | 0x536970 | 0x53697c | 2 | 1 |
| 6 | 0x536980 | 0x536990 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5368a0\n0x53690f"]
    BB1["Block 1\n0x536910\n0x53695f"]
    BB2["Block 2\n0x536960\n0x53696f"]
    BB3["Block 3\n0x536970\n0x53697f"]
    BB4["Block 4\n0x536980\n0x536993"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5368a0 | 0x53690f | 28 |
| 1 | 0x536910 | 0x53695f | 20 |
| 2 | 0x536960 | 0x53696f | 4 |
| 3 | 0x536970 | 0x53697f | 4 |
| 4 | 0x536980 | 0x536993 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dir | CVector * |
| parameter | pos | CVector * |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31bc50, 8) |
| call_arg | callee: (ram, 0x536774, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| call_arg | callee: (ram, 0x32ade0, 8) |
| call_arg | callee: (ram, 0x3263d0, 8) |
| call_arg | callee: (ram, 0x31bc60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TriggerTankFire["TriggerTankFire"]
    TriggerTankFire_caller["TriggerTankFire"]
    TriggerTankFire_caller --> TriggerTankFire
    FxRwMatrixCreate_callee["FxRwMatrixCreate"]
    TriggerTankFire -->|"call"| FxRwMatrixCreate_callee
    CreateMatFromVec_callee["CreateMatFromVec"]
    TriggerTankFire -->|"call"| CreateMatFromVec_callee
    CreateFxSystem_callee["CreateFxSystem"]
    TriggerTankFire -->|"call"| CreateFxSystem_callee
    CopyParentMatrix_callee["CopyParentMatrix"]
    TriggerTankFire -->|"call"| CopyParentMatrix_callee
    PlayAndKill_callee["PlayAndKill"]
    TriggerTankFire -->|"call"| PlayAndKill_callee
    FxRwMatrixDestroy_callee["FxRwMatrixDestroy"]
    TriggerTankFire -->|"call"| FxRwMatrixDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerTankFire` | `Fx_c` | `0x32c7a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FxRwMatrixCreate` | `FxManager_c` | `0x31bc50` | `0x53691c` | No | Yes | FxRwMatrixCreate |
| `CreateMatFromVec` | `Fx_c` | `0x536774` | `0x536930` | No | No |  |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x536954` | No | Yes | CreateFxSystem |
| `CopyParentMatrix` | `FxSystem_c` | `0x32ade0` | `0x536964` | No | Yes | CopyParentMatrix |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x53696c` | No | Yes | PlayAndKill |
| `FxRwMatrixDestroy` | `FxManager_c` | `0x31bc60` | `0x53697c` | No | Yes | FxRwMatrixDestroy |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947480` | — | — | DATA | No | Yes |
| `0x32c7ac` | Fx_c::TriggerTankFire | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873518` | — | — | INDIRECTION | No | Yes |
| `0x8bbca8` | — | — | DATA | No | Yes |

## Class Context: `Fx_c`

```mermaid
classDiagram
    class Fx_c {
        FxSystem_c * m_fxSysBlood
        FxSystem_c * m_fxSysBoatSplash
        FxSystem_c * m_fxSysBubble
        FxSystem_c * m_fxSysDebris
        FxSystem_c * m_fxSysSmoke
        TriggerFootSplash()
        AddBlood()
        AddBulletImpact()
        Init()
        Exit()
    }
    note "No inheritance relations found"
```

