# Function: `CalcFade`

> **Qualified Name:** `CDarkel::CalcFade`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c9cbc` |
| **Signature** | `UInt8 CalcFade(UInt32 Time, UInt32 Start, UInt32 End)` |
| **Return Type** | `typedef UInt8 uchar` |
| **Namespace** | `CDarkel` |
| **Class** | `CDarkel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 24 |
| **Body Range** | `0x4c9cbc` .. `0x4c9d1b` |

## Function Metadata

**Comment:**

darkel.cpp:877
DWARF DIE: 539438
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4c9cbc
 * Qualified namespace: CDarkel
 * Class / struct (namespace): CDarkel
 * Signature: UInt8 CalcFade(UInt32 Time, UInt32 Start, UInt32 End)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* darkel.cpp:877
   DWARF DIE: 539438
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

UInt8 CDarkel::CalcFade(UInt32 Time,UInt32 Start,UInt32 End)

{
  int iVar1;
  UInt8 UVar2;
  
  iVar1 = Time - Start;
  UVar2 = '\0';
  if ((Start <= Time) && (Time <= End)) {
    if ((Start + 500 <= Time) && (iVar1 = End - Time, Time <= End - 500)) {
      return 0xff;
    }
    UVar2 = (UInt8)((ulong)(uint)(iVar1 * 0xff) / 500);
  }
  return UVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4c9cc0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4008, 4), (register, 0x4000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 1 | `0x4c9cc0` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer subtraction |
| 2 | `0x4c9cc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x4c9cc8` | **CBRANCH** | `` | `(ram, 0x4c9d10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4c9ccc` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | Unsigned integer less-than-or-equal (<=) |
| 5 | `0x4c9ccc` | **INT_SUB** | `(unique, 0x7b600, 4)` | `(register, 0x4010, 4), (register, 0x4000, 4)` | Integer subtraction |
| 6 | `0x4c9cd0` | **CBRANCH** | `` | `(ram, 0x4c9d10, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4c9cd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x1f4, 4)` | Integer addition |
| 8 | `0x4c9cdc` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Unsigned integer less-than-or-equal (<=) |
| 9 | `0x4c9cdc` | **CBRANCH** | `` | `(ram, 0x4c9cec, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 10 | `0x4c9ce4` | **INT_MULT** | `(unique, 0x10000020, 4)` | `(unique, 0x7b600, 4), (const, 0xff, 4)` | Integer multiplication |
| 11 | `0x4c9cec` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4010, 4), (const, 0x1f4, 4)` | Integer subtraction |
| 12 | `0x4c9cf0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than-or-equal (<=) |
| 13 | `0x4c9cf4` | **CBRANCH** | `` | `(ram, 0x4c9d14, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x4c9cf4` | **COPY** | `(unique, 0x10000026, 4)` | `(unique, 0x7b600, 4)` | Direct copy/assignment of a value |
| 15 | `0x4c9d00` | **MULTIEQUAL** | `(unique, 0x7b600, 4)` | `(unique, 0x10000026, 4), (unique, 0x7b600, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4c9d08` | **INT_ZEXT** | `(unique, 0x85000, 8)` | `(unique, 0x1000002a, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x4c9d08` | **CAST** | `(unique, 0x1000002a, 4)` | `(unique, 0x10000020, 4)` | Type cast without changing bit representation |
| 18 | `0x4c9d0c` | **INT_DIV** | `(register, 0x4000, 8)` | `(unique, 0x85000, 8), (const, 0x1f4, 8)` | Unsigned integer division |
| 19 | `0x4c9d0c` | **SUBPIECE** | `(register, 0x4000, 1)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 20 | `0x4c9d10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 21 | `0x4c9d10` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 22 | `0x4c9d10` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4c9d18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x4c9d18` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SUB | Integer subtraction |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_DIV | Unsigned integer division |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x7b600, 4) | ? | — | 191 | 194 | 3 |
| iVar1 | (unique, 0x7b600, 4) | ? | — | 4 | 194 | 190 |
| iVar1 | (unique, 0x10000026, 4) | ? | — | 194 | 197 | 3 |
| UVar2 | (register, 0x4000, 1) | ? | — | 122 | 189 | 67 |
| UVar2 | (register, 0x4000, 1) | ? | — | 187 | 189 | 2 |
| UVar2 | (register, 0x4000, 1) | ? | — | 188 | 189 | 1 |
| Start | (register, 0x4008, 4) | ? | — | 2 | 32 | 30 |
| Time | (register, 0x4000, 4) | ? | — | 2 | 65 | 63 |
| End | (register, 0x4010, 4) | ? | — | 17 | 63 | 46 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Start | typedef UInt32 dword | 1 |
| Time | typedef UInt32 dword | 1 |
| End | typedef UInt32 dword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| UVar2 | typedef UInt8 uchar | (register, 0x4000, 1) |
| UVar2 | typedef UInt8 uchar | (register, 0x4000, 1) |
| UVar2 | typedef UInt8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x7b600, 4) | 0x4c9d00 | INT_MULT@0x4c9ce4 |
| UVar2 | (register, 0x4000, 1) | 0x4c9d10 | COPY@0x4c9d10 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 25

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4c9cbc | — |
| block_1 | BlockNode | B1 | 0x4c9ccc | — |
| block_2 | BlockNode | B2 | 0x4c9cd4 | — |
| block_3 | BlockNode | B3 | 0x4c9cec | — |
| block_4 | BlockNode | B4 | 0x4c9d14 | — |
| block_5 | BlockNode | B5 | 0x4c9d00 | — |
| block_6 | BlockNode | B6 | 0x4c9d10 | — |
| stmt_0 | StmtNode | assignment | 0x4c9cc0 | 0 |
| expr_1 | ExprNode | (register, 0x105, 1) (register, 0x4008, 4), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4c9cc0 | 1 |
| expr_3 | ExprNode | (unique, 0x7b600, 4) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4c9cc4 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x4c9cc8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4c9d10, 1), (register, 0x105, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4c9ccc | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4c9ccc | 5 |
| expr_11 | ExprNode | (unique, 0x7b600, 4) (register, 0x4010, 4), (register, 0x4000, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4c9cd0 | 6 |
| expr_13 | ExprNode | None (ram, 0x4c9d10, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x4c9cd4 | 7 |
| expr_15 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x1f4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4c9cdc | 8 |
| expr_17 | ExprNode | (unique, 0x2000, 1) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x4c9cdc | 9 |
| expr_19 | ExprNode | None (ram, 0x4c9cec, 1), (unique, 0x2000, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x4c9ce4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000020, 4) (unique, 0x7b600, 4), (const, 0xff, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4c9cec | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (register, 0x4010, 4), (const, 0x1f4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4c9cf0 | 12 |
| expr_25 | ExprNode | (register, 0x105, 1) (register, 0x4000, 4), (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x4c9cf4 | 13 |
| expr_27 | ExprNode | None (ram, 0x4c9d14, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x4c9cf4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000026, 4) (unique, 0x7b600, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4c9d00 | 15 |
| expr_31 | ExprNode | (unique, 0x7b600, 4) (unique, 0x10000026, 4), (unique, 0x7b600, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4c9d08 | 16 |
| expr_33 | ExprNode | (unique, 0x85000, 8) (unique, 0x1000002a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4c9d08 | 17 |
| expr_35 | ExprNode | (unique, 0x1000002a, 4) (unique, 0x10000020, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4c9d0c | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x85000, 8), (const, 0x1f4, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4c9d0c | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | return | 0x4c9d10 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x4c9d10 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4c9d10 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1), (register... | — | — |
| stmt_46 | StmtNode | return | 0x4c9d18 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x4c9d18 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0xff, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4c9cc0 | (register, 0x105, 1) = int_lessequal((register, 0x4008, 4), (register, 0x4000, 4)) | (register, 0x105, 1) | (register, 0x4008, 4), (register, 0x4000, 4) | inferred |
| 1 | 0x4c9cc0 | (unique, 0x7b600, 4) = (register, 0x4000, 4) - (register, 0x4008, 4) | (unique, 0x7b600, 4) | (register, 0x4000, 4), (register, 0x4008, 4) | exact |
| 2 | 0x4c9cc4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x4c9cc8 | if ((register, 0x105, 1)) goto (ram, 0x4c9d10, 1) |  | (ram, 0x4c9d10, 1), (register, 0x105, 1) | inferred |
| 4 | 0x4c9ccc | (register, 0x105, 1) = int_lessequal((register, 0x4000, 4), (register, 0x4010, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (register, 0x4010, 4) | inferred |
| 5 | 0x4c9ccc | (unique, 0x7b600, 4) = (register, 0x4010, 4) - (register, 0x4000, 4) | (unique, 0x7b600, 4) | (register, 0x4010, 4), (register, 0x4000, 4) | exact |
| 6 | 0x4c9cd0 | if ((register, 0x105, 1)) goto (ram, 0x4c9d10, 1) |  | (ram, 0x4c9d10, 1), (register, 0x105, 1) | inferred |
| 7 | 0x4c9cd4 | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x1f4, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x1f4, 4) | exact |
| 8 | 0x4c9cdc | (unique, 0x2000, 1) = int_lessequal((unique, 0x22f00, 4), (register, 0x4000, 4)) | (unique, 0x2000, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 9 | 0x4c9cdc | if ((unique, 0x2000, 1)) goto (ram, 0x4c9cec, 1) |  | (ram, 0x4c9cec, 1), (unique, 0x2000, 1) | inferred |
| 10 | 0x4c9ce4 | (unique, 0x10000020, 4) = int_mult((unique, 0x7b600, 4), (const, 0xff, 4)) | (unique, 0x10000020, 4) | (unique, 0x7b600, 4), (const, 0xff, 4) | inferred |
| 11 | 0x4c9cec | (unique, 0x78c00, 4) = (register, 0x4010, 4) - (const, 0x1f4, 4) | (unique, 0x78c00, 4) | (register, 0x4010, 4), (const, 0x1f4, 4) | exact |
| 12 | 0x4c9cf0 | (register, 0x105, 1) = int_lessequal((register, 0x4000, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (register, 0x4000, 4), (unique, 0x78c00, 4) | inferred |
| 13 | 0x4c9cf4 | if ((register, 0x105, 1)) goto (ram, 0x4c9d14, 1) |  | (ram, 0x4c9d14, 1), (register, 0x105, 1) | inferred |
| 14 | 0x4c9cf4 | (unique, 0x10000026, 4) = copy((unique, 0x7b600, 4)) | (unique, 0x10000026, 4) | (unique, 0x7b600, 4) | inferred |
| 15 | 0x4c9d00 | (unique, 0x7b600, 4) = phi((unique, 0x10000026, 4), (unique, 0x7b600, 4)) | (unique, 0x7b600, 4) | (unique, 0x10000026, 4), (unique, 0x7b600, 4) | inferred |
| 16 | 0x4c9d08 | (unique, 0x85000, 8) = int_zext((unique, 0x1000002a, 4)) | (unique, 0x85000, 8) | (unique, 0x1000002a, 4) | inferred |
| 17 | 0x4c9d08 | (unique, 0x1000002a, 4) = cast((unique, 0x10000020, 4)) | (unique, 0x1000002a, 4) | (unique, 0x10000020, 4) | inferred |
| 18 | 0x4c9d0c | (register, 0x4000, 8) = int_div((unique, 0x85000, 8), (const, 0x1f4, 8)) | (register, 0x4000, 8) | (unique, 0x85000, 8), (const, 0x1f4, 8) | inferred |
| 19 | 0x4c9d0c | (register, 0x4000, 1) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 1) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 20 | 0x4c9d10 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 21 | 0x4c9d10 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 22 | 0x4c9d10 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 23 | 0x4c9d18 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x4c9d18 | (register, 0x4000, 1) = copy((const, 0xff, 1)) | (register, 0x4000, 1) | (const, 0xff, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9cbc\n0x4c9cc8"]
    BB1["Block 1\n0x4c9ccc\n0x4c9cd0"]
    BB2["Block 2\n0x4c9cd4\n0x4c9cdc"]
    BB3["Block 3\n0x4c9cec\n0x4c9cf4"]
    BB4["Block 4\n0x4c9d14\n0x4c9d18"]
    BB5["Block 5\n0x4c9d00\n0x4c9d0c"]
    BB6["Block 6\n0x4c9d10\n0x4c9d10"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c9cbc | 0x4c9cc8 | 0 | 2 |
| 1 | 0x4c9ccc | 0x4c9cd0 | 1 | 2 |
| 2 | 0x4c9cd4 | 0x4c9cdc | 1 | 2 |
| 3 | 0x4c9cec | 0x4c9cf4 | 1 | 2 |
| 4 | 0x4c9d14 | 0x4c9d18 | 1 | 0 |
| 5 | 0x4c9d00 | 0x4c9d0c | 2 | 1 |
| 6 | 0x4c9d10 | 0x4c9d10 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4c9cbc\n0x4c9ccb"]
    BB1["Block 1\n0x4c9ccc\n0x4c9cd3"]
    BB2["Block 2\n0x4c9cd4\n0x4c9cdf"]
    BB3["Block 3\n0x4c9ce0\n0x4c9ceb"]
    BB4["Block 4\n0x4c9cec\n0x4c9cf7"]
    BB5["Block 5\n0x4c9cf8\n0x4c9cff"]
    BB6["Block 6\n0x4c9d00\n0x4c9d0f"]
    BB7["Block 7\n0x4c9d10\n0x4c9d13"]
    BB8["Block 8\n0x4c9d14\n0x4c9d1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4c9cbc | 0x4c9ccb | 4 |
| 1 | 0x4c9ccc | 0x4c9cd3 | 2 |
| 2 | 0x4c9cd4 | 0x4c9cdf | 3 |
| 3 | 0x4c9ce0 | 0x4c9ceb | 3 |
| 4 | 0x4c9cec | 0x4c9cf7 | 3 |
| 5 | 0x4c9cf8 | 0x4c9cff | 2 |
| 6 | 0x4c9d00 | 0x4c9d0f | 4 |
| 7 | 0x4c9d10 | 0x4c9d13 | 1 |
| 8 | 0x4c9d14 | 0x4c9d1b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Start | typedef UInt32 dword |
| parameter | Time | typedef UInt32 dword |
| parameter | End | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871b88` | — | — | INDIRECTION | No | Yes |
| `0x8b4c68` | — | — | DATA | No | Yes |

## Class Context: `CDarkel`

```mermaid
classDiagram
    class CDarkel {
        undefined ?
        FailKillFrenzy()
        StartFrenzy()
        RegisterCarBlownUpByPlayer()
        Init()
        FindTotalPedsKilledByPlayer()
    }
    note "No inheritance relations found"
```

