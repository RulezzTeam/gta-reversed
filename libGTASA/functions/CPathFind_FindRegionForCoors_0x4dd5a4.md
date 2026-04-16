# Function: `FindRegionForCoors`

> **Qualified Name:** `CPathFind::FindRegionForCoors`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dd5a4` |
| **Signature** | `Int32 FindRegionForCoors(CPathFind * this, float X, float Y)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CPathFind` |
| **Class** | `CPathFind` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 19 |
| **Body Range** | `0x4dd5a4` .. `0x4dd5ef` |

## Function Metadata

**Comment:**

pathfind.cpp:5732
DWARF DIE: 5969de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 FindRegionForCoors(CPathFind * this, float X, float Y)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4dd5a4
 * Qualified namespace: CPathFind
 * Class / struct (namespace): CPathFind
 * Signature: Int32 FindRegionForCoors(CPathFind * this, float X, float Y)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint | uint
 * TYPE: CPathFind * | CPathFind
 * TYPE: float | float
 */

/* pathfind.cpp:5732
   DWARF DIE: 5969de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 FindRegionForCoors(CPathFind * this, float X, float Y) */

Int32 __thiscall CPathFind::FindRegionForCoors(CPathFind *this,float X,float Y)

{
  uint uVar1;
  uint uVar2;
  
                    /* Unresolved local var: Int32 ResultX@[???]
                       Unresolved local var: Int32 ResultY@[???] */
  uVar1 = (uint)((X + 3000.0) / 750.0);
  uVar2 = (uint)((Y + 3000.0) / 750.0);
  uVar1 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
  uVar2 = uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU);
  if (6 < (int)uVar1) {
    uVar1 = 7;
  }
  if (6 < (int)uVar2) {
    uVar2 = 7;
  }
  return uVar1 | uVar2 << 3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4dd5b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 1 | `0x4dd5bc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x453b8000, 4)` | Floating-point addition |
| 2 | `0x4dd5c0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 3 | `0x4dd5c4` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x443b8000, 4)` | Floating-point division |
| 4 | `0x4dd5c8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 5 | `0x4dd5cc` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 6 | `0x4dd5d0` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000000a, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 7 | `0x4dd5d0` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 8 | `0x4dd5d0` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4048, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 9 | `0x4dd5d0` | **CAST** | `(unique, 0x1000000a, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 10 | `0x4dd5d4` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x1000000e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 11 | `0x4dd5d4` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 12 | `0x4dd5d4` | **INT_AND** | `(unique, 0x2b900, 4)` | `(register, 0x4050, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 13 | `0x4dd5d4` | **CAST** | `(unique, 0x1000000e, 4)` | `(register, 0x4050, 4)` | Type cast without changing bit representation |
| 14 | `0x4dd5dc` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000012, 4)` | Signed integer less-than (<) |
| 15 | `0x4dd5dc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x4dd5dc` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 17 | `0x4dd5dc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x4dd5dc` | **CAST** | `(unique, 0x10000012, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 19 | `0x4dd5e4` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x6, 4), (unique, 0x10000016, 4)` | Signed integer less-than (<) |
| 20 | `0x4dd5e4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x4dd5e4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 22 | `0x4dd5e4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x2b900, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4dd5e4` | **CAST** | `(unique, 0x10000016, 4)` | `(unique, 0x2b900, 4)` | Type cast without changing bit representation |
| 24 | `0x4dd5e8` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x3b200, 4), (const, 0x3, 4)` | Left bit shift |
| 25 | `0x4dd5e8` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x3b200, 4), (unique, 0x7d00, 4)` | Bitwise OR |
| 26 | `0x4dd5ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 27 | `0x4dd5ec` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x5a100, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x2b900, 4) | ? | — | 49 | 130 | 81 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 81 | 86 | 5 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 79 | 86 | 7 |
| uVar2 | (register, 0x4050, 4) | ? | — | 39 | 128 | 89 |
| uVar1 | (unique, 0x2b900, 4) | ? | — | 44 | 129 | 85 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 82 | 87 | 5 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 64 | 87 | 23 |
| uVar1 | (register, 0x4048, 4) | ? | — | 37 | 127 | 90 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| Y | (register, 0x5020, 4) | ? | — | 22 | 22 | 0 |
| X | (register, 0x5000, 4) | ? | — | 17 | 17 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPathFind * | 1 |
| Y | float | 1 |
| X | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x3b200, 4) | 0x4dd5e4 | INT_LEFT@0x4dd5e8 |
| uVar1 | (unique, 0x3b200, 4) | 0x4dd5dc | INT_OR@0x4dd5e8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 22

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4dd5a4 | — |
| block_1 | BlockNode | B1 | 0x4dd5dc | — |
| block_2 | BlockNode | B2 | 0x4dd5dc | — |
| block_3 | BlockNode | B3 | 0x4dd5e4 | — |
| block_4 | BlockNode | B4 | 0x4dd5e4 | — |
| stmt_0 | StmtNode | assignment | 0x4dd5b8 | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x453b8000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4dd5bc | 1 |
| expr_3 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x453b8000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4dd5c0 | 2 |
| expr_5 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x443b8000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4dd5c4 | 3 |
| expr_7 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x443b8000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4dd5c8 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4dd5cc | 5 |
| expr_11 | ExprNode | (register, 0x4050, 4) (register, 0x5020, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4dd5d0 | 6 |
| expr_13 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000000a, 4), (const, 0x1f, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4dd5d0 | 7 |
| expr_15 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4dd5d0 | 8 |
| expr_17 | ExprNode | (unique, 0x2b900, 4) (register, 0x4048, 4), (unique, 0x2b700, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4dd5d0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000000a, 4) (register, 0x4048, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4dd5d4 | 10 |
| expr_21 | ExprNode | (unique, 0x8100, 4) (unique, 0x1000000e, 4), (const, 0x1f, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4dd5d4 | 11 |
| expr_23 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4dd5d4 | 12 |
| expr_25 | ExprNode | (unique, 0x2b900, 4) (register, 0x4050, 4), (unique, 0x2b700, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4dd5d4 | 13 |
| expr_27 | ExprNode | (unique, 0x1000000e, 4) (register, 0x4050, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4dd5dc | 14 |
| expr_29 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x10000012, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4dd5dc | 15 |
| expr_31 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x4dd5dc | 16 |
| expr_33 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4dd5dc | 17 |
| expr_35 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4dd5dc | 18 |
| expr_37 | ExprNode | (unique, 0x10000012, 4) (unique, 0x2b900, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4dd5e4 | 19 |
| expr_39 | ExprNode | (unique, 0x3d00, 1) (const, 0x6, 4), (unique, 0x10000016, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x4dd5e4 | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4dd5e4 | 21 |
| expr_43 | ExprNode | (unique, 0x3b200, 4) (const, 0x7, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4dd5e4 | 22 |
| expr_45 | ExprNode | (unique, 0x3b200, 4) (unique, 0x2b900, 4), (unique, 0x3b200, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4dd5e4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000016, 4) (unique, 0x2b900, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4dd5e8 | 24 |
| expr_49 | ExprNode | (unique, 0x7d00, 4) (unique, 0x3b200, 4), (const, 0x3, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4dd5e8 | 25 |
| expr_51 | ExprNode | (unique, 0x5a100, 4) (unique, 0x3b200, 4), (unique, 0x7d00, 4) | — | — |
| stmt_52 | StmtNode | return | 0x4dd5ec | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4dd5ec | 27 |
| expr_55 | ExprNode | (register, 0x4000, 4) (unique, 0x5a100, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4dd5b8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x453b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x453b8000, 4) | inferred |
| 1 | 0x4dd5bc | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x453b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x453b8000, 4) | inferred |
| 2 | 0x4dd5c0 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x443b8000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x443b8000, 4) | inferred |
| 3 | 0x4dd5c4 | (register, 0x5020, 4) = float_div((register, 0x5020, 4), (const, 0x443b8000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x443b8000, 4) | inferred |
| 4 | 0x4dd5c8 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 5 | 0x4dd5cc | (register, 0x4050, 4) = trunc((register, 0x5020, 4)) | (register, 0x4050, 4) | (register, 0x5020, 4) | inferred |
| 6 | 0x4dd5d0 | (unique, 0x8100, 4) = int_sright((unique, 0x1000000a, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000000a, 4), (const, 0x1f, 4) | inferred |
| 7 | 0x4dd5d0 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 8 | 0x4dd5d0 | (unique, 0x2b900, 4) = int_and((register, 0x4048, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4048, 4), (unique, 0x2b700, 4) | inferred |
| 9 | 0x4dd5d0 | (unique, 0x1000000a, 4) = cast((register, 0x4048, 4)) | (unique, 0x1000000a, 4) | (register, 0x4048, 4) | inferred |
| 10 | 0x4dd5d4 | (unique, 0x8100, 4) = int_sright((unique, 0x1000000e, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x1000000e, 4), (const, 0x1f, 4) | inferred |
| 11 | 0x4dd5d4 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 12 | 0x4dd5d4 | (unique, 0x2b900, 4) = int_and((register, 0x4050, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (register, 0x4050, 4), (unique, 0x2b700, 4) | inferred |
| 13 | 0x4dd5d4 | (unique, 0x1000000e, 4) = cast((register, 0x4050, 4)) | (unique, 0x1000000e, 4) | (register, 0x4050, 4) | inferred |
| 14 | 0x4dd5dc | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000012, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000012, 4) | inferred |
| 15 | 0x4dd5dc | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 16 | 0x4dd5dc | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 17 | 0x4dd5dc | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 18 | 0x4dd5dc | (unique, 0x10000012, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000012, 4) | (unique, 0x2b900, 4) | inferred |
| 19 | 0x4dd5e4 | (unique, 0x3d00, 1) = int_sless((const, 0x6, 4), (unique, 0x10000016, 4)) | (unique, 0x3d00, 1) | (const, 0x6, 4), (unique, 0x10000016, 4) | inferred |
| 20 | 0x4dd5e4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 21 | 0x4dd5e4 | (unique, 0x3b200, 4) = copy((const, 0x7, 4)) | (unique, 0x3b200, 4) | (const, 0x7, 4) | inferred |
| 22 | 0x4dd5e4 | (unique, 0x3b200, 4) = phi((unique, 0x2b900, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x2b900, 4), (unique, 0x3b200, 4) | inferred |
| 23 | 0x4dd5e4 | (unique, 0x10000016, 4) = cast((unique, 0x2b900, 4)) | (unique, 0x10000016, 4) | (unique, 0x2b900, 4) | inferred |
| 24 | 0x4dd5e8 | (unique, 0x7d00, 4) = int_left((unique, 0x3b200, 4), (const, 0x3, 4)) | (unique, 0x7d00, 4) | (unique, 0x3b200, 4), (const, 0x3, 4) | inferred |
| 25 | 0x4dd5e8 | (unique, 0x5a100, 4) = int_or((unique, 0x3b200, 4), (unique, 0x7d00, 4)) | (unique, 0x5a100, 4) | (unique, 0x3b200, 4), (unique, 0x7d00, 4) | inferred |
| 26 | 0x4dd5ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 27 | 0x4dd5ec | (register, 0x4000, 4) = copy((unique, 0x5a100, 4)) | (register, 0x4000, 4) | (unique, 0x5a100, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4dd5a4\n0x4dd5dc"]
    BB1["Block 1\n0x4dd5dc\n0x4dd5dc"]
    BB2["Block 2\n0x4dd5dc\n0x4dd5e4"]
    BB3["Block 3\n0x4dd5e4\n0x4dd5e4"]
    BB4["Block 4\n0x4dd5e4\n0x4dd5ec"]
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
| 0 | 0x4dd5a4 | 0x4dd5dc | 0 | 2 |
| 1 | 0x4dd5dc | 0x4dd5dc | 1 | 1 |
| 2 | 0x4dd5dc | 0x4dd5e4 | 2 | 2 |
| 3 | 0x4dd5e4 | 0x4dd5e4 | 1 | 1 |
| 4 | 0x4dd5e4 | 0x4dd5ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4dd5a4\n0x4dd5ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4dd5a4 | 0x4dd5ef | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPathFind * |
| parameter | Y | float |
| parameter | X | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x872238` | — | — | INDIRECTION | No | Yes |
| `0x8b6958` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x83b000` | — | CPathFind::FindRegionForCoors | CPathFind | DATA | Yes | Yes |

## Class Context: `CPathFind`

```mermaid
classDiagram
    class CPathFind {
        UInt8[2] ColourGroups
        CPathNode *[512] apHashTable
        CPathNode *[72] pNodes
        CCarPathLink *[72] pLinks
        CNodeAddress *[72] pAdjacentNodes
        FindNodePairClosestToCoors()
        Save()
        FindNthNodeClosestToCoors()
        RemoveBadStartNode()
        AreNodesLoadedForArea()
    }
    note "No inheritance relations found"
```

