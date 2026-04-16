# Function: `_rwSListGetEntry`

| Property | Value |
| -------- | ----- |
| **Address** | `0x37db6c` |
| **Signature** | `void * _rwSListGetEntry(RwSList * sList, RwInt32 entry)` |
| **Return Type** | `void *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x37db6c` .. `0x37db7f` |

## Function Metadata

**Comment:**

balist.cpp:394
DWARF DIE: 12bed4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x37db6c
 * Signature: void * _rwSListGetEntry(RwSList * sList, RwInt32 entry)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: RwSList * | RwSList
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* balist.cpp:394
   DWARF DIE: 12bed4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * _rwSListGetEntry(RwSList *sList,RwInt32 entry)

{
  return sList->listElements + (long)sList->entrySize * (long)entry;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x37db6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000000, 8)` | Load value from memory address |
| 1 | `0x37db6c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x37db70` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x37db70` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 4 | `0x37db70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x37db74` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x37db78` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer multiplication |
| 7 | `0x37db78` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x37db7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sList | (register, 0x4000, 8) | ? | — | 14 | 15 | 1 |
| entry | (register, 0x4008, 4) | ? | — | 5 | 5 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| sList | RwSList * | 1 |
| entry | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| sList | RwSList * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x37db6c | — |
| stmt_0 | StmtNode | load | 0x37db6c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x37db6c | 1 |
| expr_3 | ExprNode | (unique, 0x10000000, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x37db70 | 2 |
| expr_5 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x37db70 | 3 |
| expr_7 | ExprNode | (register, 0x4048, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x37db70 | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x37db74 | 5 |
| expr_11 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x37db78 | 6 |
| expr_13 | ExprNode | (unique, 0x51700, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x37db78 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x51700, 8), (const, 0x... | — | — |
| stmt_16 | StmtNode | return | 0x37db7c | 8 |
| expr_17 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x37db6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000000, 8) | exact |
| 1 | 0x37db6c | (unique, 0x10000000, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x37db70 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x37db70 | (register, 0x4048, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4048, 8) | (unique, 0x4cd00, 4) | inferred |
| 4 | 0x37db70 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 5 | 0x37db74 | (register, 0x4050, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4050, 8) | (register, 0x4008, 4) | inferred |
| 6 | 0x37db78 | (unique, 0x51700, 8) = int_mult((register, 0x4048, 8), (register, 0x4050, 8)) | (unique, 0x51700, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 7 | 0x37db78 | (register, 0x4000, 8) = ptradd((register, 0x4040, 8), (unique, 0x51700, 8), (const, 0x1, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x51700, 8), (const, 0x1, 8) | inferred |
| 8 | 0x37db7c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37db6c\n0x37db7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x37db6c | 0x37db7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x37db6c\n0x37db7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x37db6c | 0x37db7f | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | sList | RwSList * |
| parameter | entry | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    _rwSListGetEntry["_rwSListGetEntry"]
    _rwSListGetEntry_caller["_rwSListGetEntry"]
    _rwSListGetEntry_caller --> _rwSListGetEntry
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_rwSListGetEntry` | `—` | `0x319e30` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dfc8` | — | — | DATA | No | Yes |
| `0x319e3c` | _rwSListGetEntry | — | COMPUTED_CALL | Yes | Yes |
| `0x8693d0` | — | — | INDIRECTION | No | Yes |
| `0x8918b8` | — | — | DATA | No | Yes |
