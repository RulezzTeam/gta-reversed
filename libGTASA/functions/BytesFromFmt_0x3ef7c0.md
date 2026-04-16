# Function: `BytesFromFmt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ef7c0` |
| **Signature** | `ALuint BytesFromFmt(FmtType type)` |
| **Return Type** | `typedef ALuint uint` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x3ef7c0` .. `0x3ef7e7` |

## Function Metadata

**Comment:**

alBuffer.c:2111
DWARF DIE: 204be9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ef7c0
 * Signature: ALuint BytesFromFmt(FmtType type)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: FmtType | FmtType
 */

/* alBuffer.c:2111
   DWARF DIE: 204be9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

ALuint BytesFromFmt(FmtType type)

{
  if (type - FmtByte < 7) {
    return *(ALuint *)(&DAT_00833630 + (long)(int)(type - FmtByte) * 4);
  }
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ef7c4` | **INT_SUB** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x1400, 4)` | Integer subtraction |
| 1 | `0x3ef7cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (const, 0x7, 4)` | Unsigned integer less-than (<) |
| 2 | `0x3ef7cc` | **CBRANCH** | `` | `(ram, 0x3ef7e0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x3ef7d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000000d, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x3ef7d8` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 5 | `0x3ef7d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x3ef7d8` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000011, 8)` | Load value from memory address |
| 7 | `0x3ef7d8` | **PTRSUB** | `(unique, 0x10000005, 8)` | `(const, 0x0, 8), (const, 0x833630, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ef7d8` | **CAST** | `(unique, 0x1000000d, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 9 | `0x3ef7d8` | **CAST** | `(unique, 0x10000011, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 10 | `0x3ef7dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 11 | `0x3ef7dc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |
| 12 | `0x3ef7e4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 13 | `0x3ef7e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SUB | Integer subtraction |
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
| type | (register, 0x4000, 4) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| type | FmtType | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| type | FmtType | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 32 | Edges: 31

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ef7c0 | — |
| block_1 | BlockNode | B1 | 0x3ef7e0 | — |
| block_2 | BlockNode | B2 | 0x3ef7d0 | — |
| stmt_0 | StmtNode | assignment | 0x3ef7c4 | 0 |
| expr_1 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x1400, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ef7cc | 1 |
| expr_3 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (const, 0x7, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x3ef7cc | 2 |
| expr_5 | ExprNode | None (ram, 0x3ef7e0, 1), (unique, 0x1d00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ef7d8 | 3 |
| expr_7 | ExprNode | (unique, 0xb700, 8) (unique, 0x1000000d, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ef7d8 | 4 |
| expr_9 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3ef7d8 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_12 | StmtNode | load | 0x3ef7d8 | 6 |
| expr_13 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000011, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ef7d8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000005, 8) (const, 0x0, 8), (const, 0x833630, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ef7d8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000000d, 4) (unique, 0x23d00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ef7d8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000011, 8) (unique, 0xe300, 8) | — | — |
| stmt_20 | StmtNode | return | 0x3ef7dc | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ef7dc | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |
| stmt_24 | StmtNode | return | 0x3ef7e4 | 12 |
| expr_25 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ef7e4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ef7c4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) - (const, 0x1400, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x1400, 4) | exact |
| 1 | 0x3ef7cc | (unique, 0x1d00, 1) = int_less((unique, 0x23d00, 4), (const, 0x7, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (const, 0x7, 4) | inferred |
| 2 | 0x3ef7cc | if ((unique, 0x1d00, 1)) goto (ram, 0x3ef7e0, 1) |  | (ram, 0x3ef7e0, 1), (unique, 0x1d00, 1) | inferred |
| 3 | 0x3ef7d8 | (unique, 0xb700, 8) = int_sext((unique, 0x1000000d, 4)) | (unique, 0xb700, 8) | (unique, 0x1000000d, 4) | inferred |
| 4 | 0x3ef7d8 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 5 | 0x3ef7d8 | (unique, 0xe300, 8) = ptradd((unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000005, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 6 | 0x3ef7d8 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000011, 8) | exact |
| 7 | 0x3ef7d8 | (unique, 0x10000005, 8) = ptrsub((const, 0x0, 8), (const, 0x833630, 8)) | (unique, 0x10000005, 8) | (const, 0x0, 8), (const, 0x833630, 8) | inferred |
| 8 | 0x3ef7d8 | (unique, 0x1000000d, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000000d, 4) | (unique, 0x23d00, 4) | inferred |
| 9 | 0x3ef7d8 | (unique, 0x10000011, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000011, 8) | (unique, 0xe300, 8) | inferred |
| 10 | 0x3ef7dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 11 | 0x3ef7dc | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |
| 12 | 0x3ef7e4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 13 | 0x3ef7e4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3ef7c0\n0x3ef7cc"]
    BB1["Block 1\n0x3ef7e0\n0x3ef7e4"]
    BB2["Block 2\n0x3ef7d0\n0x3ef7dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ef7c0 | 0x3ef7cc | 0 | 2 |
| 1 | 0x3ef7e0 | 0x3ef7e4 | 1 | 0 |
| 2 | 0x3ef7d0 | 0x3ef7dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x3ef7c0\n0x3ef7cf"]
    BB1["Block 1\n0x3ef7d0\n0x3ef7df"]
    BB2["Block 2\n0x3ef7e0\n0x3ef7e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ef7c0 | 0x3ef7cf | 4 |
| 1 | 0x3ef7d0 | 0x3ef7df | 4 |
| 2 | 0x3ef7e0 | 0x3ef7e7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | type | FmtType |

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
| `0x86c258` | — | — | INDIRECTION | No | Yes |
| `0x89d548` | — | — | DATA | No | Yes |
