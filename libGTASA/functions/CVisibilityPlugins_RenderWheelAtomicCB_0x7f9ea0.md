# Function: `RenderWheelAtomicCB`

> **Qualified Name:** `CVisibilityPlugins::RenderWheelAtomicCB`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f9ea0` |
| **Signature** | `RpAtomic * RenderWheelAtomicCB(RpAtomic * pAtomic)` |
| **Return Type** | `RpAtomic *` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x7f9ea0` .. `0x7f9ec3` |

## Function Metadata

**Comment:**

VisibilityPlugins.cpp:764
DWARF DIE: 12ed8c6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f9ea0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: RpAtomic * RenderWheelAtomicCB(RpAtomic * pAtomic)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AtomicDefaultRenderCallBack @ 0x326ce0 | (global)
 * TYPE: RpAtomic * | RpAtomic
 */

/* VisibilityPlugins.cpp:764
   DWARF DIE: 12ed8c6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

RpAtomic * CVisibilityPlugins::RenderWheelAtomicCB(RpAtomic *pAtomic)

{
                    /* Unresolved local var: CAtomicModelInfo * pModelInfo@[???] */
  AtomicDefaultRenderCallBack(pAtomic);
  return pAtomic;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f9eb0` | **CALL** | `` | `(ram, 0x326ce0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x7f9eb8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2 | `0x7f9ec0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAtomic | (register, 0x4000, 8) | ? | — | 18 | 25 | 7 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pAtomic | RpAtomic * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pAtomic | RpAtomic * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f9ea0 | — |
| stmt_0 | StmtNode | call | 0x7f9eb0 | 0 |
| expr_1 | ExprNode | None (ram, 0x326ce0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f9eb8 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_4 | StmtNode | return | 0x7f9ec0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f9eb0 | (ram, 0x326ce0, 8)((register, 0x4000, 8)) |  | (ram, 0x326ce0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x7f9eb8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 2 | 0x7f9ec0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9ea0\n0x7f9ec0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f9ea0 | 0x7f9ec0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f9ea0\n0x7f9ec3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f9ea0 | 0x7f9ec3 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pAtomic | RpAtomic * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326ce0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RenderWheelAtomicCB["RenderWheelAtomicCB"]
    AtomicDefaultRenderCallBack_callee["AtomicDefaultRenderCallBack"]
    RenderWheelAtomicCB -->|"call"| AtomicDefaultRenderCallBack_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AtomicDefaultRenderCallBack` | `—` | `0x326ce0` | `0x7f9eb0` | No | Yes | AtomicDefaultRenderCallBack |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94ab10` | — | — | DATA | No | Yes |
| `0x8877b8` | — | — | INDIRECTION | No | Yes |
| `0x90f2b8` | — | — | DATA | No | Yes |
| `0x55e844` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | PARAM | No | Yes |
| `0x55e944` | CVehicleModelInfo::PreprocessHierarchy | CVehicleModelInfo | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CVisibilityPlugins::RenderWheelAtomicCB | CVisibilityPlugins | WRITE | Yes | Yes |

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

