# Function: `ClumpCopyConstructor`

> **Qualified Name:** `CVisibilityPlugins::ClumpCopyConstructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9460` |
| **Signature** | `void * ClumpCopyConstructor(void * pDestClump, void * pSrcClump, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7f9460` .. `0x7f9477` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:319
DWARF DIE: 12ebcbe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9460
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void * ClumpCopyConstructor(void * pDestClump, void * pSrcClump, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* VisibilityPlugins.cpp:319
   DWARF DIE: 12ebcbe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * CVisibilityPlugins::ClumpCopyConstructor
                 (void *pDestClump,void *pSrcClump,RwInt32 offset,RwInt32 size)

{
  *(undefined8 *)((long)pDestClump + (long)ms_clumpPluginOffset) =
       *(undefined8 *)((long)pSrcClump + (long)ms_clumpPluginOffset);
  return pDestClump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9468` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f62c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f946c` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(unique, 0x10000000, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x7f946c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x7f946c` | **CAST** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x7f946c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000008, 8)` | Type cast without changing bit representation |
| 5 | `0x7f9470` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (register, 0x4040, 8)` | Integer addition |
| 6 | `0x7f9470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 7 | `0x7f9470` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f9470` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x7f9470` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 10 | `0x7f9474` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 11 | `0x7f9474` | **COPY** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDestClump | (register, 0x4000, 8) | ? | — | 18 | 27 | 9 |
| offset | (register, 0x4010, 4) | ? | — | — | — | — |
| pSrcClump | (register, 0x4008, 8) | ? | — | 25 | 25 | 0 |
| size | (register, 0x4018, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDestClump | void * | 1 |
| offset | typedef RwInt32 sdword | 1 |
| pSrcClump | void * | 1 |
| size | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pDestClump | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 3

## Decompiler AST

Nodes: 26 | Edges: 25

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9460 | — |
| stmt_0 | StmtNode | assignment | 0x7f9468 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f62c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f946c | 1 |
| expr_3 | ExprNode | (unique, 0x10000008, 8) (unique, 0x10000000, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f946c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f946c | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f946c | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f9470 | 5 |
| expr_11 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (register, 0x4040, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7f9470 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9470 | 7 |
| expr_15 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x10, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f9470 | 8 |
| expr_17 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f9470 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8) | — | — |
| stmt_20 | StmtNode | return | 0x7f9474 | 10 |
| expr_21 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f9474 | 11 |
| expr_23 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9468 | (register, 0x4040, 8) = int_sext((ram, 0x98f62c, 4)) | (register, 0x4040, 8) | (ram, 0x98f62c, 4) | inferred |
| 1 | 0x7f946c | (unique, 0x10000008, 8) = (unique, 0x10000000, 8) + (register, 0x4040, 8) | (unique, 0x10000008, 8) | (unique, 0x10000000, 8), (register, 0x4040, 8) | exact |
| 2 | 0x7f946c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x7f946c | (unique, 0x10000000, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x7f946c | (unique, 0xe300, 8) = cast((unique, 0x10000008, 8)) | (unique, 0xe300, 8) | (unique, 0x10000008, 8) | inferred |
| 5 | 0x7f9470 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (register, 0x4040, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (register, 0x4040, 8) | exact |
| 6 | 0x7f9470 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 7 | 0x7f9470 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x10, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x10, 4) | inferred |
| 8 | 0x7f9470 | (unique, 0x10000010, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7f9470 | (unique, 0xe300, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8) | inferred |
| 10 | 0x7f9474 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x7f9474 | (ram, 0x98f62c, 4) = copy((ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9460\n0x7f9474"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9460 | 0x7f9474 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9460\n0x7f9477"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9460 | 0x7f9477 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDestClump | void * |
| parameter | offset | typedef RwInt32 sdword |
| parameter | pSrcClump | void * |
| parameter | size | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cd80` | — | — | DATA | No | Yes |
| `0x887708` | — | — | INDIRECTION | No | Yes |
| `0x90f060` | — | — | DATA | No | Yes |
| `0x7f9508` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CVisibilityPlugins::ClumpCopyConstructor | CVisibilityPlugins | DATA | Yes | Yes |

## Class Context: `CVisibilityPlugins`

```mermaid
classDiagram
    class CVisibilityPlugins {
        undefined ?
        RenderFadingEntities()
        InitAlphaEntityList()
        GetModelInfoIndex()
        SetAtomicFlag()
        InsertEntityIntoSortedList()
    }
    note "No inheritance relations found"
```

