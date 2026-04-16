# Function: `SetPanelStatus`

> **Qualified Name:** `CDamageManager::SetPanelStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b220` |
| **Signature** | `void SetPanelStatus(CDamageManager * this, int32 PanelID, uint32 Status)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b220` .. `0x32b22f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b220
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void SetPanelStatus(CDamageManager * this, int32 PanelID, uint32 Status)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPanelStatus @ 0x790980 | CDamageManager
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

void __thiscall CDamageManager::SetPanelStatus(CDamageManager *this,int32 PanelID,uint32 Status)

{
  SetPanelStatus(this,PanelID,Status);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b22c` | **CALL** | `` | `(ram, 0x790980, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32b22c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Status | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| PanelID | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |
| Status | typedef uint32 dword | 1 |
| PanelID | typedef int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b220 | — |
| stmt_0 | StmtNode | call | 0x32b22c | 0 |
| expr_1 | ExprNode | None (ram, 0x790980, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b22c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b22c | (ram, 0x790980, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x790980, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32b22c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b220\n0x32b22c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b220 | 0x32b22c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b220\n0x32b22f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b220 | 0x32b22f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |
| parameter | Status | typedef uint32 dword |
| parameter | PanelID | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790980, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetPanelStatus["SetPanelStatus"]
    FixPanel_caller["FixPanel"]
    FixPanel_caller --> SetPanelStatus
    PopPanel_caller["PopPanel"]
    PopPanel_caller --> SetPanelStatus
    SetRandomDamage_caller["SetRandomDamage"]
    SetRandomDamage_caller --> SetPanelStatus
    SetTotalDamage_caller["SetTotalDamage"]
    SetTotalDamage_caller --> SetPanelStatus
    RestoreVehicleMods_caller["RestoreVehicleMods"]
    RestoreVehicleMods_caller --> SetPanelStatus
    SetPanelStatus_callee["SetPanelStatus"]
    SetPanelStatus -->|"call"| SetPanelStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FixPanel` | `CAutomobile` | `0x77e1ec` |
| `PopPanel` | `CAutomobile` | `0x77e2b0` |
| `SetRandomDamage` | `CAutomobile` | `0x7736bc` |
| `SetTotalDamage` | `CAutomobile` | `0x773990` |
| `RestoreVehicleMods` | `CShopping` | `0x52ff64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPanelStatus` | `CDamageManager` | `0x790980` | `0x32b22c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x773944` | CAutomobile::SetRandomDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773b10` | CAutomobile::SetTotalDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x773b30` | CAutomobile::SetTotalDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e210` | CAutomobile::FixPanel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77e340` | CAutomobile::PopPanel | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x530180` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5301a0` | CShopping::RestoreVehicleMods | CShopping | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CDamageManager::SetPanelStatus | CDamageManager | DATA | Yes | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

