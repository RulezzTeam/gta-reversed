# Function: `ClearClumpForAllAtomicsFlag`

> **Qualified Name:** `CVisibilityPlugins::ClearClumpForAllAtomicsFlag`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bad0` |
| **Signature** | `void ClearClumpForAllAtomicsFlag(RpClump * pClump, int32 id)` |
| **Return Type** | `void` |
| **Namespace** | `CVisibilityPlugins` |
| **Class** | `CVisibilityPlugins` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bad0` .. `0x32badf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bad0
 * Qualified namespace: CVisibilityPlugins
 * Class / struct (namespace): CVisibilityPlugins
 * Signature: void ClearClumpForAllAtomicsFlag(RpClump * pClump, int32 id)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearClumpForAllAtomicsFlag @ 0x7f9d38 | CVisibilityPlugins
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: RpClump * | RpClump
 */

void CVisibilityPlugins::ClearClumpForAllAtomicsFlag(RpClump *pClump,int32 id)

{
  ClearClumpForAllAtomicsFlag(pClump,id);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32badc` | **CALL** | `` | `(ram, 0x7f9d38, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32badc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| id | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| pClump | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| id | typedef int32 sdword | 1 |
| pClump | RpClump * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bad0 | — |
| stmt_0 | StmtNode | call | 0x32badc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f9d38, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32badc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32badc | (ram, 0x7f9d38, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x7f9d38, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32badc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bad0\n0x32badc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bad0 | 0x32badc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bad0\n0x32badf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bad0 | 0x32badf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | id | typedef int32 sdword |
| parameter | pClump | RpClump * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f9d38, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearClumpForAllAtomicsFlag["ClearClumpForAllAtomicsFlag"]
    ReduceMaterialsInVehicle_caller["ReduceMaterialsInVehicle"]
    ReduceMaterialsInVehicle_caller --> ClearClumpForAllAtomicsFlag
    ClearClumpForAllAtomicsFlag_callee["ClearClumpForAllAtomicsFlag"]
    ClearClumpForAllAtomicsFlag -->|"call"| ClearClumpForAllAtomicsFlag_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReduceMaterialsInVehicle` | `CVehicleModelInfo` | `0x55e994` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x7f9d38` | `0x32badc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55ead0` | CVehicleModelInfo::ReduceMaterialsInVehicle | CVehicleModelInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CVisibilityPlugins::ClearClumpForAllAtomicsFlag | CVisibilityPlugins | DATA | Yes | Yes |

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

