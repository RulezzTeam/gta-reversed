# Function: `ValidNodes`

> **Qualified Name:** `CTaskComplexWander::ValidNodes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x737494` |
| **Signature** | `bool ValidNodes(CTaskComplexWander * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskComplexWander` |
| **Class** | `CTaskComplexWander` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x737494` .. `0x7374e3` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:3431
DWARF DIE: fc2810
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool ValidNodes(CTaskComplexWander * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x737494
 * Qualified namespace: CTaskComplexWander
 * Class / struct (namespace): CTaskComplexWander
 * Signature: bool ValidNodes(CTaskComplexWander * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* TaskGoTo.cpp:3431
   DWARF DIE: fc2810
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool ValidNodes(CTaskComplexWander * this) */

bool __thiscall CTaskComplexWander::ValidNodes(CTaskComplexWander *this)

{
  UInt16 UVar1;
  UInt16 UVar2;
  
                    /* Begin: inline bool IsEmpty(CNodeAddress * this) */
  UVar1 = (this->m_NextNode).Region;
  if (UVar1 == 0xffff) {
    return false;
  }
  UVar2 = (this->m_LastNode).Region;
  if (UVar2 != 0xffff) {
                    /* Begin: inline bool operator!=(CNodeAddress * this, CNodeAddress * Other) */
    if (UVar1 == UVar2) {
      return (this->m_NextNode).Index != (this->m_LastNode).Index;
    }
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x737494` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 1 | `0x737494` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x737494` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x73749c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer equality comparison (==) |
| 4 | `0x7374a0` | **CBRANCH** | `` | `(ram, 0x7374cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7374a4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000002a, 8)` | Load value from memory address |
| 6 | `0x7374a4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7374a4` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7374a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0xffff, 2)` | Integer inequality comparison (!=) |
| 9 | `0x7374ac` | **CBRANCH** | `` | `(ram, 0x7374d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7374b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer equality comparison (==) |
| 11 | `0x7374b4` | **CBRANCH** | `` | `(ram, 0x7374dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7374b8` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x7374b8` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7374b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000032, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7374bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x7374bc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7374bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000042, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7374c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2)` | Integer inequality comparison (!=) |
| 19 | `0x7374c8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 20 | `0x7374c8` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 21 | `0x7374d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 22 | `0x7374d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 23 | `0x7374d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 24 | `0x7374d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 25 | `0x7374e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 26 | `0x7374e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 112 | 118 | 6 |
| UVar1 | (unique, 0x4a500, 2) | ? | — | 1 | 33 | 32 |
| UVar2 | (unique, 0x4a500, 2) | ? | — | 17 | 33 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWander * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 10

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x737494 | — |
| block_1 | BlockNode | B1 | 0x7374cc | — |
| block_2 | BlockNode | B2 | 0x7374a4 | — |
| block_3 | BlockNode | B3 | 0x7374d4 | — |
| block_4 | BlockNode | B4 | 0x7374b0 | — |
| block_5 | BlockNode | B5 | 0x7374dc | — |
| block_6 | BlockNode | B6 | 0x7374b8 | — |
| stmt_0 | StmtNode | load | 0x737494 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x737494 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x737494 | 2 |
| expr_5 | ExprNode | (unique, 0x1000001a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x73749c | 3 |
| expr_7 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_8 | StmtNode | branch | 0x7374a0 | 4 |
| expr_9 | ExprNode | None (ram, 0x7374cc, 1), (register, 0x108, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7374a4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0x1000002a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7374a4 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7374a4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000002a, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7374a8 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0xffff, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x7374ac | 9 |
| expr_19 | ExprNode | None (ram, 0x7374d4, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x7374b0 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_22 | StmtNode | branch | 0x7374b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x7374dc, 1), (register, 0x108, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7374b8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7374b8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7374b8 | 14 |
| expr_29 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000032, 8), (const, 0x2, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7374bc | 15 |
| expr_31 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7374bc | 16 |
| expr_33 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7374bc | 17 |
| expr_35 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000042, 8), (const, 0x2, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7374c0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (unique, 0x4a500, 2) | — | — |
| stmt_38 | StmtNode | return | 0x7374c8 | 19 |
| expr_39 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7374c8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_42 | StmtNode | return | 0x7374d0 | 21 |
| expr_43 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x7374d0 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | return | 0x7374d8 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7374d8 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | return | 0x7374e0 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7374e0 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x737494 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 1 | 0x737494 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x737494 | (unique, 0x1000001a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 3 | 0x73749c | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 4 | 0x7374a0 | if ((register, 0x108, 1)) goto (ram, 0x7374cc, 1) |  | (ram, 0x7374cc, 1), (register, 0x108, 1) | inferred |
| 5 | 0x7374a4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0x1000002a, 8) | exact |
| 6 | 0x7374a4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 7 | 0x7374a4 | (unique, 0x1000002a, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000002a, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 8 | 0x7374a8 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0xffff, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0xffff, 2) | inferred |
| 9 | 0x7374ac | if ((register, 0x108, 1)) goto (ram, 0x7374d4, 1) |  | (ram, 0x7374d4, 1), (register, 0x108, 1) | inferred |
| 10 | 0x7374b0 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 11 | 0x7374b4 | if ((register, 0x108, 1)) goto (ram, 0x7374dc, 1) |  | (ram, 0x7374dc, 1), (register, 0x108, 1) | inferred |
| 12 | 0x7374b8 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x7374b8 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 14 | 0x7374b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000032, 8), (const, 0x2, 8) | inferred |
| 15 | 0x7374bc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x7374bc | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 17 | 0x7374bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000042, 8), (const, 0x2, 8) | inferred |
| 18 | 0x7374c0 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (unique, 0x4a500, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (unique, 0x4a500, 2) | inferred |
| 19 | 0x7374c8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 20 | 0x7374c8 | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 21 | 0x7374d0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 22 | 0x7374d0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 23 | 0x7374d8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 24 | 0x7374d8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 25 | 0x7374e0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 26 | 0x7374e0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x737494\n0x7374a0"]
    BB1["Block 1\n0x7374cc\n0x7374d0"]
    BB2["Block 2\n0x7374a4\n0x7374ac"]
    BB3["Block 3\n0x7374d4\n0x7374d8"]
    BB4["Block 4\n0x7374b0\n0x7374b4"]
    BB5["Block 5\n0x7374dc\n0x7374e0"]
    BB6["Block 6\n0x7374b8\n0x7374c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x737494 | 0x7374a0 | 0 | 2 |
| 1 | 0x7374cc | 0x7374d0 | 1 | 0 |
| 2 | 0x7374a4 | 0x7374ac | 1 | 2 |
| 3 | 0x7374d4 | 0x7374d8 | 1 | 0 |
| 4 | 0x7374b0 | 0x7374b4 | 1 | 2 |
| 5 | 0x7374dc | 0x7374e0 | 1 | 0 |
| 6 | 0x7374b8 | 0x7374c8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x737494\n0x7374a3"]
    BB1["Block 1\n0x7374a4\n0x7374af"]
    BB2["Block 2\n0x7374b0\n0x7374b7"]
    BB3["Block 3\n0x7374b8\n0x7374cb"]
    BB4["Block 4\n0x7374cc\n0x7374d3"]
    BB5["Block 5\n0x7374d4\n0x7374db"]
    BB6["Block 6\n0x7374dc\n0x7374e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x737494 | 0x7374a3 | 4 |
| 1 | 0x7374a4 | 0x7374af | 3 |
| 2 | 0x7374b0 | 0x7374b7 | 2 |
| 3 | 0x7374b8 | 0x7374cb | 5 |
| 4 | 0x7374cc | 0x7374d3 | 2 |
| 5 | 0x7374d4 | 0x7374db | 2 |
| 6 | 0x7374dc | 0x7374e3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWander * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882ab8` | — | — | INDIRECTION | No | Yes |
| `0x8fa818` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexWander`

```mermaid
classDiagram
    class CTaskComplexWander {
        CTaskComplex super_CTaskComplex
        int m_iMoveState
        UINT8 m_iDir
        float m_targetRadius
        CNodeAddress m_LastNode
        ControlSubTask()
        GetWanderTaskByPedType()
        ~CTaskComplexWander()
        ContinueFrom()
        SetDir()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939310`
