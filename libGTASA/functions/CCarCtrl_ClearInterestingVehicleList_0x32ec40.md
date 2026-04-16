# Function: `ClearInterestingVehicleList`

> **Qualified Name:** `CCarCtrl::ClearInterestingVehicleList`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ec40` |
| **Signature** | `void ClearInterestingVehicleList(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCarCtrl` |
| **Class** | `CCarCtrl` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ec40` .. `0x32ec4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ec40
 * Qualified namespace: CCarCtrl
 * Class / struct (namespace): CCarCtrl
 * Signature: void ClearInterestingVehicleList(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ClearInterestingVehicleList @ 0x4bed30 | CCarCtrl
 */

void CCarCtrl::ClearInterestingVehicleList(void)

{
  ClearInterestingVehicleList();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ec4c` | **CALL** | `` | `(ram, 0x4bed30, 8)` | Direct function call |
| 1 | `0x32ec4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ec40 | — |
| stmt_0 | StmtNode | call | 0x32ec4c | 0 |
| expr_1 | ExprNode | None (ram, 0x4bed30, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32ec4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ec4c | (ram, 0x4bed30, 8)() |  | (ram, 0x4bed30, 8) | inferred |
| 1 | 0x32ec4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec40\n0x32ec4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ec40 | 0x32ec4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ec40\n0x32ec4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ec40 | 0x32ec4f | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4bed30, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearInterestingVehicleList["ClearInterestingVehicleList"]
    Update_caller["Update"]
    Update_caller --> ClearInterestingVehicleList
    ResetStuffUponResurrection_caller["ResetStuffUponResurrection"]
    ResetStuffUponResurrection_caller --> ClearInterestingVehicleList
    RestorePlayerStuffDuringResurrection_caller["RestorePlayerStuffDuringResurrection"]
    RestorePlayerStuffDuringResurrection_caller --> ClearInterestingVehicleList
    ClearInterestingVehicleList_callee["ClearInterestingVehicleList"]
    ClearInterestingVehicleList -->|"call"| ClearInterestingVehicleList_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGameLogic` | `0x4cd630` |
| `ResetStuffUponResurrection` | `CGameLogic` | `0x4ccfbc` |
| `RestorePlayerStuffDuringResurrection` | `CGameLogic` | `0x4cd21c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ClearInterestingVehicleList` | `CCarCtrl` | `0x4bed30` | `0x32ec4c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccff4` | CGameLogic::ResetStuffUponResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd400` | CGameLogic::RestorePlayerStuffDuringResurrection | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cddf8` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce088` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ce33c` | CGameLogic::Update | CGameLogic | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CCarCtrl::ClearInterestingVehicleList | CCarCtrl | DATA | Yes | Yes |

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

