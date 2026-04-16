# Function: `InitSequence`

> **Qualified Name:** `CCarCtrl::InitSequence`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330680` |
| **Signature** | `void InitSequence(Int32 NumElements)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330680` .. `0x33068f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330680
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void InitSequence(Int32 NumElements)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitSequence @ 0x4aaf28 | CCarCtrl
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

void CCarCtrl::InitSequence(Int32 NumElements)

{
  InitSequence(NumElements);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33068c` | **CALL** | `` | `(ram, 0x4aaf28, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x33068c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NumElements | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NumElements | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330680 | — |
| stmt_0 | StmtNode | call | 0x33068c | 0 |
| expr_1 | ExprNode | None (ram, 0x4aaf28, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33068c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33068c | (ram, 0x4aaf28, 8)((register, 0x4000, 4)) |  | (ram, 0x4aaf28, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x33068c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330680\n0x33068c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330680 | 0x33068c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330680\n0x33068f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330680 | 0x33068f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NumElements | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aaf28, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitSequence["InitSequence"]
    PickZoneToAttack_caller["PickZoneToAttack"]
    PickZoneToAttack_caller --> InitSequence
    ChooseGangPedModel_caller["ChooseGangPedModel"]
    ChooseGangPedModel_caller --> InitSequence
    InitSequence_callee["InitSequence"]
    InitSequence -->|"call"| InitSequence_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PickZoneToAttack` | `CGangWars` | `0x4d0770` |
| `ChooseGangPedModel` | `CGangs` | `0x694be0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitSequence` | `CCarCtrl` | `0x4aaf28` | `0x33068c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d07a0` | CGangWars::PickZoneToAttack | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694c78` | CGangs::ChooseGangPedModel | CGangs | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CCarCtrl::InitSequence | CCarCtrl | DATA | Yes | Yes |

## Class Context: `CCarCtrl`

```mermaid
classDiagram
    class CCarCtrl {
        undefined ?
        RemoveFromInterestingVehicleList()
        ScriptGenerateOneEmergencyServicesCar()
        PruneVehiclesOfInterest()
        CreateCarForScript()
        FindSpeedMultiplierWithSpeedFromNodes()
    }
    note "No inheritance relations found"
```

