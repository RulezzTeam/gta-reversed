# Function: `INT123_decclass`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3d0ad4` |
| **Signature** | `optcla INT123_decclass(optdec type)` |
| **Return Type** | `optcla` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x3d0ad4` .. `0x3d0b07` |

## Function Metadata

**Comment:**

optimize.c:167
DWARF DIE: 1efbd0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3d0ad4
 * Signature: optcla INT123_decclass(optdec type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: optdec | optdec
 * TYPE: optcla | optcla
 */

/* optimize.c:167
   DWARF DIE: 1efbd0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

optcla INT123_decclass(optdec type)

{
  optcla oVar1;
  
  if ((type - mmx < 6) && ((0x35U >> (ulong)(type - mmx & 0x1f) & 1) != 0)) {
    return mmxsse;
  }
  oVar1 = normal;
  if (type == neon) {
    oVar1 = mmxsse;
  }
  return oVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3d0ad4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer subtraction |
| 1 | `0x3d0ad8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x6, 4)` | Unsigned integer less-than (<) |
| 2 | `0x3d0adc` | **CBRANCH** | `` | `(ram, 0x3d0af0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3d0ae8` | **INT_AND** | `(unique, 0x50000, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 4 | `0x3d0ae8` | **INT_ZEXT** | `(unique, 0x50200, 8)` | `(unique, 0x50000, 4)` | Zero-extend integer to a larger bit-width |
| 5 | `0x3d0ae8` | **INT_RIGHT** | `(unique, 0x50400, 4)` | `(const, 0x35, 4), (unique, 0x50200, 8)` | Unsigned (logical) right bit shift |
| 6 | `0x3d0aec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x50400, 4), (const, 0x1, 4)` | Bitwise AND |
| 7 | `0x3d0aec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 8 | `0x3d0aec` | **CBRANCH** | `` | `(ram, 0x3d0b00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3d0af0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xe, 4)` | Integer equality comparison (==) |
| 10 | `0x3d0af8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3d0af8` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 12 | `0x3d0af8` | **MULTIEQUAL** | `(unique, 0x34700, 4)` | `(register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3d0af8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 14 | `0x3d0afc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 15 | `0x3d0afc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x34700, 4)` | Direct copy/assignment of a value |
| 16 | `0x3d0b04` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x3d0b04` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| type | (register, 0x4000, 4) | ? | — | 0 | 30 | 30 |
| oVar1 | (unique, 0x34700, 4) | ? | — | 51 | 61 | 10 |
| oVar1 | (unique, 0x34700, 4) | ? | — | 39 | 51 | 12 |
| oVar1 | (register, 0x4040, 4) | ? | — | 51 | 69 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | optdec | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| type | optdec | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| oVar1 | (unique, 0x34700, 4) | 0x3d0af8 | COPY@0x3d0afc |

### SSA Def-Use Graph

Nodes: 4 | Edges: 8

## Decompiler AST

Nodes: 43 | Edges: 42

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3d0ad4 | — |
| block_1 | BlockNode | B1 | 0x3d0ae0 | — |
| block_2 | BlockNode | B2 | 0x3d0b00 | — |
| block_3 | BlockNode | B3 | 0x3d0af0 | — |
| block_4 | BlockNode | B4 | 0x3d0af8 | — |
| block_5 | BlockNode | B5 | 0x3d0af8 | — |
| stmt_0 | StmtNode | assignment | 0x3d0ad4 | 0 |
| expr_1 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3d0ad8 | 1 |
| expr_3 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0x6, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3d0adc | 2 |
| expr_5 | ExprNode | None (ram, 0x3d0af0, 1), (register, 0x105, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3d0ae8 | 3 |
| expr_7 | ExprNode | (unique, 0x50000, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3d0ae8 | 4 |
| expr_9 | ExprNode | (unique, 0x50200, 8) (unique, 0x50000, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x3d0ae8 | 5 |
| expr_11 | ExprNode | (unique, 0x50400, 4) (const, 0x35, 4), (unique, 0x50200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3d0aec | 6 |
| expr_13 | ExprNode | (unique, 0x30a00, 4) (unique, 0x50400, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3d0aec | 7 |
| expr_15 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x3d0aec | 8 |
| expr_17 | ExprNode | None (ram, 0x3d0b00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3d0af0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xe, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3d0af8 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3d0af8 | 11 |
| expr_23 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3d0af8 | 12 |
| expr_25 | ExprNode | (unique, 0x34700, 4) (register, 0x4040, 4), (unique, 0x34700, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3d0af8 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_28 | StmtNode | return | 0x3d0afc | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3d0afc | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (unique, 0x34700, 4) | — | — |
| stmt_32 | StmtNode | return | 0x3d0b04 | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3d0b04 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3d0ad4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x7, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x7, 4) | exact |
| 1 | 0x3d0ad8 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x6, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x6, 4) | inferred |
| 2 | 0x3d0adc | if ((register, 0x105, 1)) goto (ram, 0x3d0af0, 1) |  | (ram, 0x3d0af0, 1), (register, 0x105, 1) | inferred |
| 3 | 0x3d0ae8 | (unique, 0x50000, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x50000, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 4 | 0x3d0ae8 | (unique, 0x50200, 8) = int_zext((unique, 0x50000, 4)) | (unique, 0x50200, 8) | (unique, 0x50000, 4) | inferred |
| 5 | 0x3d0ae8 | (unique, 0x50400, 4) = int_right((const, 0x35, 4), (unique, 0x50200, 8)) | (unique, 0x50400, 4) | (const, 0x35, 4), (unique, 0x50200, 8) | inferred |
| 6 | 0x3d0aec | (unique, 0x30a00, 4) = int_and((unique, 0x50400, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x50400, 4), (const, 0x1, 4) | inferred |
| 7 | 0x3d0aec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 8 | 0x3d0aec | if ((unique, 0x30c00, 1)) goto (ram, 0x3d0b00, 1) |  | (ram, 0x3d0b00, 1), (unique, 0x30c00, 1) | inferred |
| 9 | 0x3d0af0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xe, 4) | inferred |
| 10 | 0x3d0af8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3d0af8 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 12 | 0x3d0af8 | (unique, 0x34700, 4) = phi((register, 0x4040, 4), (unique, 0x34700, 4)) | (unique, 0x34700, 4) | (register, 0x4040, 4), (unique, 0x34700, 4) | inferred |
| 13 | 0x3d0af8 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 14 | 0x3d0afc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 15 | 0x3d0afc | (register, 0x4000, 4) = copy((unique, 0x34700, 4)) | (register, 0x4000, 4) | (unique, 0x34700, 4) | inferred |
| 16 | 0x3d0b04 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x3d0b04 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0ad4\n0x3d0adc"]
    BB1["Block 1\n0x3d0ae0\n0x3d0aec"]
    BB2["Block 2\n0x3d0b00\n0x3d0b04"]
    BB3["Block 3\n0x3d0af0\n0x3d0af8"]
    BB4["Block 4\n0x3d0af8\n0x3d0af8"]
    BB5["Block 5\n0x3d0af8\n0x3d0afc"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3d0ad4 | 0x3d0adc | 0 | 2 |
| 1 | 0x3d0ae0 | 0x3d0aec | 1 | 2 |
| 2 | 0x3d0b00 | 0x3d0b04 | 1 | 0 |
| 3 | 0x3d0af0 | 0x3d0af8 | 2 | 2 |
| 4 | 0x3d0af8 | 0x3d0af8 | 1 | 1 |
| 5 | 0x3d0af8 | 0x3d0afc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x3d0ad4\n0x3d0adf"]
    BB1["Block 1\n0x3d0ae0\n0x3d0aef"]
    BB2["Block 2\n0x3d0af0\n0x3d0aff"]
    BB3["Block 3\n0x3d0b00\n0x3d0b07"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3d0ad4 | 0x3d0adf | 3 |
| 1 | 0x3d0ae0 | 0x3d0aef | 4 |
| 2 | 0x3d0af0 | 0x3d0aff | 4 |
| 3 | 0x3d0b00 | 0x3d0b07 | 2 |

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
| parameter | type | optdec |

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
| `0x86b950` | — | — | INDIRECTION | No | Yes |
| `0x89aed8` | — | — | DATA | No | Yes |
