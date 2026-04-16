# Function: `SetClumpAlpha`

> **Qualified Name:** `CVisibilityPlugins::SetClumpAlpha`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb9c0` |
| **Signature** | `void SetClumpAlpha(RpClump * pClump, int32 alpha)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x7fb9c0` .. `0x7fb9d7` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:1686
DWARF DIE: 12ef8ba
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7fb9c0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetClumpAlpha(RpClump * pClump, int32 alpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpClump * | RpClump
 */

/* VisibilityPlugins.cpp:1686
   DWARF DIE: 12ef8ba
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::SetClumpAlpha(RpClump *pClump,int32 alpha)

{
  *(int32 *)(&(pClump->object).field_0x4 + ms_clumpPluginOffset) = alpha;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7fb9c8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98f62c, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7fb9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x4008, 4)` | Store value to memory address |
| 2 | `0x7fb9d0` | **INDIRECT** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4), (const, 0xe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7fb9d0` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7fb9d0` | **PTRSUB** | `(unique, 0x10000020, 8)` | `(unique, 0x10000008, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7fb9d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7fb9d0` | **CAST** | `(unique, 0x10000030, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 7 | `0x7fb9d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 8 | `0x7fb9d4` | **COPY** | `(ram, 0x98f62c, 4)` | `(ram, 0x98f62c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| alpha | (register, 0x4008, 4) | ? | — | 14 | 14 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 24 | 24 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| alpha | typedef int32 sdword | 1 |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 20 | Edges: 19

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7fb9c0 | — |
| stmt_0 | StmtNode | assignment | 0x7fb9c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (ram, 0x98f62c, 4) | — | — |
| stmt_2 | StmtNode | store | 0x7fb9d0 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7fb9d0 | 2 |
| expr_5 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4), (const, 0xe, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7fb9d0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7fb9d0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000020, 8) (unique, 0x10000008, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7fb9d0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x7fb9d0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000030, 8) (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | return | 0x7fb9d4 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7fb9d4 | 8 |
| expr_17 | ExprNode | (ram, 0x98f62c, 4) (ram, 0x98f62c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7fb9c8 | (register, 0x4040, 8) = int_sext((ram, 0x98f62c, 4)) | (register, 0x4040, 8) | (ram, 0x98f62c, 4) | inferred |
| 1 | 0x7fb9d0 | *((unique, 0x10000030, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (register, 0x4008, 4) | exact |
| 2 | 0x7fb9d0 | (ram, 0x98f62c, 4) = indirect((ram, 0x98f62c, 4), (const, 0xe, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4), (const, 0xe, 4) | inferred |
| 3 | 0x7fb9d0 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7fb9d0 | (unique, 0x10000020, 8) = ptrsub((unique, 0x10000008, 8), (const, 0x4, 8)) | (unique, 0x10000020, 8) | (unique, 0x10000008, 8), (const, 0x4, 8) | inferred |
| 5 | 0x7fb9d0 | (unique, 0xc000, 8) = ptradd((unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xc000, 8) | (unique, 0x10000020, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 6 | 0x7fb9d0 | (unique, 0x10000030, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000030, 8) | (unique, 0xc000, 8) | inferred |
| 7 | 0x7fb9d4 | return  |  | (const, 0x0, 8) | inferred |
| 8 | 0x7fb9d4 | (ram, 0x98f62c, 4) = copy((ram, 0x98f62c, 4)) | (ram, 0x98f62c, 4) | (ram, 0x98f62c, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb9c0\n0x7fb9d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb9c0 | 0x7fb9d4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7fb9c0\n0x7fb9d7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7fb9c0 | 0x7fb9d7 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | alpha | typedef int32 sdword |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetClumpAlpha["SetClumpAlpha"]
    SetClumpAlpha_caller["SetClumpAlpha"]
    SetClumpAlpha_caller --> SetClumpAlpha
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClumpAlpha` | `CVisibilityPlugins` | `0x320650` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9413d8` | — | — | DATA | No | Yes |
| `0x32065c` | CVisibilityPlugins::SetClumpAlpha | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887908` | — | — | INDIRECTION | No | Yes |
| `0x90f7d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94f000` | — | CVisibilityPlugins::SetClumpAlpha | CVisibilityPlugins | DATA | Yes | Yes |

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

