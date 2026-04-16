# Function: `AtomicCopyConstructor`

> **Qualified Name:** `CVisibilityPlugins::AtomicCopyConstructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f93d0` |
| **Signature** | `void * AtomicCopyConstructor(void * pDestAtom, void * pSrcAtom, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 11 |
| **Body Range** | `0x7f93d0` .. `0x7f93fb` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:241
DWARF DIE: 12ebb00
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f93d0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void * AtomicCopyConstructor(void * pDestAtom, void * pSrcAtom, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* VisibilityPlugins.cpp:241
   DWARF DIE: 12ebb00
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * CVisibilityPlugins::AtomicCopyConstructor
                 (void *pDestAtom,void *pSrcAtom,RwInt32 offset,RwInt32 size)

{
  *(undefined2 *)((long)pDestAtom + (long)ms_atomicPluginOffset) =
       *(undefined2 *)((long)pSrcAtom + (long)ms_atomicPluginOffset);
  *(undefined2 *)((long)pDestAtom + (long)ms_atomicPluginOffset + 2) =
       *(undefined2 *)((long)pSrcAtom + (long)ms_atomicPluginOffset + 2);
  return pDestAtom;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f93d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f93dc` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (register, 0x4048, 8)` | Integer addition |
| 2 | `0x7f93dc` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x7f93dc` | **CAST** | `(unique, 0x10000010, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4 | `0x7f93dc` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 5 | `0x7f93e0` | **INT_ADD** | `(unique, 0x10000028, 8)` | `(unique, 0x10000020, 8), (register, 0x4048, 8)` | Integer addition |
| 6 | `0x7f93e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2)` | Store value to memory address |
| 7 | `0x7f93e0` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7f93e0` | **CAST** | `(unique, 0x10000020, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x7f93e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000028, 8)` | Type cast without changing bit representation |
| 10 | `0x7f93e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f624, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x7f93ec` | **INT_ADD** | `(unique, 0x10000038, 8)` | `(unique, 0x10000030, 8), (unique, 0x10000000, 8)` | Integer addition |
| 12 | `0x7f93ec` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 13 | `0x7f93ec` | **INT_ADD** | `(unique, 0x10000000, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 14 | `0x7f93ec` | **CAST** | `(unique, 0x10000030, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 15 | `0x7f93ec` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000038, 8)` | Type cast without changing bit representation |
| 16 | `0x7f93f4` | **INT_ADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (unique, 0x10000008, 8)` | Integer addition |
| 17 | `0x7f93f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2)` | Store value to memory address |
| 18 | `0x7f93f4` | **INDIRECT** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7f93f4` | **INT_ADD** | `(unique, 0x10000008, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 20 | `0x7f93f4` | **CAST** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x7f93f4` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 22 | `0x7f93f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 23 | `0x7f93f8` | **COPY** | `(ram, 0x98f624, 4)` | `(ram, 0x98f624, 4)` | Direct copy/assignment of a value |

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
| pSrcAtom | (register, 0x4008, 8) | ? | — | 62 | 66 | 4 |
| pDestAtom | (register, 0x4000, 8) | ? | — | 42 | 68 | 26 |
| size | (register, 0x4018, 4) | ? | — | — | — | — |
| offset | (register, 0x4010, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pSrcAtom | void * | 1 |
| pDestAtom | void * | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pDestAtom | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 50 | Edges: 49

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f93d0 | — |
| stmt_0 | StmtNode | assignment | 0x7f93d8 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (ram, 0x98f624, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f93dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (register, 0x4048, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f93dc | 2 |
| expr_5 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f93dc | 3 |
| expr_7 | ExprNode | (unique, 0x10000010, 8) (register, 0x4008, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f93dc | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000018, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f93e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000028, 8) (unique, 0x10000020, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | store | 0x7f93e0 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f93e0 | 7 |
| expr_15 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x11, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f93e0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000020, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f93e0 | 9 |
| expr_19 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000028, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f93e4 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (ram, 0x98f624, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f93ec | 11 |
| expr_23 | ExprNode | (unique, 0x10000038, 8) (unique, 0x10000030, 8), (unique, 0x10000000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x7f93ec | 12 |
| expr_25 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f93ec | 13 |
| expr_27 | ExprNode | (unique, 0x10000000, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f93ec | 14 |
| expr_29 | ExprNode | (unique, 0x10000030, 8) (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f93ec | 15 |
| expr_31 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000038, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f93f4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (unique, 0x10000008, 8) | — | — |
| stmt_34 | StmtNode | store | 0x7f93f4 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f93f4 | 18 |
| expr_37 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4), (const, 0x28, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f93f4 | 19 |
| expr_39 | ExprNode | (unique, 0x10000008, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f93f4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f93f4 | 21 |
| expr_43 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000048, 8) | — | — |
| stmt_44 | StmtNode | return | 0x7f93f8 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f93f8 | 23 |
| expr_47 | ExprNode | (ram, 0x98f624, 4) (ram, 0x98f624, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f93d8 | (register, 0x4048, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4048, 8) | (ram, 0x98f624, 4) | inferred |
| 1 | 0x7f93dc | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (register, 0x4048, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (register, 0x4048, 8) | exact |
| 2 | 0x7f93dc | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x7f93dc | (unique, 0x10000010, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000010, 8) | (register, 0x4008, 8) | inferred |
| 4 | 0x7f93dc | (unique, 0xe300, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xe300, 8) | (unique, 0x10000018, 8) | inferred |
| 5 | 0x7f93e0 | (unique, 0x10000028, 8) = (unique, 0x10000020, 8) + (register, 0x4048, 8) | (unique, 0x10000028, 8) | (unique, 0x10000020, 8), (register, 0x4048, 8) | exact |
| 6 | 0x7f93e0 | *((unique, 0xe300, 8)) = (unique, 0x4a900, 2) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a900, 2) | exact |
| 7 | 0x7f93e0 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x11, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x11, 4) | inferred |
| 8 | 0x7f93e0 | (unique, 0x10000020, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000020, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x7f93e0 | (unique, 0xe300, 8) = cast((unique, 0x10000028, 8)) | (unique, 0xe300, 8) | (unique, 0x10000028, 8) | inferred |
| 10 | 0x7f93e4 | (register, 0x4040, 8) = int_sext((ram, 0x98f624, 4)) | (register, 0x4040, 8) | (ram, 0x98f624, 4) | inferred |
| 11 | 0x7f93ec | (unique, 0x10000038, 8) = (unique, 0x10000030, 8) + (unique, 0x10000000, 8) | (unique, 0x10000038, 8) | (unique, 0x10000030, 8), (unique, 0x10000000, 8) | exact |
| 12 | 0x7f93ec | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 13 | 0x7f93ec | (unique, 0x10000000, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000000, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 14 | 0x7f93ec | (unique, 0x10000030, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000030, 8) | (register, 0x4008, 8) | inferred |
| 15 | 0x7f93ec | (unique, 0xbe00, 8) = cast((unique, 0x10000038, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000038, 8) | inferred |
| 16 | 0x7f93f4 | (unique, 0x10000048, 8) = (unique, 0x10000040, 8) + (unique, 0x10000008, 8) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (unique, 0x10000008, 8) | exact |
| 17 | 0x7f93f4 | *((unique, 0xbe00, 8)) = (unique, 0x4a500, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x4a500, 2) | exact |
| 18 | 0x7f93f4 | (ram, 0x98f624, 4) = indirect((ram, 0x98f624, 4), (const, 0x28, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4), (const, 0x28, 4) | inferred |
| 19 | 0x7f93f4 | (unique, 0x10000008, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x10000008, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 20 | 0x7f93f4 | (unique, 0x10000040, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x7f93f4 | (unique, 0xbe00, 8) = cast((unique, 0x10000048, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000048, 8) | inferred |
| 22 | 0x7f93f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 23 | 0x7f93f8 | (ram, 0x98f624, 4) = copy((ram, 0x98f624, 4)) | (ram, 0x98f624, 4) | (ram, 0x98f624, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f93d0\n0x7f93f8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f93d0 | 0x7f93f8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f93d0\n0x7f93fb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f93d0 | 0x7f93fb | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pSrcAtom | void * |
| parameter | pDestAtom | void * |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94a0a0` | — | — | DATA | No | Yes |
| `0x8876d0` | — | — | INDIRECTION | No | Yes |
| `0x90efb8` | — | — | DATA | No | Yes |
| `0x7f949c` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CVisibilityPlugins::AtomicCopyConstructor | CVisibilityPlugins | DATA | Yes | Yes |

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

