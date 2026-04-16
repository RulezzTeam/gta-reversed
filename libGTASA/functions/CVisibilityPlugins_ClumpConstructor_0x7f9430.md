# Function: `ClumpConstructor`

> **Qualified Name:** `CVisibilityPlugins::ClumpConstructor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9430` |
| **Signature** | `void * ClumpConstructor(void * pClump, RwInt32 offset, RwInt32 size)` |
| **Return Type** | `void *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 10 |
| **Body Range** | `0x7f9430` .. `0x7f9457` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:298
DWARF DIE: 12ebc58
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9430
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void * ClumpConstructor(void * pClump, RwInt32 offset, RwInt32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: long | long
 * TYPE: void * | void
 * TYPE: typedef RwInt32 sdword | typedef RwInt32 sdword
 */

/* VisibilityPlugins.cpp:298
   DWARF DIE: 12ebc58
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void * CVisibilityPlugins::ClumpConstructor(void *pClump,RwInt32 offset,RwInt32 size)

{
  long lVar1;
  
  lVar1 = (long)ms_clumpPluginOffset;
  *(undefined8 *)((long)pClump + lVar1) = DefaultVisibilityCB;
  *(undefined4 *)((long)pClump + lVar1 + 4) = 0xff;
  return pClump;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9440` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f62c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9448` | **INT_ADD** | `(unique, 0x10000010, 8)` | `(unique, 0x10000008, 8), (register, 0x4040, 8)` | Integer addition |
| 2 | `0x7f9448` | **CAST** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x7f9448` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000010, 8)` | Type cast without changing bit representation |
| 4 | `0x7f944c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000000, 8)` | Store value to memory address |
| 5 | `0x7f944c` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7f944c` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x7f9458, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7f9450` | **INT_ADD** | `(unique, 0x10000018, 8)` | `(unique, 0x10000010, 8), (const, 0x4, 8)` | Integer addition |
| 8 | `0x7f9450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff, 4)` | Store value to memory address |
| 9 | `0x7f9450` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0x16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7f9450` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000018, 8)` | Type cast without changing bit representation |
| 11 | `0x7f9454` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x7f9454` | **COPY** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (register, 0x4040, 8) | ? | — | 9 | 15 | 6 |
| pClump | (register, 0x4000, 8) | ? | — | 24 | 35 | 11 |
| size | (register, 0x4010, 4) | ? | — | — | — | — |
| offset | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | void * | 1 |
| size | typedef RwInt32 sdword | 1 |
| offset | typedef RwInt32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | void * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 28 | Edges: 27

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9430 | — |
| stmt_0 | StmtNode | assignment | 0x7f9440 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f62c, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9448 | 1 |
| expr_3 | ExprNode | (unique, 0x10000010, 8) (unique, 0x10000008, 8), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f9448 | 2 |
| expr_5 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f9448 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000010, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7f944c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f944c | 5 |
| expr_11 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x14, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f944c | 6 |
| expr_13 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x7f9458, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f9450 | 7 |
| expr_15 | ExprNode | (unique, 0x10000018, 8) (unique, 0x10000010, 8), (const, 0x4, 8) | — | — |
| stmt_16 | StmtNode | store | 0x7f9450 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f9450 | 9 |
| expr_19 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0x16, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f9450 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000018, 8) | — | — |
| stmt_22 | StmtNode | return | 0x7f9454 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f9454 | 12 |
| expr_25 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9440 | (register, 0x4040, 8) = int_sext((ram, 0x98f62c, 4)) | (register, 0x4040, 8) | (ram, 0x98f62c, 4) | inferred |
| 1 | 0x7f9448 | (unique, 0x10000010, 8) = (unique, 0x10000008, 8) + (register, 0x4040, 8) | (unique, 0x10000010, 8) | (unique, 0x10000008, 8), (register, 0x4040, 8) | exact |
| 2 | 0x7f9448 | (unique, 0x10000008, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x7f9448 | (unique, 0x24100, 8) = cast((unique, 0x10000010, 8)) | (unique, 0x24100, 8) | (unique, 0x10000010, 8) | inferred |
| 4 | 0x7f944c | *((unique, 0x24100, 8)) = (unique, 0x10000000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x10000000, 8) | exact |
| 5 | 0x7f944c | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x14, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x14, 4) | inferred |
| 6 | 0x7f944c | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x7f9458, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x7f9458, 8) | inferred |
| 7 | 0x7f9450 | (unique, 0x10000018, 8) = (unique, 0x10000010, 8) + (const, 0x4, 8) | (unique, 0x10000018, 8) | (unique, 0x10000010, 8), (const, 0x4, 8) | exact |
| 8 | 0x7f9450 | *((unique, 0xc000, 8)) = (const, 0xff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xff, 4) | exact |
| 9 | 0x7f9450 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0x16, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0x16, 4) | inferred |
| 10 | 0x7f9450 | (unique, 0xc000, 8) = cast((unique, 0x10000018, 8)) | (unique, 0xc000, 8) | (unique, 0x10000018, 8) | inferred |
| 11 | 0x7f9454 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x7f9454 | (ram, 0x98f62c, 4) = copy((ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9430\n0x7f9454"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9430 | 0x7f9454 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9430\n0x7f9457"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9430 | 0x7f9457 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pClump | void * |
| parameter | size | typedef RwInt32 sdword |
| parameter | offset | typedef RwInt32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94fcc8` | — | — | DATA | No | Yes |
| `0x8876f8` | — | — | INDIRECTION | No | Yes |
| `0x90f030` | — | — | DATA | No | Yes |
| `0x7f9500` | CVisibilityPlugins::PluginAttach | CVisibilityPlugins | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CVisibilityPlugins::ClumpConstructor | CVisibilityPlugins | DATA | Yes | Yes |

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

