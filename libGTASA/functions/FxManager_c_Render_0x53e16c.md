# Function: `Render`

> **Qualified Name:** `FxManager_c::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e16c` |
| **Signature** | `void Render(FxManager_c * this, RwCamera * camPtr, bool8 doHeatHaze)` |
| **Return Type** | `void` |
| **Namespace** | `FxManager_c` |
| **Class** | `FxManager_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x53e16c` .. `0x53e227` |

## Function Metadata

**Comment:**

fxManager.cpp:411
DWARF DIE: 7839ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(FxManager_c * this, RwCamera * camPtr, bool8 doHeatHaze)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x53e16c
 * Qualified namespace: FxManager_c
 * Class / struct (namespace): FxManager_c
 * Signature: void Render(FxManager_c * this, RwCamera * camPtr, bool8 doHeatHaze)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RwRenderStateSet @ 0x321f40 | (global)
 * CALLEE: Render @ 0x320c20 | FxSystemBP_c
 * TYPE: FxSystemBP_c * | FxSystemBP_c
 * TYPE: RwCamera * | RwCamera
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: FxManager_c * | FxManager_c
 * TYPE: float | float
 */

/* fxManager.cpp:411
   DWARF DIE: 7839ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(FxManager_c * this, RwCamera * camPtr, bool8 doHeatHaze) */

void __thiscall FxManager_c::Render(FxManager_c *this,RwCamera *camPtr,bool8 doHeatHaze)

