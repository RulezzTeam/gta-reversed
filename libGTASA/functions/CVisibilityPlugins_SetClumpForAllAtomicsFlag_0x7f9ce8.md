# Function: `SetClumpForAllAtomicsFlag`

> **Qualified Name:** `CVisibilityPlugins::SetClumpForAllAtomicsFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9ce8` |
| **Signature** | `void SetClumpForAllAtomicsFlag(RpClump * pClump, int32 id)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x7f9ce8` .. `0x7f9cf7` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:684
DWARF DIE: 12ed2de
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9ce8
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void SetClumpForAllAtomicsFlag(RpClump * pClump, int32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpClump * | RpClump
 */

/* VisibilityPlugins.cpp:684
   DWARF DIE: 12ed2de
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CVisibilityPlugins::SetClumpForAllAtomicsFlag(RpClump *pClump,int32 id)

{
  RpClumpForAllAtomics(pClump,setClumpForAllAtomicsFlagCB,(void *)(long)id);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9ce8` | **INT_SEXT** | `(unique, 0x10000011, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x7f9ce8` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 2 | `0x7f9cf4` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (...` | Direct function call |
| 3 | `0x7f9cf4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 4 | `0x7f9cf4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x7f9cf8, 8)` | Pointer subtraction or struct field offset access |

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
| block_0 | BlockNode | B0 | 0x7f9ce8 | — |
| stmt_0 | StmtNode | assignment | 0x7f9ce8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000011, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9ce8 | 1 |
| expr_3 | ExprNode | (register, 0x4010, 8) (unique, 0x10000011, 8) | — | — |
| stmt_4 | StmtNode | call | 0x7f9cf4 | 2 |
| expr_5 | ExprNode | None (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8), (reg... | — | — |
| stmt_6 | StmtNode | return | 0x7f9cf4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f9cf4 | 4 |
| expr_9 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x7f9cf8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9ce8 | (unique, 0x10000011, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000011, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x7f9ce8 | (register, 0x4010, 8) = cast((unique, 0x10000011, 8)) | (register, 0x4010, 8) | (unique, 0x10000011, 8) | inferred |
| 2 | 0x7f9cf4 | (ram, 0x31d940, 8)((register, 0x4000, 8), (unique, 0x10000009, 8), (register, 0x4010, 8)) |  | (ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000009, 8),... | inferred |
| 3 | 0x7f9cf4 | return  |  | (const, 0x0, 8) | inferred |
| 4 | 0x7f9cf4 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x7f9cf8, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x7f9cf8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9ce8\n0x7f9cf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9ce8 | 0x7f9cf4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9ce8\n0x7f9cf7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9ce8 | 0x7f9cf7 | 4 |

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
    SetClumpForAllAtomicsFlag["SetClumpForAllAtomicsFlag"]
    SetClumpForAllAtomicsFlag_caller["SetClumpForAllAtomicsFlag"]
    SetClumpForAllAtomicsFlag_caller --> SetClumpForAllAtomicsFlag
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    SetClumpForAllAtomicsFlag -->|"call"| RpClumpForAllAtomics_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x323d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x7f9cf4` | No | Yes | RpClumpForAllAtomics |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942f58` | — | — | DATA | No | Yes |
| `0x323d5c` | CVisibilityPlugins::SetClumpForAllAtomicsFlag | CVisibilityPlugins | COMPUTED_CALL | Yes | Yes |
| `0x887760` | — | — | INDIRECTION | No | Yes |
| `0x90f1a0` | — | — | DATA | No | Yes |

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

