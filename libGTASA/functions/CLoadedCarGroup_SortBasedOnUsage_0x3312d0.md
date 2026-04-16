# Function: `SortBasedOnUsage`

> **Qualified Name:** `CLoadedCarGroup::SortBasedOnUsage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3312d0` |
| **Signature** | `void SortBasedOnUsage(CLoadedCarGroup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CLoadedCarGroup` |
| **Class** | `CLoadedCarGroup` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3312d0` .. `0x3312df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3312d0
 * Qualified namespace: CLoadedCarGroup
 * Class / struct (namespace): CLoadedCarGroup
 * Signature: void SortBasedOnUsage(CLoadedCarGroup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SortBasedOnUsage @ 0x6d1850 | CLoadedCarGroup
 * TYPE: CLoadedCarGroup * | CLoadedCarGroup
 */

void __thiscall CLoadedCarGroup::SortBasedOnUsage(CLoadedCarGroup *this)

{
  SortBasedOnUsage(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3312dc` | **CALL** | `` | `(ram, 0x6d1850, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3312dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CLoadedCarGroup * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3312d0 | — |
| stmt_0 | StmtNode | call | 0x3312dc | 0 |
| expr_1 | ExprNode | None (ram, 0x6d1850, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3312dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3312dc | (ram, 0x6d1850, 8)((register, 0x4000, 8)) |  | (ram, 0x6d1850, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3312dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3312d0\n0x3312dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3312d0 | 0x3312dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3312d0\n0x3312df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3312d0 | 0x3312df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CLoadedCarGroup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1850, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SortBasedOnUsage["SortBasedOnUsage"]
    RemoveLoadedVehicle_caller["RemoveLoadedVehicle"]
    RemoveLoadedVehicle_caller --> SortBasedOnUsage
    SortBasedOnUsage_callee["SortBasedOnUsage"]
    SortBasedOnUsage -->|"call"| SortBasedOnUsage_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveLoadedVehicle` | `CStreaming` | `0x495b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SortBasedOnUsage` | `CLoadedCarGroup` | `0x6d1850` | `0x3312dc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x495c6c` | CStreaming::RemoveLoadedVehicle | CStreaming | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CLoadedCarGroup::SortBasedOnUsage | CLoadedCarGroup | DATA | Yes | Yes |

## Class Context: `CLoadedCarGroup`

```mermaid
classDiagram
    class CLoadedCarGroup {
        Int16[23] aMembers
        RemoveMember()
        AddMember()
        CountMembers()
        PickLeastUsedModel()
        GetMember()
    }
    note "No inheritance relations found"
```

