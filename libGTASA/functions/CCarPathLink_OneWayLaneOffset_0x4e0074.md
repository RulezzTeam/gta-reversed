# Function: `OneWayLaneOffset`

> **Qualified Name:** `CCarPathLink::OneWayLaneOffset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e0074` |
| **Signature** | `float OneWayLaneOffset(CCarPathLink * this)` |
| **Return Type** | `float` |
| **Namespace** | `CCarPathLink` |
| **Class** | `CCarPathLink` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4e0074` .. `0x4e00c3` |

## Function Metadata

**Comment:**

pathfind.cpp:6037
DWARF DIE: 59b0df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: float OneWayLaneOffset(CCarPathLink * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4e0074
 * Qualified namespace: CCarPathLink
 * Class / struct (namespace): CCarPathLink
 * Signature: float OneWayLaneOffset(CCarPathLink * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: ushort | ushort
 * TYPE: CCarPathLink * | CCarPathLink
 * TYPE: float | float
 */

/* pathfind.cpp:6037
   DWARF DIE: 59b0df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: float OneWayLaneOffset(CCarPathLink * this) */

float __thiscall CCarPathLink::OneWayLaneOffset(CCarPathLink *this)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  float fVar4;
  
  uVar1 = *(ushort *)&this->field_0xb;
  uVar3 = uVar1 >> 3 & 7;
  uVar2 = uVar3;
  if (((uVar1 & 7) != 0) && (uVar2 = uVar1 & 7, uVar3 != 0)) {
    fVar4 = (float)NEON_ucvtf((uint)this->Width);
    return fVar4 / 86.4 + 0.5;
  }
  return 0.5 - (float)uVar2 * 0.5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4e0074` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000031, 8)` | Load value from memory address |
| 1 | `0x4e0074` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4e0074` | **CAST** | `(unique, 0x10000031, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 3 | `0x4e0078` | **INT_AND** | `(unique, 0x10000011, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 4 | `0x4e0078` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0x7, 2)` | Bitwise AND |
| 5 | `0x4e007c` | **INT_RIGHT** | `(unique, 0x10000007, 2)` | `(unique, 0x4d600, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 6 | `0x4e007c` | **INT_AND** | `(unique, 0x10000018, 2)` | `(unique, 0x10000007, 2), (const, 0x7, 2)` | Bitwise AND |
| 7 | `0x4e0080` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000011, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x4e0080` | **CBRANCH** | `` | `(ram, 0x4e00a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x4e0080` | **COPY** | `(unique, 0x1000002d, 2)` | `(unique, 0x10000018, 2)` | Direct copy/assignment of a value |
| 10 | `0x4e0084` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000018, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 11 | `0x4e0084` | **CBRANCH** | `` | `(ram, 0x4e00b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x4e0084` | **COPY** | `(unique, 0x1000002f, 2)` | `(unique, 0x24300, 2)` | Direct copy/assignment of a value |
| 13 | `0x4e0088` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x4e0088` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 15 | `0x4e0088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4e0094` | **CALLOTHER** | `(unique, 0x10000039, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x4e0094` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000039, 4)` | Type cast without changing bit representation |
| 18 | `0x4e0098` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42accccd, 4)` | Floating-point division |
| 19 | `0x4e00a0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 20 | `0x4e00a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |
| 21 | `0x4e00b4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000013, 4)` | P-code operation |
| 22 | `0x4e00b4` | **MULTIEQUAL** | `(unique, 0x1000000d, 2)` | `(unique, 0x1000002d, 2), (unique, 0x1000002f, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4e00b4` | **INT_ZEXT** | `(unique, 0x10000013, 4)` | `(unique, 0x1000000d, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x4e00bc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 25 | `0x4e00bc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 26 | `0x4e00c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| INT2FLOAT | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 1 | 96 | 95 |
| this | (register, 0x4000, 8) | ? | — | 103 | 104 | 1 |
| uVar3 | (unique, 0x10000018, 2) | ? | — | 15 | 106 | 91 |
| uVar2 | (unique, 0x1000000d, 2) | ? | — | 94 | 99 | 5 |
| uVar2 | (unique, 0x1000002d, 2) | ? | — | 94 | 106 | 12 |
| uVar2 | (unique, 0x1000002f, 2) | ? | — | 94 | 107 | 13 |
| fVar4 | (register, 0x5000, 4) | ? | — | 31 | 109 | 78 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CCarPathLink * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar4 | float | (register, 0x5000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar2 | (unique, 0x1000000d, 2) | 0x4e00b4 | INT_ZEXT@0x4e00b4 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 17

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4e0074 | — |
| block_1 | BlockNode | B1 | 0x4e0084 | — |
| block_2 | BlockNode | B2 | 0x4e0088 | — |
| block_3 | BlockNode | B3 | 0x4e00b4 | — |
| stmt_0 | StmtNode | load | 0x4e0074 | 0 |
| expr_1 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000031, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4e0074 | 1 |
| expr_3 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0xb, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4e0074 | 2 |
| expr_5 | ExprNode | (unique, 0x10000031, 8) (unique, 0xcb00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4e0078 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 2) (unique, 0x4d600, 2), (const, 0x7, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x4e0078 | 4 |
| expr_9 | ExprNode | (unique, 0x24300, 2) (unique, 0x4d600, 2), (const, 0x7, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x4e007c | 5 |
| expr_11 | ExprNode | (unique, 0x10000007, 2) (unique, 0x4d600, 2), (const, 0x3, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4e007c | 6 |
| expr_13 | ExprNode | (unique, 0x10000018, 2) (unique, 0x10000007, 2), (const, 0x7, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x4e0080 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000011, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x4e0080 | 8 |
| expr_17 | ExprNode | None (ram, 0x4e00a8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x4e0080 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002d, 2) (unique, 0x10000018, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x4e0084 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000018, 2), (const, 0x0, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x4e0084 | 11 |
| expr_23 | ExprNode | None (ram, 0x4e00b0, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x4e0084 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002f, 2) (unique, 0x24300, 2) | — | — |
| stmt_26 | StmtNode | load | 0x4e0088 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4e0088 | 14 |
| expr_29 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x4e0088 | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xa, 8) | — | — |
| stmt_32 | StmtNode | call | 0x4e0094 | 16 |
| expr_33 | ExprNode | (unique, 0x10000039, 4) (const, 0x10a, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4e0094 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (unique, 0x10000039, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4e0098 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42accccd, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4e00a0 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_40 | StmtNode | return | 0x4e00a4 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4e00b4 | 21 |
| expr_43 | ExprNode | (register, 0x5000, 4) (unique, 0x10000013, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4e00b4 | 22 |
| expr_45 | ExprNode | (unique, 0x1000000d, 2) (unique, 0x1000002d, 2), (unique, 0x1000002f, 2) | — | — |
| stmt_46 | StmtNode | assignment | 0x4e00b4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000013, 4) (unique, 0x1000000d, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x4e00bc | 24 |
| expr_49 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4e00bc | 25 |
| expr_51 | ExprNode | (register, 0x5000, 4) (const, 0x3f000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_52 | StmtNode | return | 0x4e00c0 | 26 |
| expr_53 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4e0074 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000031, 8) | exact |
| 1 | 0x4e0074 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0xb, 8) | inferred |
| 2 | 0x4e0074 | (unique, 0x10000031, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000031, 8) | (unique, 0xcb00, 8) | inferred |
| 3 | 0x4e0078 | (unique, 0x10000011, 2) = int_and((unique, 0x4d600, 2), (const, 0x7, 2)) | (unique, 0x10000011, 2) | (unique, 0x4d600, 2), (const, 0x7, 2) | inferred |
| 4 | 0x4e0078 | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0x7, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0x7, 2) | inferred |
| 5 | 0x4e007c | (unique, 0x10000007, 2) = int_right((unique, 0x4d600, 2), (const, 0x3, 4)) | (unique, 0x10000007, 2) | (unique, 0x4d600, 2), (const, 0x3, 4) | inferred |
| 6 | 0x4e007c | (unique, 0x10000018, 2) = int_and((unique, 0x10000007, 2), (const, 0x7, 2)) | (unique, 0x10000018, 2) | (unique, 0x10000007, 2), (const, 0x7, 2) | inferred |
| 7 | 0x4e0080 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000011, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000011, 2), (const, 0x0, 2) | inferred |
| 8 | 0x4e0080 | if ((unique, 0x31500, 1)) goto (ram, 0x4e00a8, 1) |  | (ram, 0x4e00a8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x4e0080 | (unique, 0x1000002d, 2) = copy((unique, 0x10000018, 2)) | (unique, 0x1000002d, 2) | (unique, 0x10000018, 2) | inferred |
| 10 | 0x4e0084 | (unique, 0x31500, 1) = int_notequal((unique, 0x10000018, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x10000018, 2), (const, 0x0, 2) | inferred |
| 11 | 0x4e0084 | if ((unique, 0x31500, 1)) goto (ram, 0x4e00b0, 1) |  | (ram, 0x4e00b0, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x4e0084 | (unique, 0x1000002f, 2) = copy((unique, 0x24300, 2)) | (unique, 0x1000002f, 2) | (unique, 0x24300, 2) | inferred |
| 13 | 0x4e0088 | (register, 0x5000, 1) = *((const, 0x1b1, 4)) | (register, 0x5000, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x4e0088 | (register, 0x5000, 4) = int_zext((register, 0x5000, 1)) | (register, 0x5000, 4) | (register, 0x5000, 1) | inferred |
| 15 | 0x4e0088 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xa, 8) | inferred |
| 16 | 0x4e0094 | (unique, 0x10000039, 4) = (const, 0x10a, 4)((register, 0x5000, 4)) | (unique, 0x10000039, 4) | (const, 0x10a, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x4e0094 | (register, 0x5000, 4) = cast((unique, 0x10000039, 4)) | (register, 0x5000, 4) | (unique, 0x10000039, 4) | inferred |
| 18 | 0x4e0098 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x42accccd, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42accccd, 4) | inferred |
| 19 | 0x4e00a0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 20 | 0x4e00a4 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |
| 21 | 0x4e00b4 | (register, 0x5000, 4) = int2float((unique, 0x10000013, 4)) | (register, 0x5000, 4) | (unique, 0x10000013, 4) | inferred |
| 22 | 0x4e00b4 | (unique, 0x1000000d, 2) = phi((unique, 0x1000002d, 2), (unique, 0x1000002f, 2)) | (unique, 0x1000000d, 2) | (unique, 0x1000002d, 2), (unique, 0x1000002f, 2) | inferred |
| 23 | 0x4e00b4 | (unique, 0x10000013, 4) = int_zext((unique, 0x1000000d, 2)) | (unique, 0x10000013, 4) | (unique, 0x1000000d, 2) | inferred |
| 24 | 0x4e00bc | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 25 | 0x4e00bc | (register, 0x5000, 4) = float_sub((const, 0x3f000000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f000000, 4), (unique, 0x190f00, 4) | inferred |
| 26 | 0x4e00c0 | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0074\n0x4e0080"]
    BB1["Block 1\n0x4e0084\n0x4e0084"]
    BB2["Block 2\n0x4e0088\n0x4e00a4"]
    BB3["Block 3\n0x4e00b4\n0x4e00c0"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e0074 | 0x4e0080 | 0 | 2 |
| 1 | 0x4e0084 | 0x4e0084 | 1 | 2 |
| 2 | 0x4e0088 | 0x4e00a4 | 1 | 0 |
| 3 | 0x4e00b4 | 0x4e00c0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4e0074\n0x4e0083"]
    BB1["Block 1\n0x4e0084\n0x4e0087"]
    BB2["Block 2\n0x4e0088\n0x4e00a7"]
    BB3["Block 3\n0x4e00a8\n0x4e00af"]
    BB4["Block 4\n0x4e00b0\n0x4e00b3"]
    BB5["Block 5\n0x4e00b4\n0x4e00c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4e0074 | 0x4e0083 | 4 |
| 1 | 0x4e0084 | 0x4e0087 | 1 |
| 2 | 0x4e0088 | 0x4e00a7 | 8 |
| 3 | 0x4e00a8 | 0x4e00af | 2 |
| 4 | 0x4e00b0 | 0x4e00b3 | 1 |
| 5 | 0x4e00b4 | 0x4e00c3 | 4 |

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
| parameter | this | CCarPathLink * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    OneWayLaneOffset["OneWayLaneOffset"]
    OneWayLaneOffset_caller["OneWayLaneOffset"]
    OneWayLaneOffset_caller --> OneWayLaneOffset
    None_callee[""]
    OneWayLaneOffset -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OneWayLaneOffset` | `CCarPathLink` | `0x331670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x4e0094` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949be8` | — | — | DATA | No | Yes |
| `0x33167c` | CCarPathLink::OneWayLaneOffset | CCarPathLink | COMPUTED_CALL | Yes | Yes |
| `0x8723b8` | — | — | INDIRECTION | No | Yes |
| `0x8b6f30` | — | — | DATA | No | Yes |

## Class Context: `CCarPathLink`

```mermaid
classDiagram
    class CCarPathLink {
        Int16 CoorsX
        Int16 CoorsY
        CNodeAddress Node1
        Int8 DirXb
        Int8 DirYb
        OneWayLaneOffset()
        OneWayLaneOffset()
    }
    note "No inheritance relations found"
```

