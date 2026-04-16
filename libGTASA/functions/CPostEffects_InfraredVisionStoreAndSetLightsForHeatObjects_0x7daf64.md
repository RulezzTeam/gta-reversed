# Function: `InfraredVisionStoreAndSetLightsForHeatObjects`

> **Qualified Name:** `CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7daf64` |
| **Signature** | `void InfraredVisionStoreAndSetLightsForHeatObjects(CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CPostEffects` |
| **Class** | `CPostEffects` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 47 |
| **Body Range** | `0x7daf64` .. `0x7db01f` |

## Function Metadata

**Comment:**

PostEffects.cpp:4090
DWARF DIE: 1260f0e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7daf64
 * Qualified namespace: CPostEffects
 * Class / struct (namespace): CPostEffects
 * Signature: void InfraredVisionStoreAndSetLightsForHeatObjects(CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: StoreAndSetLightsForInfraredVisionHeatObjects @ 0x32ad20 | (global)
 * TYPE: int | int
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PostEffects.cpp:4090
   DWARF DIE: 1260f0e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects(CPed *pPed)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  RwReal RVar5;
  
  uVar4 = m_fInfraredVisionHeatObjectCol._8_8_;
                    /* Unresolved local var: RwRGBAReal fOriginalColor@[???] */
  uVar3 = m_fInfraredVisionHeatObjectCol._0_8_;
  if ((m_bInfraredVision) && (!m_bInCutscene)) {
    if (pPed->m_nPedState == PED_DEAD) {
                    /* Begin: lexical_block_1
                       Unresolved local var: Int32 deathTime@[???]
                       Unresolved local var: float fColorChanger@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      iVar2 = CTimer::m_snTimeInMilliseconds - pPed->m_nTimeOfDeath;
      iVar1 = -iVar2;
      if (-1 < iVar2) {
        iVar1 = iVar2;
      }
      m_fInfraredVisionHeatObjectCol.red =
           m_fInfraredVisionHeatObjectCol.red - (float)iVar1 / 10000.0;
      if (m_fInfraredVisionHeatObjectCol.red <= 0.0) {
        m_fInfraredVisionHeatObjectCol.red = 0.0;
      }
      RVar5 = (RwReal)NEON_fminnm(m_fInfraredVisionHeatObjectCol.blue + (float)iVar1 / 10000.0,
                                  0x3f800000);
      m_fInfraredVisionHeatObjectCol.green = 0.0;
      m_fInfraredVisionHeatObjectCol.blue = RVar5;
    }
    StoreAndSetLightsForInfraredVisionHeatObjects();
  }
  m_fInfraredVisionHeatObjectCol._0_8_ = uVar3;
  m_fInfraredVisionHeatObjectCol._8_8_ = uVar4;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7daf64` | **COPY** | `(unique, 0x10000056, 8)` | `(ram, 0x98eba4, 8)` | Direct copy/assignment of a value |
| 1 | `0x7daf64` | **COPY** | `(unique, 0x1000005e, 8)` | `(ram, 0x98ebac, 8)` | Direct copy/assignment of a value |
| 2 | `0x7daf70` | **CBRANCH** | `` | `(ram, 0x7db01c, 1), (ram, 0xdea6b4, 1)` | Conditional branch based on boolean condition |
| 3 | `0x7daf80` | **BOOL_NEGATE** | `(unique, 0x31300, 1)` | `(ram, 0xdea6a3, 1)` | Boolean NOT (logical negation) |
| 4 | `0x7daf80` | **CBRANCH** | `` | `(ram, 0x7db01c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7dafa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x7dafa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7dafa8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 8 | `0x7dafac` | **CBRANCH** | `` | `(ram, 0x7db004, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7dafb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x7dafb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7dafc8` | **SUBPIECE** | `(ram, 0x98eba4, 4)` | `(ram, 0x98eba4, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7dafcc` | **SUBPIECE** | `(ram, 0x98ebac, 4)` | `(ram, 0x98ebac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x7dafd4` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(ram, 0xcdc558, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 14 | `0x7dafd4` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (unique, 0x7b600, 4)` | Signed integer less-than (<) |
| 15 | `0x7dafd8` | **INT_2COMP** | `(unique, 0x39c00, 4)` | `(unique, 0x7b600, 4)` | Two's complement negation (unary minus) |
| 16 | `0x7dafd8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7dafd8` | **MULTIEQUAL** | `(unique, 0x39c00, 4)` | `(unique, 0x10000066, 4), (unique, 0x1000006a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7dafd8` | **COPY** | `(unique, 0x10000066, 4)` | `(unique, 0x39c00, 4)` | Direct copy/assignment of a value |
| 19 | `0x7dafd8` | **COPY** | `(unique, 0x1000006a, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 20 | `0x7dafdc` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(unique, 0x39c00, 4)` | P-code operation |
| 21 | `0x7dafe0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (const, 0x461c4000, 4)` | Floating-point division |
| 22 | `0x7dafe4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(ram, 0x98eba4, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 23 | `0x7dafe8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0x98ebac, 4), (register, 0x5000, 4)` | Floating-point addition |
| 24 | `0x7daff0` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 25 | `0x7daff0` | **CBRANCH** | `` | `(ram, 0x7daff4, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x7daff0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 27 | `0x7daff4` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x7daff8` | **CALLOTHER** | `(unique, 0x1000006e, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 29 | `0x7daff8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000006e, 4)` | Type cast without changing bit representation |
| 30 | `0x7daffc` | **PIECE** | `(ram, 0x98eba4, 8)` | `(ram, 0x98eba8, 4), (ram, 0x98eba4, 4)` | Concatenate two values into a larger one |
| 31 | `0x7daffc` | **COPY** | `(ram, 0x98eba8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x7daffc` | **COPY** | `(ram, 0x98eba4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 33 | `0x7db000` | **SUBPIECE** | `(ram, 0x98ebb0, 4)` | `(ram, 0x98ebac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x7db000` | **PIECE** | `(ram, 0x98ebac, 8)` | `(ram, 0x98ebb0, 4), (ram, 0x98ebac, 4)` | Concatenate two values into a larger one |
| 35 | `0x7db000` | **COPY** | `(ram, 0x98ebac, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 36 | `0x7db004` | **CALL** | `` | `(ram, 0x32ad20, 8)` | Direct function call |
| 37 | `0x7db004` | **INDIRECT** | `(ram, 0x98eba4, 8)` | `(ram, 0x98eba4, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7db004` | **MULTIEQUAL** | `(ram, 0x98eba4, 8)` | `(ram, 0x98eba4, 8), (ram, 0x98eba4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7db004` | **INDIRECT** | `(ram, 0x98ebac, 8)` | `(ram, 0x98ebac, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7db004` | **MULTIEQUAL** | `(ram, 0x98ebac, 8)` | `(ram, 0x98ebac, 8), (ram, 0x98ebac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x7db004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x7db004` | **INDIRECT** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x7db004` | **INDIRECT** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7db01c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x7db01c` | **COPY** | `(ram, 0x98eba4, 8)` | `(unique, 0x10000056, 8)` | Direct copy/assignment of a value |
| 46 | `0x7db01c` | **COPY** | `(ram, 0x98ebac, 8)` | `(unique, 0x1000005e, 8)` | Direct copy/assignment of a value |
| 47 | `0x7db01c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 48 | `0x7db01c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7db01c` | **COPY** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1)` | Direct copy/assignment of a value |
| 50 | `0x7db01c` | **MULTIEQUAL** | `(ram, 0xdea6a3, 1)` | `(ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x7db01c` | **COPY** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1)` | Direct copy/assignment of a value |
| 52 | `0x7db01c` | **MULTIEQUAL** | `(ram, 0xdea6b4, 1)` | `(ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| FLOAT_DIV | Floating-point division |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x39c00, 4) | ? | — | 102 | 208 | 106 |
| iVar1 | (unique, 0x10000066, 4) | ? | — | 208 | 423 | 215 |
| iVar1 | (unique, 0x1000006a, 4) | ? | — | 208 | 424 | 216 |
| RVar5 | (register, 0x5000, 4) | ? | — | 420 | 425 | 5 |
| uVar4 | (unique, 0x1000005e, 8) | ? | — | 403 | 422 | 19 |
| uVar3 | (unique, 0x10000056, 8) | ? | — | 396 | 421 | 25 |
| iVar2 | (unique, 0x7b600, 4) | ? | — | 90 | 424 | 334 |
| pPed | (register, 0x4000, 8) | ? | — | 416 | 417 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x39c00, 4) | 0x7dafd8 | INT2FLOAT@0x7dafdc |

### SSA Def-Use Graph

Nodes: 8 | Edges: 18

## Decompiler AST

Nodes: 117 | Edges: 116

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7daf64 | — |
| block_1 | BlockNode | B1 | 0x7daf74 | — |
| block_2 | BlockNode | B2 | 0x7daf84 | — |
| block_3 | BlockNode | B3 | 0x7dafb0 | — |
| block_4 | BlockNode | B4 | 0x7dafd8 | — |
| block_5 | BlockNode | B5 | 0x7dafd8 | — |
| block_6 | BlockNode | B6 | 0x7daff0 | — |
| block_7 | BlockNode | B7 | 0x7daff4 | — |
| block_8 | BlockNode | B8 | 0x7db004 | — |
| block_9 | BlockNode | B9 | 0x7db01c | — |
| stmt_0 | StmtNode | assignment | 0x7daf64 | 0 |
| expr_1 | ExprNode | (unique, 0x10000056, 8) (ram, 0x98eba4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7daf64 | 1 |
| expr_3 | ExprNode | (unique, 0x1000005e, 8) (ram, 0x98ebac, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x7daf70 | 2 |
| expr_5 | ExprNode | None (ram, 0x7db01c, 1), (ram, 0xdea6b4, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x7daf80 | 3 |
| expr_7 | ExprNode | (unique, 0x31300, 1) (ram, 0xdea6a3, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7daf80 | 4 |
| expr_9 | ExprNode | None (ram, 0x7db01c, 1), (unique, 0x31300, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7dafa4 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dafa4 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dafa8 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x7dafac | 8 |
| expr_17 | ExprNode | None (ram, 0x7db004, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x7dafb8 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7dafb8 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x92c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dafc8 | 11 |
| expr_23 | ExprNode | (ram, 0x98eba4, 4) (ram, 0x98eba4, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dafcc | 12 |
| expr_25 | ExprNode | (ram, 0x98ebac, 4) (ram, 0x98ebac, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7dafd4 | 13 |
| expr_27 | ExprNode | (unique, 0x7b600, 4) (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dafd4 | 14 |
| expr_29 | ExprNode | (register, 0x107, 1) (const, 0xffffffff, 4), (unique, 0x7b600, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dafd8 | 15 |
| expr_31 | ExprNode | (unique, 0x39c00, 4) (unique, 0x7b600, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7dafd8 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7dafd8 | 17 |
| expr_35 | ExprNode | (unique, 0x39c00, 4) (unique, 0x10000066, 4), (unique, 0x1000006a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7dafd8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000066, 4) (unique, 0x39c00, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7dafd8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006a, 4) (unique, 0x7b600, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7dafdc | 20 |
| expr_41 | ExprNode | (register, 0x5060, 4) (unique, 0x39c00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7dafe0 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (register, 0x5060, 4), (const, 0x461c4000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7dafe4 | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (ram, 0x98eba4, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7dafe8 | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (ram, 0x98ebac, 4), (register, 0x5000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7daff0 | 24 |
| expr_49 | ExprNode | (unique, 0x177b00, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x7daff0 | 25 |
| expr_51 | ExprNode | None (ram, 0x7daff4, 1), (unique, 0x177b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7daff0 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x7daff4 | 27 |
| expr_55 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_56 | StmtNode | call | 0x7daff8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006e, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f... | — | — |
| stmt_58 | StmtNode | assignment | 0x7daff8 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (unique, 0x1000006e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7daffc | 30 |
| expr_61 | ExprNode | (ram, 0x98eba4, 8) (ram, 0x98eba8, 4), (ram, 0x98eba4, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7daffc | 31 |
| expr_63 | ExprNode | (ram, 0x98eba8, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7daffc | 32 |
| expr_65 | ExprNode | (ram, 0x98eba4, 4) (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7db000 | 33 |
| expr_67 | ExprNode | (ram, 0x98ebb0, 4) (ram, 0x98ebac, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7db000 | 34 |
| expr_69 | ExprNode | (ram, 0x98ebac, 8) (ram, 0x98ebb0, 4), (ram, 0x98ebac, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7db000 | 35 |
| expr_71 | ExprNode | (ram, 0x98ebac, 4) (register, 0x5000, 4) | — | — |
| stmt_72 | StmtNode | call | 0x7db004 | 36 |
| expr_73 | ExprNode | None (ram, 0x32ad20, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7db004 | 37 |
| expr_75 | ExprNode | (ram, 0x98eba4, 8) (ram, 0x98eba4, 8), (const, 0x97, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7db004 | 38 |
| expr_77 | ExprNode | (ram, 0x98eba4, 8) (ram, 0x98eba4, 8), (ram, 0x98eba4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7db004 | 39 |
| expr_79 | ExprNode | (ram, 0x98ebac, 8) (ram, 0x98ebac, 8), (const, 0x97, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7db004 | 40 |
| expr_81 | ExprNode | (ram, 0x98ebac, 8) (ram, 0x98ebac, 8), (ram, 0x98ebac, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7db004 | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7db004 | 42 |
| expr_85 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1), (const, 0x97, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7db004 | 43 |
| expr_87 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (const, 0x97, 4) | — | — |
| stmt_88 | StmtNode | return | 0x7db01c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7db01c | 45 |
| expr_91 | ExprNode | (ram, 0x98eba4, 8) (unique, 0x10000056, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7db01c | 46 |
| expr_93 | ExprNode | (ram, 0x98ebac, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7db01c | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x7db01c | 48 |
| expr_97 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x7db01c | 49 |
| expr_99 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x7db01c | 50 |
| expr_101 | ExprNode | (ram, 0xdea6a3, 1) (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x7db01c | 51 |
| expr_103 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7db01c | 52 |
| expr_105 | ExprNode | (ram, 0xdea6b4, 1) (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7daf64 | (unique, 0x10000056, 8) = copy((ram, 0x98eba4, 8)) | (unique, 0x10000056, 8) | (ram, 0x98eba4, 8) | inferred |
| 1 | 0x7daf64 | (unique, 0x1000005e, 8) = copy((ram, 0x98ebac, 8)) | (unique, 0x1000005e, 8) | (ram, 0x98ebac, 8) | inferred |
| 2 | 0x7daf70 | if ((ram, 0xdea6b4, 1)) goto (ram, 0x7db01c, 1) |  | (ram, 0x7db01c, 1), (ram, 0xdea6b4, 1) | inferred |
| 3 | 0x7daf80 | (unique, 0x31300, 1) = bool_negate((ram, 0xdea6a3, 1)) | (unique, 0x31300, 1) | (ram, 0xdea6a3, 1) | inferred |
| 4 | 0x7daf80 | if ((unique, 0x31300, 1)) goto (ram, 0x7db01c, 1) |  | (ram, 0x7db01c, 1), (unique, 0x31300, 1) | inferred |
| 5 | 0x7dafa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x7dafa4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54c, 8) | inferred |
| 7 | 0x7dafa8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 8 | 0x7dafac | if ((register, 0x108, 1)) goto (ram, 0x7db004, 1) |  | (ram, 0x7db004, 1), (register, 0x108, 1) | inferred |
| 9 | 0x7dafb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x7dafb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x92c, 8) | inferred |
| 11 | 0x7dafc8 | (ram, 0x98eba4, 4) = subpiece((ram, 0x98eba4, 8), (const, 0x0, 8)) | (ram, 0x98eba4, 4) | (ram, 0x98eba4, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7dafcc | (ram, 0x98ebac, 4) = subpiece((ram, 0x98ebac, 8), (const, 0x0, 8)) | (ram, 0x98ebac, 4) | (ram, 0x98ebac, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7dafd4 | (unique, 0x7b600, 4) = (ram, 0xcdc558, 4) - (unique, 0x48f00, 4) | (unique, 0x7b600, 4) | (ram, 0xcdc558, 4), (unique, 0x48f00, 4) | exact |
| 14 | 0x7dafd4 | (register, 0x107, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x7b600, 4)) | (register, 0x107, 1) | (const, 0xffffffff, 4), (unique, 0x7b600, 4) | inferred |
| 15 | 0x7dafd8 | (unique, 0x39c00, 4) = int_2comp((unique, 0x7b600, 4)) | (unique, 0x39c00, 4) | (unique, 0x7b600, 4) | inferred |
| 16 | 0x7dafd8 | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 17 | 0x7dafd8 | (unique, 0x39c00, 4) = phi((unique, 0x10000066, 4), (unique, 0x1000006a, 4)) | (unique, 0x39c00, 4) | (unique, 0x10000066, 4), (unique, 0x1000006a, 4) | inferred |
| 18 | 0x7dafd8 | (unique, 0x10000066, 4) = copy((unique, 0x39c00, 4)) | (unique, 0x10000066, 4) | (unique, 0x39c00, 4) | inferred |
| 19 | 0x7dafd8 | (unique, 0x1000006a, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x1000006a, 4) | (unique, 0x7b600, 4) | inferred |
| 20 | 0x7dafdc | (register, 0x5060, 4) = int2float((unique, 0x39c00, 4)) | (register, 0x5060, 4) | (unique, 0x39c00, 4) | inferred |
| 21 | 0x7dafe0 | (register, 0x5000, 4) = float_div((register, 0x5060, 4), (const, 0x461c4000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (const, 0x461c4000, 4) | inferred |
| 22 | 0x7dafe4 | (register, 0x5020, 4) = float_sub((ram, 0x98eba4, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (ram, 0x98eba4, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x7dafe8 | (register, 0x5000, 4) = float_add((ram, 0x98ebac, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x98ebac, 4), (register, 0x5000, 4) | inferred |
| 24 | 0x7daff0 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 25 | 0x7daff0 | if ((unique, 0x177b00, 1)) goto (ram, 0x7daff4, 1) |  | (ram, 0x7daff4, 1), (unique, 0x177b00, 1) | inferred |
| 26 | 0x7daff0 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 27 | 0x7daff4 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 28 | 0x7daff8 | (unique, 0x1000006e, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000006e, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 29 | 0x7daff8 | (register, 0x5000, 4) = cast((unique, 0x1000006e, 4)) | (register, 0x5000, 4) | (unique, 0x1000006e, 4) | inferred |
| 30 | 0x7daffc | (ram, 0x98eba4, 8) = piece((ram, 0x98eba8, 4), (ram, 0x98eba4, 4)) | (ram, 0x98eba4, 8) | (ram, 0x98eba8, 4), (ram, 0x98eba4, 4) | inferred |
| 31 | 0x7daffc | (ram, 0x98eba8, 4) = copy((const, 0x0, 4)) | (ram, 0x98eba8, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x7daffc | (ram, 0x98eba4, 4) = copy((register, 0x5020, 4)) | (ram, 0x98eba4, 4) | (register, 0x5020, 4) | inferred |
| 33 | 0x7db000 | (ram, 0x98ebb0, 4) = subpiece((ram, 0x98ebac, 8), (const, 0x4, 8)) | (ram, 0x98ebb0, 4) | (ram, 0x98ebac, 8), (const, 0x4, 8) | inferred |
| 34 | 0x7db000 | (ram, 0x98ebac, 8) = piece((ram, 0x98ebb0, 4), (ram, 0x98ebac, 4)) | (ram, 0x98ebac, 8) | (ram, 0x98ebb0, 4), (ram, 0x98ebac, 4) | inferred |
| 35 | 0x7db000 | (ram, 0x98ebac, 4) = copy((register, 0x5000, 4)) | (ram, 0x98ebac, 4) | (register, 0x5000, 4) | inferred |
| 36 | 0x7db004 | (ram, 0x32ad20, 8)() |  | (ram, 0x32ad20, 8) | inferred |
| 37 | 0x7db004 | (ram, 0x98eba4, 8) = indirect((ram, 0x98eba4, 8), (const, 0x97, 4)) | (ram, 0x98eba4, 8) | (ram, 0x98eba4, 8), (const, 0x97, 4) | inferred |
| 38 | 0x7db004 | (ram, 0x98eba4, 8) = phi((ram, 0x98eba4, 8), (ram, 0x98eba4, 8)) | (ram, 0x98eba4, 8) | (ram, 0x98eba4, 8), (ram, 0x98eba4, 8) | inferred |
| 39 | 0x7db004 | (ram, 0x98ebac, 8) = indirect((ram, 0x98ebac, 8), (const, 0x97, 4)) | (ram, 0x98ebac, 8) | (ram, 0x98ebac, 8), (const, 0x97, 4) | inferred |
| 40 | 0x7db004 | (ram, 0x98ebac, 8) = phi((ram, 0x98ebac, 8), (ram, 0x98ebac, 8)) | (ram, 0x98ebac, 8) | (ram, 0x98ebac, 8), (ram, 0x98ebac, 8) | inferred |
| 41 | 0x7db004 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 42 | 0x7db004 | (ram, 0xdea6a3, 1) = indirect((ram, 0xdea6a3, 1), (const, 0x97, 4)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1), (const, 0x97, 4) | inferred |
| 43 | 0x7db004 | (ram, 0xdea6b4, 1) = indirect((ram, 0xdea6b4, 1), (const, 0x97, 4)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (const, 0x97, 4) | inferred |
| 44 | 0x7db01c | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x7db01c | (ram, 0x98eba4, 8) = copy((unique, 0x10000056, 8)) | (ram, 0x98eba4, 8) | (unique, 0x10000056, 8) | inferred |
| 46 | 0x7db01c | (ram, 0x98ebac, 8) = copy((unique, 0x1000005e, 8)) | (ram, 0x98ebac, 8) | (unique, 0x1000005e, 8) | inferred |
| 47 | 0x7db01c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 48 | 0x7db01c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 49 | 0x7db01c | (ram, 0xdea6a3, 1) = copy((ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1) | inferred |
| 50 | 0x7db01c | (ram, 0xdea6a3, 1) = phi((ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1)) | (ram, 0xdea6a3, 1) | (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1), (ram, 0xdea6a3, 1) | inferred |
| 51 | 0x7db01c | (ram, 0xdea6b4, 1) = copy((ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1) | inferred |
| 52 | 0x7db01c | (ram, 0xdea6b4, 1) = phi((ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1)) | (ram, 0xdea6b4, 1) | (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1), (ram, 0xdea6b4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined1[16] | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7daf64\n0x7daf70"]
    BB1["Block 1\n0x7daf74\n0x7daf80"]
    BB2["Block 2\n0x7daf84\n0x7dafac"]
    BB3["Block 3\n0x7dafb0\n0x7dafd8"]
    BB4["Block 4\n0x7dafd8\n0x7dafd8"]
    BB5["Block 5\n0x7dafd8\n0x7daff0"]
    BB6["Block 6\n0x7daff0\n0x7daff0"]
    BB7["Block 7\n0x7daff4\n0x7db000"]
    BB8["Block 8\n0x7db004\n0x7db018"]
    BB9["Block 9\n0x7db01c\n0x7db01c"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7daf64 | 0x7daf70 | 0 | 2 |
| 1 | 0x7daf74 | 0x7daf80 | 1 | 2 |
| 2 | 0x7daf84 | 0x7dafac | 1 | 2 |
| 3 | 0x7dafb0 | 0x7dafd8 | 1 | 2 |
| 4 | 0x7dafd8 | 0x7dafd8 | 1 | 1 |
| 5 | 0x7dafd8 | 0x7daff0 | 2 | 2 |
| 6 | 0x7daff0 | 0x7daff0 | 1 | 1 |
| 7 | 0x7daff4 | 0x7db000 | 2 | 1 |
| 8 | 0x7db004 | 0x7db018 | 2 | 1 |
| 9 | 0x7db01c | 0x7db01c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7daf64\n0x7daf73"]
    BB1["Block 1\n0x7daf74\n0x7daf83"]
    BB2["Block 2\n0x7daf84\n0x7dafaf"]
    BB3["Block 3\n0x7dafb0\n0x7db003"]
    BB4["Block 4\n0x7db004\n0x7db01b"]
    BB5["Block 5\n0x7db01c\n0x7db01f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7daf64 | 0x7daf73 | 4 |
| 1 | 0x7daf74 | 0x7daf83 | 4 |
| 2 | 0x7daf84 | 0x7dafaf | 11 |
| 3 | 0x7dafb0 | 0x7db003 | 21 |
| 4 | 0x7db004 | 0x7db01b | 6 |
| 5 | 0x7db01c | 0x7db01f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32ad20, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InfraredVisionStoreAndSetLightsForHeatObjects["InfraredVisionStoreAndSetLightsForHeatObjects"]
    InfraredVisionStoreAndSetLightsForHeatObjects_caller["InfraredVisionStoreAndSetLightsForHeatObjects"]
    InfraredVisionStoreAndSetLightsForHeatObjects_caller --> InfraredVisionStoreAndSetLightsForHeatObjects
    None_callee[""]
    InfraredVisionStoreAndSetLightsForHeatObjects -->|"call"| None_callee
    StoreAndSetLightsForInfraredVisionHeatObjects_callee["StoreAndSetLightsForInfraredVisionHeatObjects"]
    InfraredVisionStoreAndSetLightsForHeatObjects -->|"call"| StoreAndSetLightsForInfraredVisionHeatObjects_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InfraredVisionStoreAndSetLightsForHeatObjects` | `CPostEffects` | `0x31f4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7daff8` | No | No |  |
| `StoreAndSetLightsForInfraredVisionHeatObjects` | `—` | `0x32ad20` | `0x7db004` | No | Yes | StoreAndSetLightsForInfraredVisionHeatObjects |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940b28` | — | — | DATA | No | Yes |
| `0x31f4fc` | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | COMPUTED_CALL | Yes | Yes |
| `0x886818` | — | — | INDIRECTION | No | Yes |
| `0x90b178` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CPostEffects::InfraredVisionStoreAndSetLightsForHeatObjects | CPostEffects | DATA | Yes | Yes |

## Class Context: `CPostEffects`

```mermaid
classDiagram
    class CPostEffects {
        undefined ?
        InfraredVisionSetLightsForDefaultObjects()
        ImmediateModeRenderStatesSet()
        FilterFX_RestoreDayNightBalance()
        ScriptDarknessFilterSwitch()
        Save()
    }
    note "No inheritance relations found"
```

