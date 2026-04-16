# Function: `SetEngineStatus`

> **Qualified Name:** `CDamageManager::SetEngineStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320f40` |
| **Signature** | `void SetEngineStatus(CDamageManager * this, uint32 Status)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320f40` .. `0x320f4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320f40
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void SetEngineStatus(CDamageManager * this, uint32 Status)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEngineStatus @ 0x790a50 | CDamageManager
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 */

void __thiscall CDamageManager::SetEngineStatus(CDamageManager *this,uint32 Status)

{
  SetEngineStatus(this,Status);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320f4c` | **CALL** | `` | `(ram, 0x790a50, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x320f4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Status | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |
| Status | typedef uint32 dword | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320f40 | — |
| stmt_0 | StmtNode | call | 0x320f4c | 0 |
| expr_1 | ExprNode | None (ram, 0x790a50, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x320f4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320f4c | (ram, 0x790a50, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x790a50, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x320f4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f40\n0x320f4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320f40 | 0x320f4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320f40\n0x320f4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320f40 | 0x320f4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |
| parameter | Status | typedef uint32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790a50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEngineStatus["SetEngineStatus"]
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> SetEngineStatus
    ExtinguishCarFire_caller["ExtinguishCarFire"]
    ExtinguishCarFire_caller --> SetEngineStatus
    Process_caller["Process"]
    Process_caller --> SetEngineStatus
    InflictDamage_caller["InflictDamage"]
    InflictDamage_caller --> SetEngineStatus
    StopCarFromBlowingUp_caller["StopCarFromBlowingUp"]
    StopCarFromBlowingUp_caller --> SetEngineStatus
    StartScriptFire_caller["StartScriptFire"]
    StartScriptFire_caller --> SetEngineStatus
    SetEngineStatus_callee["SetEngineStatus"]
    SetEngineStatus -->|"call"| SetEngineStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `ExtinguishCarFire` | `CVehicle` | `0x7a9468` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `InflictDamage` | `CVehicle` | `0x7a7848` |
| `StopCarFromBlowingUp` | `CGarages` | `0x4da580` |
| `StartScriptFire` | `CFireManager` | `0x5d5268` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEngineStatus` | `CDamageManager` | `0x790a50` | `0x320f4c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d53f0` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef3b0` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772794` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77281c` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7d14` | CVehicle::InflictDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a94e4` | CVehicle::ExtinguishCarFire | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da5d8` | CGarages::StopCarFromBlowingUp | CGarages | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CDamageManager::SetEngineStatus | CDamageManager | DATA | Yes | Yes |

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

