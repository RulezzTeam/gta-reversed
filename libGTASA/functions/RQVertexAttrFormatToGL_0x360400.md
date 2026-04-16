# Function: `RQVertexAttrFormatToGL`

| Property | Value |
| -------- | ----- |
| **Address** | `0x360400` |
| **Signature** | `GLenum RQVertexAttrFormatToGL(RQVertexAttributeFormat f)` |
| **Return Type** | `typedef GLenum uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 8 |
| **Body Range** | `0x360400` .. `0x36041f` |

## Function Metadata

**Comment:**

RQES2Buffer.cpp:14
DWARF DIE: a2f09
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x360400
 * Signature: GLenum RQVertexAttrFormatToGL(RQVertexAttributeFormat f)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RQVertexAttributeFormat | RQVertexAttributeFormat
 */

/* RQES2Buffer.cpp:14
   DWARF DIE: a2f09
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

GLenum RQVertexAttrFormatToGL(RQVertexAttributeFormat f)

{
  if (f < VAF_CMP) {
    return *(GLenum *)(&DAT_00810b70 + (long)(int)f * 4);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x360404` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 1 | `0x360404` | **CBRANCH** | `` | `(ram, 0x360418, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x360410` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000000d, 4)` | Sign-extend integer to a larger bit-width |
| 3 | `0x360410` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 4 | `0x360410` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x360410` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 6 | `0x360410` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x810b70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x360410` | **CAST** | `(unique, 0x1000000d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 8 | `0x360410` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 9 | `0x360414` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x360414` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 11 | `0x36041c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 12 | `0x36041c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| f | (register, 0x4000, 4) | ? | — | 11 | 47 | 36 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| f | RQVertexAttributeFormat | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| f | RQVertexAttributeFormat | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x360400 | — |
| block_1 | BlockNode | B1 | 0x360418 | — |
| block_2 | BlockNode | B2 | 0x360408 | — |
| stmt_0 | StmtNode | assignment | 0x360404 | 0 |
| expr_1 | ExprNode | (unique, 0x1d00, 1) (register, 0x4000, 4), (const, 0x5, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x360404 | 1 |
| expr_3 | ExprNode | None (ram, 0x360418, 1), (unique, 0x1d00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x360410 | 2 |
| expr_5 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000000d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x360410 | 3 |
| expr_7 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x360410 | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_10 | StmtNode | load | 0x360410 | 5 |
| expr_11 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x360410 | 6 |
| expr_13 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x810b70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x360410 | 7 |
| expr_15 | ExprNode | (unique, 0x1000000d, 4) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x360410 | 8 |
| expr_17 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | return | 0x360414 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x360414 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_22 | StmtNode | return | 0x36041c | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x36041c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x360404 | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0x5, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0x5, 4) | inferred |
| 1 | 0x360404 | if ((unique, 0x1d00, 1)) goto (ram, 0x360418, 1) |  | (ram, 0x360418, 1), (unique, 0x1d00, 1) | inferred |
| 2 | 0x360410 | (unique, 0xb700, 8) = int_sext((unique, 0x1000000d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000000d, 4) | inferred |
| 3 | 0x360410 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 4 | 0x360410 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 5 | 0x360410 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 6 | 0x360410 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x810b70, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x810b70, 8) | inferred |
| 7 | 0x360410 | (unique, 0x1000000d, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000000d, 4) | (register, 0x4000, 4) | inferred |
| 8 | 0x360410 | (unique, 0x10000011, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8) | inferred |
| 9 | 0x360414 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x360414 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 11 | 0x36041c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 12 | 0x36041c | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x360400\n0x360404"]
    BB1["Block 1\n0x360418\n0x36041c"]
    BB2["Block 2\n0x360408\n0x360414"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x360400 | 0x360404 | 0 | 2 |
| 1 | 0x360418 | 0x36041c | 1 | 0 |
| 2 | 0x360408 | 0x360414 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x360400\n0x360407"]
    BB1["Block 1\n0x360408\n0x360417"]
    BB2["Block 2\n0x360418\n0x36041f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x360400 | 0x360407 | 2 |
| 1 | 0x360408 | 0x360417 | 4 |
| 2 | 0x360418 | 0x36041f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | f | RQVertexAttributeFormat |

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
| `0x868230` | — | — | INDIRECTION | No | Yes |
| `0x88d338` | — | — | DATA | No | Yes |
