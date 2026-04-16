# Function: `PruneReferences`

> **Qualified Name:** `CEntity::PruneReferences`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321d10` |
| **Signature** | `void PruneReferences(CEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEntity` |
| **Class** | `CEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321d10` .. `0x321d1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321d10
 * Qualified namespace: CEntity
 * Class / struct (namespace): CEntity
 * Signature: void PruneReferences(CEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PruneReferences @ 0x5f3db4 | CEntity
 * TYPE: CEntity * | CEntity
 */

void __thiscall CEntity::PruneReferences(CEntity *this)

{
  PruneReferences(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321d1c` | **CALL** | `` | `(ram, 0x5f3db4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321d1c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321d10 | — |
| stmt_0 | StmtNode | call | 0x321d1c | 0 |
| expr_1 | ExprNode | None (ram, 0x5f3db4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321d1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321d1c | (ram, 0x5f3db4, 8)((register, 0x4000, 8)) |  | (ram, 0x5f3db4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321d1c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321d10\n0x321d1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321d10 | 0x321d1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321d10\n0x321d1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321d10 | 0x321d1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f3db4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PruneReferences["PruneReferences"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> PruneReferences
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> PruneReferences
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> PruneReferences
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> PruneReferences
    ProcessAI_caller["ProcessAI"]
    ProcessAI_caller --> PruneReferences
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> PruneReferences
    PruneReferences_callee["PruneReferences"]
    PruneReferences -->|"call"| PruneReferences_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CPlayerPed` | `0x6c2088` |
| `ProcessAI` | `CBike` | `0x7856b4` |
| `ProcessAI` | `CAutomobile` | `0x778274` |
| `ProcessAI` | `CQuadBike` | `0x79ddc4` |
| `ProcessAI` | `CBmx` | `0x78ab64` |
| `ProcessControl` | `CPed` | `0x698730` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PruneReferences` | `CEntity` | `0x5f3db4` | `0x321d1c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x698880` | CPed::ProcessControl | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2238` | CPlayerPed::ProcessControl | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79de3c` | CQuadBike::ProcessAI | CQuadBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78b134` | CBmx::ProcessAI | CBmx | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778c80` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x778cf0` | CAutomobile::ProcessAI | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x785bf4` | CBike::ProcessAI | CBike | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CEntity::PruneReferences | CEntity | DATA | Yes | Yes |

## Class Context: `CEntity`

```mermaid
classDiagram
    class CEntity {
        CPlaceable super_CPlaceable
        RwObject * m_pRwObject
        CFlags m_nFlags
        uint16 RandomSeed
        int16 m_nModelIndex
        FindTriggerPointCoors()
        LivesInThisNonOverlapSector()
        UpdateAnim()
        IsEntityOccluded()
        Render()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92fed0`
