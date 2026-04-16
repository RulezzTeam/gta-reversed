# Function: `TriggerWaterSplash`

> **Qualified Name:** `Fx_c::TriggerWaterSplash`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536994` |
| **Signature** | `void TriggerWaterSplash(Fx_c * this, CVector * pos)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x536994` .. `0x536a23` |

## Function Metadata

**Comment:**

fx.cpp:1430
DWARF DIE: 76a135
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TriggerWaterSplash(Fx_c * this, CVector * pos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536994
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void TriggerWaterSplash(Fx_c * this, CVector * pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CVector * | CVector
 * TYPE: Fx_c * | Fx_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:1430
   DWARF DIE: 76a135
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TriggerWaterSplash(Fx_c * this, CVector * pos) */

void __thiscall Fx_c::TriggerWaterSplash(Fx_c *this,CVector *pos)

{
  CSimpleTransform *pCVar1;
  FxSystem_c *this_00;
  float fVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
                    /* Unresolved local var: FxSystem_c * fxSysPtr@[???]
                       Unresolved local var: CVector vec@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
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
  if ((((float)uVar5 - (float)uVar3) * ((float)uVar5 - (float)uVar3) + fVar2 * fVar2 +
       ((float)uVar6 - (float)uVar4) * ((float)uVar6 - (float)uVar4) <= 625.0) &&
     (this_00 = FxManager_c::CreateFxSystem
                          (&g_fxMan,"water_splash_big",&pos->super_RwV3d,(RwMatrix *)0x0,'\0'),
     this_00 != (FxSystem_c *)0x0)) {
    FxSystem_c::PlayAndKill(this_00);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5369a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 1 | `0x5369a0` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5369a0` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5369a4` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5369a4` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5369a4` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5369a4` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x5369a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 8 | `0x5369a4` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 9 | `0x5369ac` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5369ac` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5369ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5369b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5369b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x5369b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5369b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000011e, 8), (unique, 0x10000126, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5369b8` | **COPY** | `(unique, 0x1000011e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x5369b8` | **COPY** | `(unique, 0x10000126, 8)` | `(unique, 0x1000012e, 8)` | Direct copy/assignment of a value |
