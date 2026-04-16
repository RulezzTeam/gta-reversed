# Function: `TriggerWaterHydrant`

> **Qualified Name:** `Fx_c::TriggerWaterHydrant`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536504` |
| **Signature** | `void TriggerWaterHydrant(Fx_c * this, CVector * pos)` |
| **Return Type** | `void` |
| **Namespace** | `Fx_c` |
| **Class** | `Fx_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x536504` .. `0x536593` |

## Function Metadata

**Comment:**

fx.cpp:1311
DWARF DIE: 769b32
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void TriggerWaterHydrant(Fx_c * this, CVector * pos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x536504
 * Qualified namespace: Fx_c
 * Class / struct (namespace): Fx_c
 * Signature: void TriggerWaterHydrant(Fx_c * this, CVector * pos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: Fx_c * | Fx_c
 * TYPE: undefined4 | undefined4
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: float | float
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fx.cpp:1311
   DWARF DIE: 769b32
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void TriggerWaterHydrant(Fx_c * this, CVector * pos) */

void __thiscall Fx_c::TriggerWaterHydrant(Fx_c *this,CVector *pos)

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
                          (&g_fxMan,"water_hydrant",&pos->super_RwV3d,(RwMatrix *)0x0,'\0'),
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
| 0 | `0x536510` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 1 | `0x536510` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x536510` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000003e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x536514` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x536514` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x536514` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x536514` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(unique, 0x100000de, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x536514` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 8 | `0x536514` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100000e6, 8)` | Load value from memory address |
| 9 | `0x53651c` | **PTRSUB** | `(unique, 0x10000036, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x53651c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(unique, 0x10000036, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x53651c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000056, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x536520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x536524` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x536528` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x536528` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000011e, 8), (unique, 0x10000126, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x536528` | **COPY** | `(unique, 0x1000011e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 17 | `0x536528` | **COPY** | `(unique, 0x10000126, 8)` | `(unique, 0x1000012e, 8)` | Direct copy/assignment of a value |
| 18 | `0x536528` | **CAST** | `(unique, 0x1000012e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 19 | `0x53652c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100000be, 8)` | Load value from memory address |
| 20 | `0x53652c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x53652c` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x53652c` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x536530` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x536530` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x536530` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(unique, 0x100000f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x536530` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x536530` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x536530` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0x1000010e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x536530` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 30 | `0x536530` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000116, 8)` | Load value from memory address |
| 31 | `0x536538` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 32 | `0x53653c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000136, 4), (unique, 0x1000013a, 4)` | Floating-point subtraction |
| 33 | `0x53653c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000013e, 4), (unique, 0x10000142, 4)` | Floating-point subtraction |
| 34 | `0x53653c` | **CAST** | `(unique, 0x10000136, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 35 | `0x53653c` | **CAST** | `(unique, 0x1000013a, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 36 | `0x53653c` | **CAST** | `(unique, 0x1000013e, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 37 | `0x53653c` | **CAST** | `(unique, 0x10000142, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 38 | `0x536544` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 39 | `0x536544` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 40 | `0x536548` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 41 | `0x536548` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 42 | `0x536550` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 43 | `0x536558` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 44 | `0x536558` | **CBRANCH** | `` | `(ram, 0x536590, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 45 | `0x536580` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x1000002e, 8), (unique, 0x10000026, 8),...` | Direct function call |
| 46 | `0x536580` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x536580` | **COPY** | `(unique, 0x10000026, 8)` | `(const, 0x844422, 8)` | Direct copy/assignment of a value |
| 48 | `0x536580` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x536580` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x536588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x536588` | **CBRANCH** | `` | `(ram, 0x536590, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x53658c` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 53 | `0x53658c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 54 | `0x53658c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x53658c` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 56 | `0x536590` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 57 | `0x536590` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 58 | `0x536590` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |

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
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 153 | 347 | 194 |
| pCVar1 | (unique, 0x1000011e, 8) | ? | — | 153 | 353 | 200 |
| pCVar1 | (unique, 0x10000126, 8) | ? | — | 153 | 354 | 201 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| uVar3 | (register, 0x5040, 4) | ? | — | 342 | 357 | 15 |
| uVar4 | (register, 0x5044, 4) | ? | — | 343 | 359 | 16 |
| this_00 | (register, 0x4000, 8) | ? | — | 129 | 139 | 10 |
| fVar2 | (register, 0x5000, 4) | ? | — | 57 | 78 | 21 |
| uVar5 | (register, 0x5060, 4) | ? | — | 351 | 356 | 5 |
| pos | (register, 0x4008, 8) | ? | — | 319 | 360 | 41 |
| uVar6 | (register, 0x5064, 4) | ? | — | 352 | 358 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | Fx_c * | 1 |
| pos | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x536528 | PTRSUB@0x53652c, PTRSUB@0x536530, PTRSUB@0x536530 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 26

## Decompiler AST

Nodes: 125 | Edges: 124

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x536504 | — |
| block_1 | BlockNode | B1 | 0x536528 | — |
| block_2 | BlockNode | B2 | 0x536528 | — |
| block_3 | BlockNode | B3 | 0x53655c | — |
| block_4 | BlockNode | B4 | 0x53658c | — |
| block_5 | BlockNode | B5 | 0x536590 | — |
| stmt_0 | StmtNode | load | 0x536510 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x536510 | 1 |
| expr_3 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x536510 | 2 |
| expr_5 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000003e, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x536514 | 3 |
| expr_7 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x536514 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x536514 | 5 |
| expr_11 | ExprNode | (unique, 0x100000de, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x536514 | 6 |
| expr_13 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x100000de, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | load | 0x536514 | 7 |
| expr_15 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_16 | StmtNode | load | 0x536514 | 8 |
| expr_17 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100000e6, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53651c | 9 |
| expr_19 | ExprNode | (unique, 0x10000036, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x53651c | 10 |
| expr_21 | ExprNode | (unique, 0x10000056, 8) (unique, 0x10000036, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53651c | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000056, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x536520 | 12 |
| expr_25 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x536524 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x536528 | 14 |
| expr_29 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x536528 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000011e, 8), (unique, 0x10000126, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x536528 | 16 |
| expr_33 | ExprNode | (unique, 0x1000011e, 8) (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x536528 | 17 |
| expr_35 | ExprNode | (unique, 0x10000126, 8) (unique, 0x1000012e, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x536528 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x23700, 8) | — | — |
| stmt_38 | StmtNode | load | 0x53652c | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100000be, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53652c | 20 |
| expr_41 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x53652c | 21 |
| expr_43 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x53652c | 22 |
| expr_45 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x536530 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x536530 | 24 |
| expr_49 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x536530 | 25 |
| expr_51 | ExprNode | (unique, 0x100000fe, 8) (unique, 0x100000f6, 8), (const, 0x4, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x536530 | 26 |
| expr_53 | ExprNode | (unique, 0x10000106, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x536530 | 27 |
| expr_55 | ExprNode | (unique, 0x1000010e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x536530 | 28 |
| expr_57 | ExprNode | (unique, 0x10000116, 8) (unique, 0x1000010e, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | load | 0x536530 | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_60 | StmtNode | load | 0x536530 | 30 |
| expr_61 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000116, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x536538 | 31 |
| expr_63 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x53653c | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (unique, 0x10000136, 4), (unique, 0x1000013a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x53653c | 33 |
| expr_67 | ExprNode | (register, 0x5024, 4) (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x53653c | 34 |
| expr_69 | ExprNode | (unique, 0x10000136, 4) (register, 0x5060, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53653c | 35 |
| expr_71 | ExprNode | (unique, 0x1000013a, 4) (register, 0x5040, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x53653c | 36 |
| expr_73 | ExprNode | (unique, 0x1000013e, 4) (register, 0x5064, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x53653c | 37 |
| expr_75 | ExprNode | (unique, 0x10000142, 4) (register, 0x5044, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x536544 | 38 |
| expr_77 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x536544 | 39 |
| expr_79 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x536548 | 40 |
| expr_81 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x536548 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x536550 | 42 |
| expr_85 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x536558 | 43 |
| expr_87 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x441c4000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x536558 | 44 |
| expr_89 | ExprNode | None (ram, 0x536590, 1), (unique, 0x2800, 1) | — | — |
| stmt_90 | StmtNode | call | 0x536580 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (ram, 0x32fdb0, 8), (unique, 0x1000002e, 8), (unique, 0... | — | — |
| stmt_92 | StmtNode | assignment | 0x536580 | 46 |
| expr_93 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x81, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x536580 | 47 |
| expr_95 | ExprNode | (unique, 0x10000026, 8) (const, 0x844422, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x536580 | 48 |
| expr_97 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0xb06380, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x536580 | 49 |
| expr_99 | ExprNode | (unique, 0x10000146, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x536588 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x536588 | 51 |
| expr_103 | ExprNode | None (ram, 0x536590, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | call | 0x53658c | 52 |
| expr_105 | ExprNode | None (ram, 0x3263d0, 8), (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | return | 0x53658c | 53 |
| expr_107 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x53658c | 54 |
| expr_109 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x8b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x53658c | 55 |
| expr_111 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_112 | StmtNode | return | 0x536590 | 56 |
| expr_113 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x536590 | 57 |
| expr_115 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x536590 | 58 |
| expr_117 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x536510 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 1 | 0x536510 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 2 | 0x536510 | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000003e, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000003e, 8), (const, 0x0, 8) | inferred |
| 3 | 0x536514 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x536514 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x4, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x4, 8) | inferred |
| 5 | 0x536514 | (unique, 0x100000de, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 6 | 0x536514 | (unique, 0x100000e6, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x8, 8)) | (unique, 0x100000e6, 8) | (unique, 0x100000de, 8), (const, 0x8, 8) | inferred |
| 7 | 0x536514 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 8 | 0x536514 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100000e6, 8) | exact |
| 9 | 0x53651c | (unique, 0x10000036, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000036, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 10 | 0x53651c | (unique, 0x10000056, 8) = ptrsub((unique, 0x10000036, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (unique, 0x10000036, 8), (const, 0x0, 8) | inferred |
| 11 | 0x53651c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000056, 8), (const, 0x8, 8) | inferred |
| 12 | 0x536520 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 13 | 0x536524 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 14 | 0x536528 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 15 | 0x536528 | (unique, 0x3b500, 8) = phi((unique, 0x1000011e, 8), (unique, 0x10000126, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000011e, 8), (unique, 0x10000126, 8) | inferred |
| 16 | 0x536528 | (unique, 0x1000011e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000011e, 8) | (unique, 0x23700, 8) | inferred |
| 17 | 0x536528 | (unique, 0x10000126, 8) = copy((unique, 0x1000012e, 8)) | (unique, 0x10000126, 8) | (unique, 0x1000012e, 8) | inferred |
| 18 | 0x536528 | (unique, 0x1000012e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000012e, 8) | (unique, 0x23700, 8) | inferred |
| 19 | 0x53652c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100000be, 8) | exact |
| 20 | 0x53652c | (unique, 0x1000008e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 21 | 0x53652c | (unique, 0x100000a6, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 22 | 0x53652c | (unique, 0x100000be, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 23 | 0x536530 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 24 | 0x536530 | (unique, 0x100000f6, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x100000f6, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 25 | 0x536530 | (unique, 0x100000fe, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x4, 8)) | (unique, 0x100000fe, 8) | (unique, 0x100000f6, 8), (const, 0x4, 8) | inferred |
| 26 | 0x536530 | (unique, 0x10000106, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 27 | 0x536530 | (unique, 0x1000010e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 28 | 0x536530 | (unique, 0x10000116, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x8, 8)) | (unique, 0x10000116, 8) | (unique, 0x1000010e, 8), (const, 0x8, 8) | inferred |
| 29 | 0x536530 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 30 | 0x536530 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000116, 8) | exact |
| 31 | 0x536538 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 32 | 0x53653c | (register, 0x5020, 4) = float_sub((unique, 0x10000136, 4), (unique, 0x1000013a, 4)) | (register, 0x5020, 4) | (unique, 0x10000136, 4), (unique, 0x1000013a, 4) | inferred |
| 33 | 0x53653c | (register, 0x5024, 4) = float_sub((unique, 0x1000013e, 4), (unique, 0x10000142, 4)) | (register, 0x5024, 4) | (unique, 0x1000013e, 4), (unique, 0x10000142, 4) | inferred |
| 34 | 0x53653c | (unique, 0x10000136, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000136, 4) | (register, 0x5060, 4) | inferred |
| 35 | 0x53653c | (unique, 0x1000013a, 4) = cast((register, 0x5040, 4)) | (unique, 0x1000013a, 4) | (register, 0x5040, 4) | inferred |
| 36 | 0x53653c | (unique, 0x1000013e, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000013e, 4) | (register, 0x5064, 4) | inferred |
| 37 | 0x53653c | (unique, 0x10000142, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000142, 4) | (register, 0x5044, 4) | inferred |
| 38 | 0x536544 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 39 | 0x536544 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 40 | 0x536548 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 41 | 0x536548 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 42 | 0x536550 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 43 | 0x536558 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x441c4000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x441c4000, 4) | inferred |
| 44 | 0x536558 | if ((unique, 0x2800, 1)) goto (ram, 0x536590, 1) |  | (ram, 0x536590, 1), (unique, 0x2800, 1) | inferred |
| 45 | 0x536580 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x1000002e, 8), (unique, 0x10000026, 8), (unique, 0x10000146, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x1000002e, 8), (unique, 0x10000026, 8... | inferred |
| 46 | 0x536580 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x81, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x81, 4) | inferred |
| 47 | 0x536580 | (unique, 0x10000026, 8) = copy((const, 0x844422, 8)) | (unique, 0x10000026, 8) | (const, 0x844422, 8) | inferred |
| 48 | 0x536580 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 49 | 0x536580 | (unique, 0x10000146, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x10000146, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 50 | 0x536588 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x536588 | if ((unique, 0x31600, 1)) goto (ram, 0x536590, 1) |  | (ram, 0x536590, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x53658c | (ram, 0x3263d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3263d0, 8), (register, 0x4000, 8) | inferred |
| 53 | 0x53658c | return  |  | (const, 0x0, 8) | inferred |
| 54 | 0x53658c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8b, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8b, 4) | inferred |
| 55 | 0x53658c | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 56 | 0x536590 | return  |  | (const, 0x0, 8) | inferred |
| 57 | 0x536590 | (ram, 0xcba8e8, 8) = copy((ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8) | inferred |
| 58 | 0x536590 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x536504\n0x536528"]
    BB1["Block 1\n0x536528\n0x536528"]
    BB2["Block 2\n0x536528\n0x536558"]
    BB3["Block 3\n0x53655c\n0x536588"]
    BB4["Block 4\n0x53658c\n0x53658c"]
    BB5["Block 5\n0x536590\n0x536590"]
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
| 0 | 0x536504 | 0x536528 | 0 | 2 |
| 1 | 0x536528 | 0x536528 | 1 | 1 |
| 2 | 0x536528 | 0x536558 | 2 | 2 |
| 3 | 0x53655c | 0x536588 | 1 | 2 |
| 4 | 0x53658c | 0x53658c | 1 | 0 |
| 5 | 0x536590 | 0x536590 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x536504\n0x53655b"]
    BB1["Block 1\n0x53655c\n0x53658b"]
    BB2["Block 2\n0x53658c\n0x53658f"]
    BB3["Block 3\n0x536590\n0x536593"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x536504 | 0x53655b | 22 |
| 1 | 0x53655c | 0x53658b | 12 |
| 2 | 0x53658c | 0x53658f | 1 |
| 3 | 0x536590 | 0x536593 | 1 |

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
| parameter | this | Fx_c * |
| parameter | pos | CVector * |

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
    TriggerWaterHydrant["TriggerWaterHydrant"]
    TriggerWaterHydrant_caller["TriggerWaterHydrant"]
    TriggerWaterHydrant_caller --> TriggerWaterHydrant
    CreateFxSystem_callee["CreateFxSystem"]
    TriggerWaterHydrant -->|"call"| CreateFxSystem_callee
    PlayAndKill_callee["PlayAndKill"]
    TriggerWaterHydrant -->|"call"| PlayAndKill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TriggerWaterHydrant` | `Fx_c` | `0x3287b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x536580` | No | Yes | CreateFxSystem |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x53658c` | No | Yes | PlayAndKill |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945488` | — | — | DATA | No | Yes |
| `0x3287bc` | Fx_c::TriggerWaterHydrant | Fx_c | COMPUTED_CALL | Yes | Yes |
| `0x873500` | — | — | INDIRECTION | No | Yes |
| `0x8bbc38` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | Fx_c::TriggerWaterHydrant | Fx_c | DATA | Yes | Yes |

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