{
  float fVar1;
  FxSystemBP_c *this_00;
  
                    /* Unresolved local var: float brightness@[???]
                       Unresolved local var: FxSystemBP_c * fxSysBPPtr@[???] */
  fVar1 = CCustomBuildingDNPipeline::m_fDNBalanceParam;
                    /* Begin: inline float cbrGetDayNightBalanceParam(void)
                       Begin: inline float GetDayNightBalanceParam(void)
                       Begin: inline float GetDNBalanceParam(void) */
  this->m_foundHeatHazeInfo = '\0';
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x0);
  RwRenderStateSet(rwRENDERSTATEALPHATESTFUNCTIONREF,(void *)0x0);
  this_00 = (FxSystemBP_c *)(this->m_fxSystemBPList).m_head;
  if (this_00 != (FxSystemBP_c *)0x0) {
    do {
      FxSystemBP_c::Render(this_00,camPtr,(1.0 - fVar1) * 0.6 + 0.4,doHeatHaze);
      this_00 = (FxSystemBP_c *)(this_00->super_ListItem_c).m_next;
    } while (this_00 != (FxSystemBP_c *)0x0);
  }
  RwRenderStateSet(rwRENDERSTATEZWRITEENABLE,(void *)0x1);
  RwRenderStateSet(rwRENDERSTATEZTESTENABLE,(void *)0x1);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x53e16c` | **COPY** | `(unique, 0x10000067, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |
| 1 | `0x53e1a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2 | `0x53e1a0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x53e1a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x53e1a4` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 5 | `0x53e1a4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x53e1b0` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8)` | Direct function call |
| 7 | `0x53e1b0` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x53e1bc` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8)` | Direct function call |
| 9 | `0x53e1bc` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x53e1c0` | **LOAD** | `(unique, 0x1000006b, 8)` | `(const, 0x1b1, 4), (unique, 0x10000057, 8)` | Load value from memory address |
| 11 | `0x53e1c0` | **PTRSUB** | `(unique, 0x1000003f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x53e1c0` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(unique, 0x1000003f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x53e1c0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000006b, 8)` | Type cast without changing bit representation |
| 14 | `0x53e1c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 15 | `0x53e1c4` | **CBRANCH** | `` | `(ram, 0x53e200, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 16 | `0x53e1dc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (unique, 0x10000067, 4)` | Floating-point subtraction |
| 17 | `0x53e1e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 18 | `0x53e1e0` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(unique, 0x176400, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 19 | `0x53e1e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x53e1e4` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x53e1f4` | **CALL** | `` | `(ram, 0x320c20, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 22 | `0x53e1f4` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x53e1f8` | **LOAD** | `(unique, 0x10000073, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x53e1f8` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x53e1f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000047, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x53e1f8` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000073, 8)` | Type cast without changing bit representation |
| 27 | `0x53e1fc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x53e1fc` | **CBRANCH** | `` | `(ram, 0x53e1e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x53e200` | **MULTIEQUAL** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x53e208` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8)` | Direct function call |
| 31 | `0x53e208` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x53e224` | **CALL** | `` | `(ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8)` | Direct function call |
| 33 | `0x53e224` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 34 | `0x53e224` | **INDIRECT** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x53e224` | **COPY** | `(ram, 0x95ebbc, 4)` | `(ram, 0x95ebbc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x40a8, 8) | ? | — | 92 | 479 | 387 |
| this_00 | (register, 0x40a8, 8) | ? | — | 57 | 484 | 427 |
| this_00 | (register, 0x40a8, 8) | ? | — | 95 | 485 | 390 |
| camPtr | (register, 0x4008, 8) | ? | — | 92 | 92 | 0 |
| doHeatHaze | (register, 0x4010, 1) | ? | — | 92 | 92 | 0 |
| this | (register, 0x4000, 8) | ? | — | 477 | 478 | 1 |
| fVar1 | (unique, 0x10000067, 4) | ? | — | 78 | 483 | 405 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| camPtr | RwCamera * | 1 |
| doHeatHaze | typedef bool8 uchar | 1 |
| this | FxManager_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a8, 8) | 0x53e1e4 | CALL@0x53e1f4, PTRSUB@0x53e1f8 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 15

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x53e16c | — |
| block_1 | BlockNode | B1 | 0x53e1c8 | — |
| block_2 | BlockNode | B2 | 0x53e1e4 | — |
| block_3 | BlockNode | B3 | 0x53e200 | — |
| stmt_0 | StmtNode | assignment | 0x53e16c | 0 |
| expr_1 | ExprNode | (unique, 0x10000067, 4) (ram, 0x95ebbc, 4) | — | — |
| stmt_2 | StmtNode | store | 0x53e1a0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x53e1a0 | 2 |
| expr_5 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x2a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x53e1a0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_8 | StmtNode | call | 0x53e1a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x53e1a4 | 5 |
| expr_11 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x2c, 4) | — | — |
| stmt_12 | StmtNode | call | 0x53e1b0 | 6 |
| expr_13 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x53e1b0 | 7 |
| expr_15 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | call | 0x53e1bc | 8 |
| expr_17 | ExprNode | None (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x53e1bc | 9 |
| expr_19 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | load | 0x53e1c0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000006b, 8) (const, 0x1b1, 4), (unique, 0x10000057, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x53e1c0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000003f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x53e1c0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000057, 8) (unique, 0x1000003f, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x53e1c0 | 13 |
| expr_27 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000006b, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x53e1c4 | 14 |
| expr_29 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | branch | 0x53e1c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x53e200, 1), (unique, 0x31600, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x53e1dc | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (const, 0x3f800000, 4), (unique, 0x10000067, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x53e1e0 | 17 |
| expr_35 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x53e1e0 | 18 |
| expr_37 | ExprNode | (register, 0x5100, 4) (unique, 0x176400, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x53e1e4 | 19 |
| expr_39 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x53e1e4 | 20 |
| expr_41 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_42 | StmtNode | call | 0x53e1f4 | 21 |
| expr_43 | ExprNode | None (ram, 0x320c20, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_44 | StmtNode | assignment | 0x53e1f4 | 22 |
| expr_45 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x5c, 4) | — | — |
| stmt_46 | StmtNode | load | 0x53e1f8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000073, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x53e1f8 | 24 |
| expr_49 | ExprNode | (unique, 0x10000047, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x53e1f8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000047, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x53e1f8 | 26 |
| expr_53 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000073, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x53e1fc | 27 |
| expr_55 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x53e1fc | 28 |
| expr_57 | ExprNode | None (ram, 0x53e1e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x53e200 | 29 |
| expr_59 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | — | — |
| stmt_60 | StmtNode | call | 0x53e208 | 30 |
| expr_61 | ExprNode | None (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x53e208 | 31 |
| expr_63 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x64, 4) | — | — |
| stmt_64 | StmtNode | call | 0x53e224 | 32 |
| expr_65 | ExprNode | None (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | return | 0x53e224 | 33 |
| expr_67 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x53e224 | 34 |
| expr_69 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4), (const, 0x7d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x53e224 | 35 |
| expr_71 | ExprNode | (ram, 0x95ebbc, 4) (ram, 0x95ebbc, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x53e16c | (unique, 0x10000067, 4) = copy((ram, 0x95ebbc, 4)) | (unique, 0x10000067, 4) | (ram, 0x95ebbc, 4) | inferred |
| 1 | 0x53e1a0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 2 | 0x53e1a0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2a, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2a, 4) | inferred |
| 3 | 0x53e1a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 4 | 0x53e1a4 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 5 | 0x53e1a4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x2c, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x2c, 4) | inferred |
| 6 | 0x53e1b0 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x0, 8) | inferred |
| 7 | 0x53e1b0 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x30, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x30, 4) | inferred |
| 8 | 0x53e1bc | (ram, 0x321f40, 8)((const, 0x1e, 4), (const, 0x0, 8)) |  | (ram, 0x321f40, 8), (const, 0x1e, 4), (const, 0x0, 8) | inferred |
| 9 | 0x53e1bc | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x36, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x36, 4) | inferred |
| 10 | 0x53e1c0 | (unique, 0x1000006b, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000006b, 8) | (const, 0x1b1, 4), (unique, 0x10000057, 8) | exact |
| 11 | 0x53e1c0 | (unique, 0x1000003f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x53e1c0 | (unique, 0x10000057, 8) = ptrsub((unique, 0x1000003f, 8), (const, 0x0, 8)) | (unique, 0x10000057, 8) | (unique, 0x1000003f, 8), (const, 0x0, 8) | inferred |
| 13 | 0x53e1c0 | (register, 0x40a8, 8) = cast((unique, 0x1000006b, 8)) | (register, 0x40a8, 8) | (unique, 0x1000006b, 8) | inferred |
| 14 | 0x53e1c4 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 15 | 0x53e1c4 | if ((unique, 0x31600, 1)) goto (ram, 0x53e200, 1) |  | (ram, 0x53e200, 1), (unique, 0x31600, 1) | inferred |
| 16 | 0x53e1dc | (register, 0x5040, 4) = float_sub((const, 0x3f800000, 4), (unique, 0x10000067, 4)) | (register, 0x5040, 4) | (const, 0x3f800000, 4), (unique, 0x10000067, 4) | inferred |
| 17 | 0x53e1e0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (const, 0x3f19999a, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (const, 0x3f19999a, 4) | inferred |
| 18 | 0x53e1e0 | (register, 0x5100, 4) = float_add((unique, 0x176400, 4), (const, 0x3ecccccd, 4)) | (register, 0x5100, 4) | (unique, 0x176400, 4), (const, 0x3ecccccd, 4) | inferred |
| 19 | 0x53e1e4 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 20 | 0x53e1e4 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 21 | 0x53e1f4 | (ram, 0x320c20, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (register, 0x5100, 4), (register, 0x4010, 1)) |  | (ram, 0x320c20, 8), (register, 0x40a8, 8), (register, 0x4008, 8), (... | inferred |
| 22 | 0x53e1f4 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x5c, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x5c, 4) | inferred |
| 23 | 0x53e1f8 | (unique, 0x10000073, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000073, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x53e1f8 | (unique, 0x10000047, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000047, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 25 | 0x53e1f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000047, 8), (const, 0x8, 8) | inferred |
| 26 | 0x53e1f8 | (register, 0x40a8, 8) = cast((unique, 0x10000073, 8)) | (register, 0x40a8, 8) | (unique, 0x10000073, 8) | inferred |
| 27 | 0x53e1fc | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x53e1fc | if ((unique, 0x31400, 1)) goto (ram, 0x53e1e4, 1) |  | (ram, 0x53e1e4, 1), (unique, 0x31400, 1) | inferred |
| 29 | 0x53e200 | (ram, 0x95ebbc, 4) = phi((ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (ram, 0x95ebbc, 4) | inferred |
| 30 | 0x53e208 | (ram, 0x321f40, 8)((const, 0x8, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x8, 4), (const, 0x1, 8) | inferred |
| 31 | 0x53e208 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x64, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x64, 4) | inferred |
| 32 | 0x53e224 | (ram, 0x321f40, 8)((const, 0x6, 4), (const, 0x1, 8)) |  | (ram, 0x321f40, 8), (const, 0x6, 4), (const, 0x1, 8) | inferred |
| 33 | 0x53e224 | return  |  | (const, 0x0, 8) | inferred |
| 34 | 0x53e224 | (ram, 0x95ebbc, 4) = indirect((ram, 0x95ebbc, 4), (const, 0x7d, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4), (const, 0x7d, 4) | inferred |
| 35 | 0x53e224 | (ram, 0x95ebbc, 4) = copy((ram, 0x95ebbc, 4)) | (ram, 0x95ebbc, 4) | (ram, 0x95ebbc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53e16c\n0x53e1c4"]
    BB1["Block 1\n0x53e1c8\n0x53e1e0"]
    BB2["Block 2\n0x53e1e4\n0x53e1fc"]
    BB3["Block 3\n0x53e200\n0x53e224"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e16c | 0x53e1c4 | 0 | 2 |
| 1 | 0x53e1c8 | 0x53e1e0 | 1 | 1 |
| 2 | 0x53e1e4 | 0x53e1fc | 2 | 2 |
| 3 | 0x53e200 | 0x53e224 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x53e16c\n0x53e1c7"]
    BB1["Block 1\n0x53e1c8\n0x53e1e3"]
    BB2["Block 2\n0x53e1e4\n0x53e1ff"]
    BB3["Block 3\n0x53e200\n0x53e227"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x53e16c | 0x53e1c7 | 23 |
| 1 | 0x53e1c8 | 0x53e1e3 | 7 |
| 2 | 0x53e1e4 | 0x53e1ff | 7 |
| 3 | 0x53e200 | 0x53e227 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | camPtr | RwCamera * |
| parameter | doHeatHaze | typedef bool8 uchar |
| parameter | this | FxManager_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x320c20, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| call_arg | callee: (ram, 0x321f40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_caller["Render"]
    Render_caller --> Render
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
    RwRenderStateSet_callee["RwRenderStateSet"]
    Render -->|"call"| RwRenderStateSet_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Render` | `FxManager_c` | `0x324cb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x53e1a4` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x53e1b0` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x53e1bc` | No | Yes | RwRenderStateSet |
| `Render` | `FxSystemBP_c` | `0x320c20` | `0x53e1f4` | No | Yes | Render |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x53e208` | No | Yes | RwRenderStateSet |
| `RwRenderStateSet` | `—` | `0x321f40` | `0x53e224` | No | Yes | RwRenderStateSet |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943708` | — | — | DATA | No | Yes |
| `0x324cbc` | FxManager_c::Render | FxManager_c | COMPUTED_CALL | Yes | Yes |
| `0x873cb0` | — | — | INDIRECTION | No | Yes |
| `0x8bd930` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | FxManager_c::Render | FxManager_c | WRITE | Yes | Yes |

## Class Context: `FxManager_c`

```mermaid
classDiagram
    class FxManager_c {
        List_c m_fxSystemBPList
        List_c m_fxSystemList
        FxEmitterPrt_c * m_emitterParticles
        List_c m_emitterParticleList
        int32 m_txdIndex
        DestroyAllFxSystems()
        LoadFxProject()
        SetWindData()
        CreateFxSystem()
        FxRwMatrixCreate()
    }
    note "No inheritance relations found"
```

