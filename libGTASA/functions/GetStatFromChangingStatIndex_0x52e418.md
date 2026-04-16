# Function: `GetStatFromChangingStatIndex`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52e418` |
| **Signature** | `int32 GetStatFromChangingStatIndex(int32 index)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x52e418` .. `0x52e427` |

## Function Metadata

**Comment:**

shopping.cpp:159
DWARF DIE: 7478a6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52e418
 * Signature: int32 GetStatFromChangingStatIndex(int32 index)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* shopping.cpp:159
   DWARF DIE: 7478a6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int32 GetStatFromChangingStatIndex(int32 index)

{
                    /* Unresolved local var: int32[6] stats@[???] */
  return *(int32 *)(&DAT_008441dc + (long)index * 4);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x52e420` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x52e420` | **INT_MULT** | `(unique, 0xdc00, 8)` | `(unique, 0xb700, 8), (const, 0x4, 8)` | Integer multiplication |
| 2 | `0x52e420` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000000, 8), (unique, 0xdc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3 | `0x52e420` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000008, 8)` | Load value from memory address |
| 4 | `0x52e420` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x8441dc, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x52e420` | **CAST** | `(unique, 0x10000008, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 6 | `0x52e424` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x52e424` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x49a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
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
| index | (register, 0x4000, 4) | ? | — | 8 | 8 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| index | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| index | typedef int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x52e418 | — |
| stmt_0 | StmtNode | assignment | 0x52e420 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x52e420 | 1 |
| expr_3 | ExprNode | (unique, 0xdc00, 8) (unique, 0xb700, 8), (const, 0x4, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x52e420 | 2 |
| expr_5 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000000, 8), (unique, 0xdc00, 8), (const, 0x1... | — | — |
| stmt_6 | StmtNode | load | 0x52e420 | 3 |
| expr_7 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0x10000008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x52e420 | 4 |
| expr_9 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x8441dc, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x52e420 | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 8) (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | return | 0x52e424 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x52e424 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (unique, 0x49a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x52e420 | (unique, 0xb700, 8) = int_sext((register, 0x4000, 4)) | (unique, 0xb700, 8) | (register, 0x4000, 4) | inferred |
| 1 | 0x52e420 | (unique, 0xdc00, 8) = int_mult((unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xdc00, 8) | (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 2 | 0x52e420 | (unique, 0xe300, 8) = ptradd((unique, 0x10000000, 8), (unique, 0xdc00, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000000, 8), (unique, 0xdc00, 8), (const, 0x1, 8) | inferred |
| 3 | 0x52e420 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0x10000008, 8) | exact |
| 4 | 0x52e420 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x8441dc, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x8441dc, 8) | inferred |
| 5 | 0x52e420 | (unique, 0x10000008, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000008, 8) | (unique, 0xe300, 8) | inferred |
| 6 | 0x52e424 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x52e424 | (register, 0x4000, 4) = copy((unique, 0x49a00, 4)) | (register, 0x4000, 4) | (unique, 0x49a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52e418\n0x52e424"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52e418 | 0x52e424 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x52e418\n0x52e427"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x52e418 | 0x52e427 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | index | typedef int32 sdword |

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
| `0x873218` | — | — | INDIRECTION | No | Yes |
| `0x8baf80` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x844000` | — | GetStatFromChangingStatIndex | — | DATA | Yes | Yes |
