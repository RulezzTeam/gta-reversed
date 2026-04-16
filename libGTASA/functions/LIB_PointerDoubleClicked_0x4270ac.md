# Function: `LIB_PointerDoubleClicked`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4270ac` |
| **Signature** | `int LIB_PointerDoubleClicked(int deviceIndex, int buttonIndex)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 15 |
| **Body Range** | `0x4270ac` .. `0x4270e7` |

## Function Metadata

**Comment:**

LIBInput.cpp:369
DWARF DIE: 244d8b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4270ac
 * Signature: int LIB_PointerDoubleClicked(int deviceIndex, int buttonIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 */

/* LIBInput.cpp:369
   DWARF DIE: 244d8b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int LIB_PointerDoubleClicked(int deviceIndex,int buttonIndex)

{
  if (((deviceIndex < 2) && (buttonIndex < 3)) &&
     (pointers[deviceIndex].doubleClicked[buttonIndex] != false)) {
    return 1;
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4270b0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Signed integer less-than (<) |
| 1 | `0x4270b0` | **CBRANCH** | `` | `(ram, 0x4270e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4270b8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 3 | `0x4270b8` | **CBRANCH** | `` | `(ram, 0x4270e0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4 | `0x4270c8` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 5 | `0x4270cc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4270d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x4270d0` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(const, 0x0, 8), (const, 0x9b5028, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4270d0` | **PTRADD** | `(unique, 0x10000023, 8)` | `(unique, 0x1000000b, 8), (unique, 0x6db00, 8), (const, 0x78, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x4270d0` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(unique, 0x10000023, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4270d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x4270d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 12 | `0x4270d4` | **CBRANCH** | `` | `(ram, 0x4270e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4270dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 14 | `0x4270dc` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 15 | `0x4270e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 16 | `0x4270e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| deviceIndex | (register, 0x4000, 4) | ? | — | 12 | 34 | 22 |
| buttonIndex | (register, 0x4008, 4) | ? | — | 26 | 38 | 12 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| deviceIndex | int | 1 |
| buttonIndex | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| deviceIndex | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4270ac | — |
| block_1 | BlockNode | B1 | 0x4270b4 | — |
| block_2 | BlockNode | B2 | 0x4270bc | — |
| block_3 | BlockNode | B3 | 0x4270e0 | — |
| block_4 | BlockNode | B4 | 0x4270d8 | — |
| stmt_0 | StmtNode | assignment | 0x4270b0 | 0 |
| expr_1 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x4270b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x4270e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4270b8 | 2 |
| expr_5 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x3, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x4270b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x4270e0, 1), (unique, 0x2800, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x4270c8 | 4 |
| expr_9 | ExprNode | (unique, 0x6db00, 8) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4270cc | 5 |
| expr_11 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | load | 0x4270d0 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4270d0 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000b, 8) (const, 0x0, 8), (const, 0x9b5028, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4270d0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000023, 8) (unique, 0x1000000b, 8), (unique, 0x6db00, 8), (const... | — | — |
| stmt_18 | StmtNode | assignment | 0x4270d0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000002b, 8) (unique, 0x10000023, 8), (const, 0x3c, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x4270d0 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x1... | — | — |
| stmt_22 | StmtNode | assignment | 0x4270d4 | 11 |
| expr_23 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | branch | 0x4270d4 | 12 |
| expr_25 | ExprNode | None (ram, 0x4270e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_26 | StmtNode | return | 0x4270dc | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4270dc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | return | 0x4270e4 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4270e4 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4270b0 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x2, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 1 | 0x4270b0 | if ((unique, 0x2800, 1)) goto (ram, 0x4270e0, 1) |  | (ram, 0x4270e0, 1), (unique, 0x2800, 1) | inferred |
| 2 | 0x4270b8 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x3, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x3, 4) | inferred |
| 3 | 0x4270b8 | if ((unique, 0x2800, 1)) goto (ram, 0x4270e0, 1) |  | (ram, 0x4270e0, 1), (unique, 0x2800, 1) | inferred |
| 4 | 0x4270c8 | (unique, 0x6db00, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x6db00, 8) | (register, 0x4000, 4) | inferred |
| 5 | 0x4270cc | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x4270d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x4270d0 | (unique, 0x1000000b, 8) = ptrsub((const, 0x0, 8), (const, 0x9b5028, 8)) | (unique, 0x1000000b, 8) | (const, 0x0, 8), (const, 0x9b5028, 8) | inferred |
| 8 | 0x4270d0 | (unique, 0x10000023, 8) = ptradd((unique, 0x1000000b, 8), (unique, 0x6db00, 8), (const, 0x78, 8)) | (unique, 0x10000023, 8) | (unique, 0x1000000b, 8), (unique, 0x6db00, 8), (const, 0x78, 8) | inferred |
| 9 | 0x4270d0 | (unique, 0x1000002b, 8) = ptrsub((unique, 0x10000023, 8), (const, 0x3c, 8)) | (unique, 0x1000002b, 8) | (unique, 0x10000023, 8), (const, 0x3c, 8) | inferred |
| 10 | 0x4270d0 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000002b, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 11 | 0x4270d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x4270d4 | if ((unique, 0x31500, 1)) goto (ram, 0x4270e0, 1) |  | (ram, 0x4270e0, 1), (unique, 0x31500, 1) | inferred |
| 13 | 0x4270dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 14 | 0x4270dc | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 15 | 0x4270e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 16 | 0x4270e4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4270ac\n0x4270b0"]
    BB1["Block 1\n0x4270b4\n0x4270b8"]
    BB2["Block 2\n0x4270bc\n0x4270d4"]
    BB3["Block 3\n0x4270e0\n0x4270e4"]
    BB4["Block 4\n0x4270d8\n0x4270dc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4270ac | 0x4270b0 | 0 | 2 |
| 1 | 0x4270b4 | 0x4270b8 | 1 | 2 |
| 2 | 0x4270bc | 0x4270d4 | 1 | 2 |
| 3 | 0x4270e0 | 0x4270e4 | 3 | 0 |
| 4 | 0x4270d8 | 0x4270dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4270ac\n0x4270b3"]
    BB1["Block 1\n0x4270b4\n0x4270bb"]
    BB2["Block 2\n0x4270bc\n0x4270d7"]
    BB3["Block 3\n0x4270d8\n0x4270df"]
    BB4["Block 4\n0x4270e0\n0x4270e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4270ac | 0x4270b3 | 2 |
| 1 | 0x4270b4 | 0x4270bb | 2 |
| 2 | 0x4270bc | 0x4270d7 | 7 |
| 3 | 0x4270d8 | 0x4270df | 2 |
| 4 | 0x4270e0 | 0x4270e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | deviceIndex | int |
| parameter | buttonIndex | int |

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
| `0x86d738` | — | — | INDIRECTION | No | Yes |
| `0x8a2ee0` | — | — | DATA | No | Yes |
