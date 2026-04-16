# Function: `Open`

> **Qualified Name:** `CDoor::Open`

| Property | Value |
| -------- | ----- |
| **Address** | `0x791770` |
| **Signature** | `void Open(CDoor * this, float fAngRatio)` |
| **Return Type** | `void` |
| **Namespace** | `CDoor` |
| **Class** | `CDoor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 18 |
| **Body Range** | `0x791770` .. `0x7917b7` |

## Function Metadata

**Comment:**

door.cpp:270
DWARF DIE: 112c13a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Open(CDoor * this, float fAngRatio)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x791770
 * Qualified namespace: CDoor
 * Class / struct (namespace): CDoor
 * Signature: void Open(CDoor * this, float fAngRatio)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDoor * | CDoor
 * TYPE: float | float
 */

/* door.cpp:270
   DWARF DIE: 112c13a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Open(CDoor * this, float fAngRatio) */

void __thiscall CDoor::Open(CDoor *this,float fAngRatio)

{
  float fVar1;
  
  this->m_fPrevAngle = this->m_fAngle;
  if (1.0 <= fAngRatio) {
    this->m_fAngle = this->m_fOpenAngle;
    if (-1 < (char)this->m_nDirn) {
      this->m_nDoorState = '\x01';
    }
  }
  else {
    fVar1 = this->m_fOpenAngle * fAngRatio;
    this->m_fAngle = fVar1;
    if (fVar1 == 0.0) {
      this->m_fAngVel = 0.0;
      return;
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x791770` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x791770` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x791774` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000018, 8)` | Load value from memory address |
| 3 | `0x791774` | **PTRSUB** | `(unique, 0x10000018, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x79177c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 5 | `0x791780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 6 | `0x791780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x791784` | **CBRANCH** | `` | `(ram, 0x7917a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 8 | `0x791788` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 9 | `0x79178c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 10 | `0x791790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 11 | `0x791790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x791794` | **CBRANCH** | `` | `(ram, 0x7917b4, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 13 | `0x791798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 14 | `0x791798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x79179c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 16 | `0x7917a0` | **LOAD** | `(unique, 0x10000050, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 17 | `0x7917a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7917a0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000050, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x7917a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 20 | `0x7917a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7917a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 22 | `0x7917a8` | **CBRANCH** | `` | `(ram, 0x7917b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7917b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 24 | `0x7917b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7917b4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_EQUAL | Floating-point equality comparison |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESS | Signed integer less-than (<) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 130 | 137 | 7 |
| fVar1 | (register, 0x5000, 4) | ? | — | 30 | 114 | 84 |
| fAngRatio | (register, 0x5000, 4) | ? | — | 30 | 110 | 80 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDoor * | 1 |
| fAngRatio | float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 59 | Edges: 58

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x791770 | — |
| block_1 | BlockNode | B1 | 0x7917a0 | — |
| block_2 | BlockNode | B2 | 0x7917ac | — |
| block_3 | BlockNode | B3 | 0x791788 | — |
| block_4 | BlockNode | B4 | 0x791798 | — |
| block_5 | BlockNode | B5 | 0x7917b4 | — |
| stmt_0 | StmtNode | load | 0x791770 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x791770 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_4 | StmtNode | load | 0x791774 | 2 |
| expr_5 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000018, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x791774 | 3 |
| expr_7 | ExprNode | (unique, 0x10000018, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x79177c | 4 |
| expr_9 | ExprNode | (register, 0x100, 1) (const, 0x3f800000, 4), (register, 0x5000, 4) | — | — |
| stmt_10 | StmtNode | store | 0x791780 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x791780 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x791784 | 7 |
| expr_15 | ExprNode | None (ram, 0x7917a0, 1), (register, 0x100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x791788 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x79178c | 9 |
| expr_19 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | store | 0x791790 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x791790 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x791794 | 12 |
| expr_25 | ExprNode | None (ram, 0x7917b4, 1), (register, 0x101, 1) | — | — |
| stmt_26 | StmtNode | store | 0x791798 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x791798 | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_30 | StmtNode | return | 0x79179c | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7917a0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7917a0 | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7917a0 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000050, 2), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | store | 0x7917a4 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7917a4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7917a8 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x4a100, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x7917a8 | 22 |
| expr_45 | ExprNode | None (ram, 0x7917b4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | store | 0x7917b0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7917b0 | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0xb, 8) | — | — |
| stmt_50 | StmtNode | return | 0x7917b4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x791770 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x791770 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 2 | 0x791774 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000018, 8) | exact |
| 3 | 0x791774 | (unique, 0x10000018, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000018, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x79177c | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 5 | 0x791780 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 6 | 0x791780 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 7 | 0x791784 | if ((register, 0x100, 1)) goto (ram, 0x7917a0, 1) |  | (ram, 0x7917a0, 1), (register, 0x100, 1) | inferred |
| 8 | 0x791788 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 9 | 0x79178c | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 10 | 0x791790 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 11 | 0x791790 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 12 | 0x791794 | if ((register, 0x101, 1)) goto (ram, 0x7917b4, 1) |  | (ram, 0x7917b4, 1), (register, 0x101, 1) | inferred |
| 13 | 0x791798 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 14 | 0x791798 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 15 | 0x79179c | return  |  | (const, 0x0, 8) | inferred |
| 16 | 0x7917a0 | (unique, 0x10000050, 2) = *((const, 0x1b1, 4)) | (unique, 0x10000050, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 17 | 0x7917a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 18 | 0x7917a0 | (unique, 0x4a100, 1) = subpiece((unique, 0x10000050, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000050, 2), (const, 0x0, 4) | inferred |
| 19 | 0x7917a4 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 20 | 0x7917a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 21 | 0x7917a8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 22 | 0x7917a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7917b4, 1) |  | (ram, 0x7917b4, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x7917b0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 24 | 0x7917b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb, 8) | inferred |
| 25 | 0x7917b4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x791770\n0x791784"]
    BB1["Block 1\n0x7917a0\n0x7917a8"]
    BB2["Block 2\n0x7917ac\n0x7917b0"]
    BB3["Block 3\n0x791788\n0x791794"]
    BB4["Block 4\n0x791798\n0x79179c"]
    BB5["Block 5\n0x7917b4\n0x7917b4"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x791770 | 0x791784 | 0 | 2 |
| 1 | 0x7917a0 | 0x7917a8 | 1 | 2 |
| 2 | 0x7917ac | 0x7917b0 | 1 | 1 |
| 3 | 0x791788 | 0x791794 | 1 | 2 |
| 4 | 0x791798 | 0x79179c | 1 | 0 |
| 5 | 0x7917b4 | 0x7917b4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x791770\n0x791787"]
    BB1["Block 1\n0x791788\n0x791797"]
    BB2["Block 2\n0x791798\n0x79179f"]
    BB3["Block 3\n0x7917a0\n0x7917ab"]
    BB4["Block 4\n0x7917ac\n0x7917b3"]
    BB5["Block 5\n0x7917b4\n0x7917b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x791770 | 0x791787 | 6 |
| 1 | 0x791788 | 0x791797 | 4 |
| 2 | 0x791798 | 0x79179f | 2 |
| 3 | 0x7917a0 | 0x7917ab | 3 |
| 4 | 0x7917ac | 0x7917b3 | 2 |
| 5 | 0x7917b4 | 0x7917b7 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 0 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDoor * |
| parameter | fAngRatio | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Open["Open"]
    Open_caller["Open"]
    Open_caller --> Open
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Open` | `CDoor` | `0x32e460` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9482e0` | — | — | DATA | No | Yes |
| `0x32e46c` | CDoor::Open | CDoor | COMPUTED_CALL | Yes | Yes |
| `0x885188` | — | — | INDIRECTION | No | Yes |
| `0x904cb0` | — | — | DATA | No | Yes |

## Class Context: `CDoor`

```mermaid
classDiagram
    class CDoor {
        float m_fOpenAngle
        float m_fClosedAngle
        uint16 m_nDirn
        uint8 m_nAxis
        uint8 m_nDoorState
        ProcessImpact()
        IsFullyOpen()
        IsClosed()
        Process()
        GetAngleOpenRatio()
    }
    note "No inheritance relations found"
```

