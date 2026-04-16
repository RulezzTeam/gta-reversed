# Function: `sort`

> **Qualified Name:** `EntryIndex::sort`

| Property | Value |
| -------- | ----- |
| **Address** | `0x387d14` |
| **Signature** | `int sort(void * a, void * b)` |
| **Return Type** | `int` |
| **Namespace** | `EntryIndex` |
| **Class** | `EntryIndex` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x387d14` .. `0x387d23` |

## Function Metadata

**Comment:**

batexdb_runtime.cpp:1221
DWARF DIE: 156c3d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x387d14
 * Qualified namespace: EntryIndex
 * Class / struct (namespace): EntryIndex
 * Signature: int sort(void * a, void * b)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 */

/* batexdb_runtime.cpp:1221
   DWARF DIE: 156c3d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int EntryIndex::sort(void *a,void *b)

{
                    /* Unresolved local var: EntryIndex * A@[DW_OP_reg0(x0)]
                       Unresolved local var: EntryIndex * B@[DW_OP_reg1(x1)] */
  return *(int *)((long)a + 4) - *(int *)((long)b + 4);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x387d14` | **INT_ADD** | `(unique, 0x1000000c, 8)` | `(unique, 0x10000004, 8), (const, 0x4, 8)` | Integer addition |
| 1 | `0x387d14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x387d14` | **CAST** | `(unique, 0x10000004, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x387d14` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000000c, 8)` | Type cast without changing bit representation |
| 4 | `0x387d18` | **INT_ADD** | `(unique, 0x1000001c, 8)` | `(unique, 0x10000014, 8), (const, 0x4, 8)` | Integer addition |
| 5 | `0x387d18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x387d18` | **CAST** | `(unique, 0x10000014, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 7 | `0x387d18` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000001c, 8)` | Type cast without changing bit representation |
| 8 | `0x387d1c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer subtraction |
| 9 | `0x387d20` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 10 | `0x387d20` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| a | (register, 0x4000, 8) | ? | — | 17 | 17 | 0 |
| b | (register, 0x4008, 8) | ? | — | 19 | 19 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| a | void * | 1 |
| b | void * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x387d14 | — |
| stmt_0 | StmtNode | assignment | 0x387d14 | 0 |
| expr_1 | ExprNode | (unique, 0x1000000c, 8) (unique, 0x10000004, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | load | 0x387d14 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x387d14 | 2 |
| expr_5 | ExprNode | (unique, 0x10000004, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x387d14 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000000c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x387d18 | 4 |
| expr_9 | ExprNode | (unique, 0x1000001c, 8) (unique, 0x10000014, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | load | 0x387d18 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x387d18 | 6 |
| expr_13 | ExprNode | (unique, 0x10000014, 8) (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x387d18 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000001c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x387d1c | 8 |
| expr_17 | ExprNode | (unique, 0x79a00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | return | 0x387d20 | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x387d20 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (unique, 0x79a00, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x387d14 | (unique, 0x1000000c, 8) = (unique, 0x10000004, 8) + (const, 0x4, 8) | (unique, 0x1000000c, 8) | (unique, 0x10000004, 8), (const, 0x4, 8) | exact |
| 1 | 0x387d14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x387d14 | (unique, 0x10000004, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000004, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x387d14 | (unique, 0xc000, 8) = cast((unique, 0x1000000c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000000c, 8) | inferred |
| 4 | 0x387d18 | (unique, 0x1000001c, 8) = (unique, 0x10000014, 8) + (const, 0x4, 8) | (unique, 0x1000001c, 8) | (unique, 0x10000014, 8), (const, 0x4, 8) | exact |
| 5 | 0x387d18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x387d18 | (unique, 0x10000014, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000014, 8) | (register, 0x4008, 8) | inferred |
| 7 | 0x387d18 | (unique, 0xc000, 8) = cast((unique, 0x1000001c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000001c, 8) | inferred |
| 8 | 0x387d1c | (unique, 0x79a00, 4) = (unique, 0x48f00, 4) - (unique, 0x48f00, 4) | (unique, 0x79a00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 9 | 0x387d20 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 10 | 0x387d20 | (register, 0x4000, 4) = copy((unique, 0x79a00, 4)) | (register, 0x4000, 4) | (unique, 0x79a00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x387d14\n0x387d20"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x387d14 | 0x387d20 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x387d14\n0x387d23"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x387d14 | 0x387d23 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | a | void * |
| parameter | b | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94da00` | — | — | DATA | No | Yes |
| `0x869960` | — | — | INDIRECTION | No | Yes |
| `0x892da8` | — | — | DATA | No | Yes |
| `0x386dcc` | TextureDatabaseRuntime::SortEntries | TextureDatabaseRuntime | PARAM | No | Yes |

## Class Context: `EntryIndex`

```mermaid
classDiagram
    class EntryIndex {
        uint index
        int hash
        sort()
    }
    note "No inheritance relations found"
```

