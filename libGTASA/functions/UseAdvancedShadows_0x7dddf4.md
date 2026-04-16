# Function: `UseAdvancedShadows`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dddf4` |
| **Signature** | `bool UseAdvancedShadows(int32 type)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x7dddf4` .. `0x7dde2b` |

## Function Metadata

**Comment:**

Shadows.cpp:598
DWARF DIE: 127aeed
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7dddf4
 * Signature: bool UseAdvancedShadows(int32 type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* Shadows.cpp:598
   DWARF DIE: 127aeed
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool UseAdvancedShadows(int32 type)

{
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if ((MobileSettings::settings[5].value == 2) && ((uint)type < 0xc)) {
    return (bool)((byte)(0xe03 >> (ulong)(type & 0x1f)) & 1);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7dde00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bec10, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x7dde04` | **CBRANCH** | `` | `(ram, 0x7dde24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x7dde0c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000000c, 4), (const, 0xc, 4)` | Unsigned integer less-than (<) |
| 3 | `0x7dde0c` | **CBRANCH** | `` | `(ram, 0x7dde24, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 4 | `0x7dde0c` | **CAST** | `(unique, 0x1000000c, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 5 | `0x7dde18` | **INT_AND** | `(unique, 0x50000, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 6 | `0x7dde18` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7dde18` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0xe03, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 8 | `0x7dde1c` | **INT_AND** | `(unique, 0x10000010, 1)` | `(unique, 0x10000008, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x7dde1c` | **CAST** | `(register, 0x4000, 1)` | `(unique, 0x10000010, 1)` | Type cast without changing bit representation |
| 10 | `0x7dde20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 11 | `0x7dde20` | **SUBPIECE** | `(unique, 0x10000008, 1)` | `(unique, 0x50400, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x7dde20` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |
| 13 | `0x7dde28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 14 | `0x7dde28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 15 | `0x7dde28` | **COPY** | `(ram, 0x9bec10, 4)` | `(ram, 0x9bec10, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 34 | 86 | 52 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 37 | Edges: 36

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7dddf4 | — |
| block_1 | BlockNode | B1 | 0x7dde08 | — |
| block_2 | BlockNode | B2 | 0x7dde24 | — |
| block_3 | BlockNode | B3 | 0x7dde10 | — |
| stmt_0 | StmtNode | assignment | 0x7dde00 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0x9bec10, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x7dde04 | 1 |
| expr_3 | ExprNode | None (ram, 0x7dde24, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x7dde0c | 2 |
| expr_5 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000000c, 4), (const, 0xc, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x7dde0c | 3 |
| expr_7 | ExprNode | None (ram, 0x7dde24, 1), (unique, 0x1d00, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x7dde0c | 4 |
| expr_9 | ExprNode | (unique, 0x1000000c, 4) (register, 0x4000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7dde18 | 5 |
| expr_11 | ExprNode | (unique, 0x50000, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7dde18 | 6 |
| expr_13 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7dde18 | 7 |
| expr_15 | ExprNode | (unique, 0x50400, 4) (const, 0xe03, 4), (unique, 0x50200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7dde1c | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 1) (unique, 0x10000008, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7dde1c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (unique, 0x10000010, 1) | — | — |
| stmt_20 | StmtNode | return | 0x7dde20 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7dde20 | 11 |
| expr_23 | ExprNode | (unique, 0x10000008, 1) (unique, 0x50400, 4), (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7dde20 | 12 |
| expr_25 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4) | — | — |
| stmt_26 | StmtNode | return | 0x7dde28 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7dde28 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7dde28 | 15 |
| expr_31 | ExprNode | (ram, 0x9bec10, 4) (ram, 0x9bec10, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7dde00 | (register, 0x108, 1) = int_equal((ram, 0x9bec10, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0x9bec10, 4), (const, 0x2, 4) | inferred |
| 1 | 0x7dde04 | if ((register, 0x108, 1)) goto (ram, 0x7dde24, 1) |  | (ram, 0x7dde24, 1), (register, 0x108, 1) | inferred |
| 2 | 0x7dde0c | (unique, 0x1d00, 1) = int_less((unique, 0x1000000c, 4), (const, 0xc, 4)) | (unique, 0x1d00, 1) | (unique, 0x1000000c, 4), (const, 0xc, 4) | inferred |
| 3 | 0x7dde0c | if ((unique, 0x1d00, 1)) goto (ram, 0x7dde24, 1) |  | (ram, 0x7dde24, 1), (unique, 0x1d00, 1) | inferred |
| 4 | 0x7dde0c | (unique, 0x1000000c, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000000c, 4) | (register, 0x4000, 4) | inferred |
| 5 | 0x7dde18 | (unique, 0x50000, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 6 | 0x7dde18 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 7 | 0x7dde18 | (unique, 0x50400, 4) = int_right((const, 0xe03, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0xe03, 4), (unique, 0x50200, 8) | inferred |
| 8 | 0x7dde1c | (unique, 0x10000010, 1) = int_and((unique, 0x10000008, 1), (const, 0x1, 1)) | (unique, 0x10000010, 1) | (unique, 0x10000008, 1), (const, 0x1, 1) | inferred |
| 9 | 0x7dde1c | (register, 0x4000, 1) = cast((unique, 0x10000010, 1)) | (register, 0x4000, 1) | (unique, 0x10000010, 1) | inferred |
| 10 | 0x7dde20 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 11 | 0x7dde20 | (unique, 0x10000008, 1) = subpiece((unique, 0x50400, 4), (const, 0x0, 4)) | (unique, 0x10000008, 1) | (unique, 0x50400, 4), (const, 0x0, 4) | inferred |
| 12 | 0x7dde20 | (ram, 0x9bec10, 4) = copy((ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4) | inferred |
| 13 | 0x7dde28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 14 | 0x7dde28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 15 | 0x7dde28 | (ram, 0x9bec10, 4) = copy((ram, 0x9bec10, 4)) | (ram, 0x9bec10, 4) | (ram, 0x9bec10, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7dddf4\n0x7dde04"]
    BB1["Block 1\n0x7dde08\n0x7dde0c"]
    BB2["Block 2\n0x7dde24\n0x7dde28"]
    BB3["Block 3\n0x7dde10\n0x7dde20"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dddf4 | 0x7dde04 | 0 | 2 |
| 1 | 0x7dde08 | 0x7dde0c | 1 | 2 |
| 2 | 0x7dde24 | 0x7dde28 | 2 | 0 |
| 3 | 0x7dde10 | 0x7dde20 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x7dddf4\n0x7dde07"]
    BB1["Block 1\n0x7dde08\n0x7dde0f"]
    BB2["Block 2\n0x7dde10\n0x7dde23"]
    BB3["Block 3\n0x7dde24\n0x7dde2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7dddf4 | 0x7dde07 | 5 |
| 1 | 0x7dde08 | 0x7dde0f | 2 |
| 2 | 0x7dde10 | 0x7dde23 | 5 |
| 3 | 0x7dde24 | 0x7dde2b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8869f8` | — | — | INDIRECTION | No | Yes |
| `0x90b970` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | UseAdvancedShadows | — | DATA | Yes | Yes |