| 18 | `0x5369b8` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x5369bc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 20 | `0x5369bc` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5369bc` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5369bc` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x5369c0` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5369c0` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5369c0` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5369c0` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5369c0` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5369c0` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5369c0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 30 | `0x5369c0` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 31 | `0x5369c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 32 | `0x5369cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000013a, 4)` | Floating-point subtraction |
| 33 | `0x5369cc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4)` | Floating-point subtraction |
| 34 | `0x5369cc` | **CAST** | `(unique, 0x10000136, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 35 | `0x5369cc` | **CAST** | `(unique, 0x1000013a, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 36 | `0x5369cc` | **CAST** | `(unique, 0x1000013e, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 37 | `0x5369cc` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 38 | `0x5369d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x5369d4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 40 | `0x5369d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x5369d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x5369e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 43 | `0x5369e8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 44 | `0x5369e8` | **CBRANCH** | `` | `(ram, 0x536a20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x536a10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x1000002e, 8), (unique, 0x10000026, 8),...` | Direct function call |
| 46 | `0x536a10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x536a10` | **COPY** | `(unique, 0x10000026, 8)` | `(const, 0x84444c, 8)` | Direct copy/assignment of a value |
| 48 | `0x536a10` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x536a10` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x536a18` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x536a18` | **CBRANCH** | `` | `(ram, 0x536a20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x536a1c` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x536a1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x536a1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x536a1c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 56 | `0x536a20` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x536a20` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 58 | `0x536a20` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |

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
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x5064, 4) | ? | — | 352 | 358 | 6 |
| uVar5 | (register, 0x5060, 4) | ? | — | 351 | 356 | 5 |
| uVar4 | (register, 0x5044, 4) | ? | — | 343 | 359 | 16 |
| uVar3 | (register, 0x5040, 4) | ? | — | 342 | 357 | 15 |
| fVar2 | (register, 0x5000, 4) | ? | — | 57 | 78 | 21 |
| this_00 | (register, 0x4000, 8) | ? | — | 129 | 139 | 10 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 153 | 347 | 194 |
| pCVar1 | (unique, 0x1000011e, 8) | ? | — | 153 | 353 | 200 |
| pCVar1 | (unique, 0x10000126, 8) | ? | — | 153 | 354 | 201 |
| pos | (register, 0x4008, 8) | ? | — | 319 | 360 | 41 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pos | CVector * | 1 |
| this | Fx_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x5369b8 | PTRSUB@0x5369bc, PTRSUB@0x5369c0, PTRSUB@0x5369c0 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536994 | — |
| block_1 | BlockNode | B1 | 0x5369b8 | — |
| block_2 | BlockNode | B2 | 0x5369b8 | — |
| block_3 | BlockNode | B3 | 0x5369ec | — |
| block_4 | BlockNode | B4 | 0x536a1c | — |
| block_5 | BlockNode | B5 | 0x536a20 | — |
| stmt_0 | StmtNode | load | 0x5369a0 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5369a0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5369a0 | 2 |
| expr_5 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5369a4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5369a4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5369a4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5369a4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x5369a4 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5369a4 | 8 |
| expr_17 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5369ac | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5369ac | 10 |
| expr_21 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5369ac | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5369b0 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5369b4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5369b8 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x5369b8 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000011e, 8), (unique, 0x10000126, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5369b8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5369b8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5369b8 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x5369bc | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5369bc | 20 |
| expr_41 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5369bc | 21 |
| expr_43 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5369bc | 22 |
| expr_45 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5369c0 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5369c0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5369c0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5369c0 | 26 |
| expr_53 | ExprNode | (unique, 0x10000106, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5369c0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5369c0 | 28 |
| expr_57 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x5369c0 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_60 | StmtNode | load | 0x5369c0 | 30 |
| expr_61 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5369c8 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5369cc | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (unique, 0x10000136, 4), (unique, 0x1000013a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5369cc | 33 |
| expr_67 | ExprNode | (register, 0x5024, 4) (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5369cc | 34 |
| expr_69 | ExprNode | (unique, 0x10000136, 4) (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5369cc | 35 |
| expr_71 | ExprNode | (unique, 0x1000013a, 4) (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5369cc | 36 |
| expr_73 | ExprNode | (unique, 0x1000013e, 4) (register, 0x5064, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5369cc | 37 |
| expr_75 | ExprNode | (unique, 0x10000142, 4) (register, 0x5044, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5369d4 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5369d4 | 39 |
| expr_79 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5369d8 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5369d8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5369e0 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5369e8 | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x441c4000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x5369e8 | 44 |
| expr_89 | ExprNode | None (ram, 0x536a20, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | call | 0x536a10 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x1000002e, 8), (unique, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x536a10 | 46 |
| expr_93 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x81, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x536a10 | 47 |
| expr_95 | ExprNode | (unique, 0x10000026, 8) (const, 0x84444c, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x536a10 | 48 |
| expr_97 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x536a10 | 49 |
| expr_99 | ExprNode | (unique, 0x10000146, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x536a18 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x536a18 | 51 |
| expr_103 | ExprNode | None (ram, 0x536a20, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x536a1c | 52 |
| expr_105 | ExprNode | None (ram, 0x3263d0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | return | 0x536a1c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x536a1c | 54 |
| expr_109 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x536a1c | 55 |
| expr_111 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_112 | StmtNode | return | 0x536a20 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x536a20 | 57 |
| expr_115 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x536a20 | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5369a0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 1 | 0x5369a0 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5369a0 | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x5369a4 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5369a4 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x4, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x4, 8) | inferred |
| 5 | 0x5369a4 | (unique, 0x100000de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5369a4 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 7 | 0x5369a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 8 | 0x5369a4 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 9 | 0x5369ac | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 10 | 0x5369ac | (unique, 0x10000056, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5369ac | (unique, 0x23700, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5369b0 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 13 | 0x5369b4 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5369b8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5369b8 | (unique, 0x3b500, 8) = phi((unique, 0x1000011e, 8), (unique, 0x10000126, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000011e, 8), (unique, 0x10000126, 8) | inferred |
| 16 | 0x5369b8 | (unique, 0x1000011e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000011e, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x5369b8 | (unique, 0x10000126, 8) = copy((unique, 0x1000012e, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000012e, 8) | inferred |
| 18 | 0x5369b8 | (unique, 0x1000012e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012e, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x5369bc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 20 | 0x5369bc | (unique, 0x1000008e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x5369bc | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 22 | 0x5369bc | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 23 | 0x5369c0 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x5369c0 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 25 | 0x5369c0 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x4, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x4, 8) | inferred |
| 26 | 0x5369c0 | (unique, 0x10000106, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5369c0 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5369c0 | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 29 | 0x5369c0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 30 | 0x5369c0 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 31 | 0x5369c8 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x5369cc | (register, 0x5020, 4) = float_sub((unique, 0x10000136, 4), (unique, 0x1000013a, 4)) | (register, 0x5020, 4) | (unique, 0x10000136, 4), (unique, 0x1000013a, 4) | inferred |
| 33 | 0x5369cc | (register, 0x5024, 4) = float_sub((unique, 0x1000013e, 4), (unique, 0x10000142, 4)) | (register, 0x5024, 4) | (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | inferred |
| 34 | 0x5369cc | (unique, 0x10000136, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000136, 4) | (register, 0x5060, 4) | inferred |
| 35 | 0x5369cc | (unique, 0x1000013a, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000013a, 4) | (register, 0x5040, 4) | inferred |
| 36 | 0x5369cc | (unique, 0x1000013e, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000013e, 4) | (register, 0x5064, 4) | inferred |
| 37 | 0x5369cc | (unique, 0x10000142, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000142, 4) | (register, 0x5044, 4) | inferred |
| 38 | 0x5369d4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x5369d4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 40 | 0x5369d8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x5369d8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x5369e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 43 | 0x5369e8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x441c4000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x441c4000, 4) | inferred |
| 44 | 0x5369e8 | if ((unique, 0x2800, 1)) goto (ram, 0x536a20, 1) |  | (ram, 0x536a20, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x536a10 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x1000002e, 8), (unique, 0x10000026, 8), (unique, 0x10000146, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x1000002e, 8), (unique, 0x10000026, 8... | inferred |
| 46 | 0x536a10 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x81, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x81, 4) | inferred |
| 47 | 0x536a10 | (unique, 0x10000026, 8) = copy((const, 0x84444c, 8)) | (unique, 0x10000026, 8) | (const, 0x84444c, 8) | inferred |
| 48 | 0x536a10 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 49 | 0x536a10 | (unique, 0x10000146, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000146, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 50 | 0x536a18 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x536a18 | if ((unique, 0x31600, 1)) goto (ram, 0x536a20, 1) |  | (ram, 0x536a20, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x536a1c | (ram, 0x3263d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3263d0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x536a1c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x536a1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8b, 4) | inferred |
| 55 | 0x536a1c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 56 | 0x536a20 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x536a20 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 58 | 0x536a20 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x536994\n0x5369b8"]
    BB1["Block 1\n0x5369b8\n0x5369b8"]
    BB2["Block 2\n0x5369b8\n0x5369e8"]
    BB3["Block 3\n0x5369ec\n0x536a18"]
    BB4["Block 4\n0x536a1c\n0x536a1c"]
    BB5["Block 5\n0x536a20\n0x536a20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536994 | 0x5369b8 | 0 | 2 |
| 1 | 0x5369b8 | 0x5369b8 | 1 | 1 |
| 2 | 0x5369b8 | 0x5369e8 | 2 | 2 |
| 3 | 0x5369ec | 0x536a18 | 1 | 2 |
| 4 | 0x536a1c | 0x536a1c | 1 | 0 |
| 5 | 0x536a20 | 0x536a20 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x536994\n0x5369eb"]
    BB1["Block 1\n0x5369ec\n0x536a1b"]
    BB2["Block 2\n0x536a1c\n0x536a1f"]
    BB3["Block 3\n0x536a20\n0x536a23"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536994 | 0x5369eb | 22 |
| 1 | 0x5369ec | 0x536a1b | 12 |
| 2 | 0x536a1c | 0x536a1f | 1 |
| 3 | 0x536a20 | 0x536a23 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pos | CVector * |
| parameter | this | Fx_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| call_arg | callee: (ram, 0x3263d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TriggerWaterSplash["TriggerWaterSplash"]
    TriggerWaterSplash_caller["TriggerWaterSplash"]
    TriggerWaterSplash_caller --> TriggerWaterSplash
    CreateFxSystem_callee["CreateFxSystem"]
    TriggerWaterSplash -->|"call"| CreateFxSystem_callee
    PlayAndKill_callee["PlayAndKill"]
    TriggerWaterSplash -->|"call"| PlayAndKill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerWaterSplash` | `Fx_c` | `0x3280d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x536a10` | No | Yes | CreateFxSystem |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x536a1c` | No | Yes | PlayAndKill |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945118` | — | — | DATA | No | Yes |
| `0x3280dc` | Fx_c::TriggerWaterSplash | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873520` | — | — | INDIRECTION | No | Yes |
| `0x8bbcd0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | Fx_c::TriggerWaterSplash | Fx_c | DATA | Yes | Yes |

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

