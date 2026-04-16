# Function: `TellStreamingWhichGangsAreNeeded`

> **Qualified Name:** `CGangWars::TellStreamingWhichGangsAreNeeded`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d3d4c` |
| **Signature** | `void TellStreamingWhichGangsAreNeeded(Int32 * pRequiredGangs)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 33 |
| **Body Range** | `0x4d3d4c` .. `0x4d3dcf` |

## Function Metadata

**Comment:**

gangwars.cpp:1569
DWARF DIE: 5747ab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d3d4c
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void TellStreamingWhichGangsAreNeeded(Int32 * pRequiredGangs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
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
 * TYPE: Int32 * | Int32
 */

/* gangwars.cpp:1569
   DWARF DIE: 5747ab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::TellStreamingWhichGangsAreNeeded(Int32 *pRequiredGangs)

{
  float fVar1;
  float fVar2;
  CVector CVar3;
  
                    /* Begin: lexical_block_0
                       Unresolved local var: float DistToFight@[???] */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude2D(CVector * this) */
  if ((State2 != 0) &&
     (CVar3 = FindPlayerCoors(-1), fVar1 = CVar3.super_RwV3d.x - PointOfAttack.super_RwV3d.x,
     fVar2 = CVar3.super_RwV3d.y - PointOfAttack.super_RwV3d.y,
     SQRT(fVar2 * fVar2 + fVar1 * fVar1) < 150.0)) {
    *pRequiredGangs = *pRequiredGangs | 1 << (ulong)(Gang1 & 0x1f);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d3d68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa8256c, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1 | `0x4d3d68` | **CBRANCH** | `` | `(ram, 0x4d3dc4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4d3d70` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 3 | `0x4d3d70` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4 | `0x4d3d70` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x4d3d70` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4d3d70` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4d3d70` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4d3d70` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4d3d84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xa82574, 4)` | Floating-point subtraction |
| 10 | `0x4d3d88` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xa82578, 4)` | Floating-point subtraction |
| 11 | `0x4d3d90` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 12 | `0x4d3d94` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 13 | `0x4d3d94` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 14 | `0x4d3d98` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 15 | `0x4d3d9c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x43160000, 4)` | Floating-point less-than |
| 16 | `0x4d3da0` | **CBRANCH** | `` | `(ram, 0x4d3dc4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 17 | `0x4d3dac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 18 | `0x4d3db8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(ram, 0xa82520, 4), (const, 0x1f, 4)` | Bitwise AND |
| 19 | `0x4d3db8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 20 | `0x4d3db8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 21 | `0x4d3dbc` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 22 | `0x4d3dc0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 23 | `0x4d3dc0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4d3dc0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4d3dc0` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4d3dc0` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4d3dc4` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x4d3dc4` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x4d3dc4` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x4d3dc4` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x4d3dcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 32 | `0x4d3dcc` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 33 | `0x4d3dcc` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 34 | `0x4d3dcc` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 35 | `0x4d3dcc` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar3 | (VARIABLE, 0x0, 12) | ? | — | 27 | 120 | 93 |
| fVar2 | (register, 0x5020, 4) | ? | — | 49 | 60 | 11 |
| fVar1 | (register, 0x5000, 4) | ? | — | 44 | 65 | 21 |
| pRequiredGangs | (register, 0x4000, 8) | ? | — | 90 | 103 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pRequiredGangs | Int32 * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 11

## Decompiler AST

Nodes: 77 | Edges: 76

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d3d4c | — |
| block_1 | BlockNode | B1 | 0x4d3d6c | — |
| block_2 | BlockNode | B2 | 0x4d3da4 | — |
| block_3 | BlockNode | B3 | 0x4d3dc4 | — |
| stmt_0 | StmtNode | assignment | 0x4d3d68 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xa8256c, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4d3d68 | 1 |
| expr_3 | ExprNode | None (ram, 0x4d3dc4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | call | 0x4d3d70 | 2 |
| expr_5 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d3d70 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d3d70 | 4 |
| expr_9 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d3d70 | 5 |
| expr_11 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x1b, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d3d70 | 6 |
| expr_13 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x1b, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d3d70 | 7 |
| expr_15 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x1b, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d3d70 | 8 |
| expr_17 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x1b, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d3d84 | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xa82574, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d3d88 | 10 |
| expr_21 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xa82578, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d3d90 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d3d94 | 12 |
| expr_25 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d3d94 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4d3d98 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4d3d9c | 15 |
| expr_31 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x43160000, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x4d3da0 | 16 |
| expr_33 | ExprNode | None (ram, 0x4d3dc4, 1), (register, 0x100, 1) | — | — |
| stmt_34 | StmtNode | load | 0x4d3dac | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d3db8 | 18 |
| expr_37 | ExprNode | (unique, 0x4ee00, 4) (ram, 0xa82520, 4), (const, 0x1f, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d3db8 | 19 |
| expr_39 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d3db8 | 20 |
| expr_41 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d3dbc | 21 |
| expr_43 | ExprNode | (unique, 0x5a100, 4) (unique, 0x48f00, 4), (unique, 0x4f200, 4) | — | — |
| stmt_44 | StmtNode | store | 0x4d3dc0 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x5a100, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d3dc0 | 23 |
| expr_47 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x67, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d3dc0 | 24 |
| expr_49 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x67, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d3dc0 | 25 |
| expr_51 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x67, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d3dc0 | 26 |
| expr_53 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x67, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d3dc4 | 27 |
| expr_55 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4d3dc4 | 28 |
| expr_57 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d3dc4 | 29 |
| expr_59 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4d3dc4 | 30 |
| expr_61 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4) | — | — |
| stmt_62 | StmtNode | return | 0x4d3dcc | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d3dcc | 32 |
| expr_65 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d3dcc | 33 |
| expr_67 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d3dcc | 34 |
| expr_69 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d3dcc | 35 |
| expr_71 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d3d68 | (unique, 0x31500, 1) = int_notequal((ram, 0xa8256c, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xa8256c, 4), (const, 0x0, 4) | inferred |
| 1 | 0x4d3d68 | if ((unique, 0x31500, 1)) goto (ram, 0x4d3dc4, 1) |  | (ram, 0x4d3dc4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4d3d70 | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 3 | 0x4d3d70 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 4 | 0x4d3d70 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 5 | 0x4d3d70 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x1b, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x1b, 4) | inferred |
| 6 | 0x4d3d70 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x1b, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x1b, 4) | inferred |
| 7 | 0x4d3d70 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x1b, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x1b, 4) | inferred |
| 8 | 0x4d3d70 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x1b, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x1b, 4) | inferred |
| 9 | 0x4d3d84 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xa82574, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xa82574, 4) | inferred |
| 10 | 0x4d3d88 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0xa82578, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xa82578, 4) | inferred |
| 11 | 0x4d3d90 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 12 | 0x4d3d94 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 13 | 0x4d3d94 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 14 | 0x4d3d98 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 15 | 0x4d3d9c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x43160000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x43160000, 4) | inferred |
| 16 | 0x4d3da0 | if ((register, 0x100, 1)) goto (ram, 0x4d3dc4, 1) |  | (ram, 0x4d3dc4, 1), (register, 0x100, 1) | inferred |
| 17 | 0x4d3dac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 18 | 0x4d3db8 | (unique, 0x4ee00, 4) = int_and((ram, 0xa82520, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (ram, 0xa82520, 4), (const, 0x1f, 4) | inferred |
| 19 | 0x4d3db8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 20 | 0x4d3db8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 21 | 0x4d3dbc | (unique, 0x5a100, 4) = int_or((unique, 0x48f00, 4), (unique, 0x4f200, 4)) | (unique, 0x5a100, 4) | (unique, 0x48f00, 4), (unique, 0x4f200, 4) | inferred |
| 22 | 0x4d3dc0 | *((register, 0x4000, 8)) = (unique, 0x5a100, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x5a100, 4) | exact |
| 23 | 0x4d3dc0 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x67, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x67, 4) | inferred |
| 24 | 0x4d3dc0 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x67, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x67, 4) | inferred |
| 25 | 0x4d3dc0 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x67, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x67, 4) | inferred |
| 26 | 0x4d3dc0 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x67, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x67, 4) | inferred |
| 27 | 0x4d3dc4 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 28 | 0x4d3dc4 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | inferred |
| 29 | 0x4d3dc4 | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (ram, 0xa82574, 4), (ram, 0xa82574, 4) | inferred |
| 30 | 0x4d3dc4 | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (ram, 0xa82578, 4), (ram, 0xa82578, 4) | inferred |
| 31 | 0x4d3dcc | return  |  | (const, 0x0, 8) | inferred |
| 32 | 0x4d3dcc | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 33 | 0x4d3dcc | (ram, 0xa8256c, 4) = copy((ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4) | inferred |
| 34 | 0x4d3dcc | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 35 | 0x4d3dcc | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3d4c\n0x4d3d68"]
    BB1["Block 1\n0x4d3d6c\n0x4d3da0"]
    BB2["Block 2\n0x4d3da4\n0x4d3dc0"]
    BB3["Block 3\n0x4d3dc4\n0x4d3dcc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d3d4c | 0x4d3d68 | 0 | 2 |
| 1 | 0x4d3d6c | 0x4d3da0 | 1 | 2 |
| 2 | 0x4d3da4 | 0x4d3dc0 | 1 | 1 |
| 3 | 0x4d3dc4 | 0x4d3dcc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4d3d4c\n0x4d3d6b"]
    BB1["Block 1\n0x4d3d6c\n0x4d3da3"]
    BB2["Block 2\n0x4d3da4\n0x4d3dc3"]
    BB3["Block 3\n0x4d3dc4\n0x4d3dcf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d3d4c | 0x4d3d6b | 8 |
| 1 | 0x4d3d6c | 0x4d3da3 | 14 |
| 2 | 0x4d3da4 | 0x4d3dc3 | 8 |
| 3 | 0x4d3dc4 | 0x4d3dcf | 3 |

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
| parameter | pRequiredGangs | Int32 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31eb90, 8) |
| global_write | addr: (register, 0x4000, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TellStreamingWhichGangsAreNeeded["TellStreamingWhichGangsAreNeeded"]
    TellStreamingWhichGangsAreNeeded_caller["TellStreamingWhichGangsAreNeeded"]
    TellStreamingWhichGangsAreNeeded_caller --> TellStreamingWhichGangsAreNeeded
    FindPlayerCoors_callee["FindPlayerCoors"]
    TellStreamingWhichGangsAreNeeded -->|"call"| FindPlayerCoors_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TellStreamingWhichGangsAreNeeded` | `CGangWars` | `0x31f400` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4d3d70` | No | Yes | FindPlayerCoors |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ab0` | — | — | DATA | No | Yes |
| `0x31f40c` | CGangWars::TellStreamingWhichGangsAreNeeded | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x871ec8` | — | — | INDIRECTION | No | Yes |
| `0x8b5b18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGangWars::TellStreamingWhichGangsAreNeeded | CGangWars | WRITE | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

