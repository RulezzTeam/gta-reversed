# Function: `ClearClumpForAllAtomicsFlag`

> **Qualified Name:** `CVisibilityPlugins::ClearClumpForAllAtomicsFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9d38` |
| **Signature** | `void ClearClumpForAllAtomicsFlag(RpClump * pClump, int32 id)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7f9d38` .. `0x7f9d47` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:708
DWARF DIE: 12ed3b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9d38
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void ClearClumpForAllAtomicsFlag(RpClump * pClump, int32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpClump * | RpClump
 */

/* VisibilityPlugins.cpp:708
   DWARF DIE: 12ed3b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::ClearClumpForAllAtomicsFlag(RpClump *pClump,int32 id)

{
  RpClumpForAllAtomics(pClump,clearClumpForAllAtomicsFlagCB,(void *)(long)id);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9d38` | **INT_SEXT** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9d38` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 2 | `0x7f9d44` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 3 | `0x7f9d44` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x7f9d44` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7f9d48, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4008, 4) | ? | — | 0 | 0 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 9 | 9 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef int32 sdword | 1 |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9d38 | — |
| stmt_0 | StmtNode | assignment | 0x7f9d38 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9d38 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (unique, 0x10000011, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f9d44 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_6 | StmtNode | return | 0x7f9d44 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9d44 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7f9d48, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9d38 | (unique, 0x10000011, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000011, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x7f9d38 | (register, 0x4010, 8) = cast((unique, 0x10000011, 8)) | (register, 0x4010, 8) | (unique, 0x10000011, 8) | inferred |
| 2 | 0x7f9d44 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4010, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 3 | 0x7f9d44 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x7f9d44 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7f9d48, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7f9d48, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9d38\n0x7f9d44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9d38 | 0x7f9d44 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9d38\n0x7f9d47"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9d38 | 0x7f9d47 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef int32 sdword |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31d940, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearClumpForAllAtomicsFlag["ClearClumpForAllAtomicsFlag"]
    ClearClumpForAllAtomicsFlag_caller["ClearClumpForAllAtomicsFlag"]
    ClearClumpForAllAtomicsFlag_caller --> ClearClumpForAllAtomicsFlag
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    ClearClumpForAllAtomicsFlag -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x32bad0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f9d44` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946e18` | — | — | DATA | No | Yes |
| `0x32badc` | CVisibilityPlugins::ClearClumpForAllAtomicsFlag | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887778` | — | — | INDIRECTION | No | Yes |
| `0x90f1e8` | — | — | DATA | No | Yes |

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

