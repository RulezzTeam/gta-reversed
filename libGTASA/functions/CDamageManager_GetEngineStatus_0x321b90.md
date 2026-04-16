# Function: `GetEngineStatus`

> **Qualified Name:** `CDamageManager::GetEngineStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321b90` |
| **Signature** | `uint32 GetEngineStatus(CDamageManager * this)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321b90` .. `0x321b9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321b90
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: uint32 GetEngineStatus(CDamageManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEngineStatus @ 0x790a64 | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CDamageManager * | CDamageManager
 */

uint32 __thiscall CDamageManager::GetEngineStatus(CDamageManager *this)

{
  uint32 uVar1;
  
  uVar1 = GetEngineStatus(this);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321b9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x790a64, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x321b9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x321b9c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x321b90 | — |
| stmt_0 | StmtNode | call | 0x321b9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x790a64, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x321b9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x321b9c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321b9c | (register, 0x4000, 4) = (ram, 0x790a64, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x790a64, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x321b9c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x321b9c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b90\n0x321b9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321b90 | 0x321b9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321b90\n0x321b9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321b90 | 0x321b9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790a64, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetEngineStatus["GetEngineStatus"]
    VehicleDamage_caller["VehicleDamage"]
    VehicleDamage_caller --> GetEngineStatus
    ExtinguishCarFire_caller["ExtinguishCarFire"]
    ExtinguishCarFire_caller --> GetEngineStatus
    ProcessCommands1100To1199_caller["ProcessCommands1100To1199"]
    ProcessCommands1100To1199_caller --> GetEngineStatus
    StartFire_caller["StartFire"]
    StartFire_caller --> GetEngineStatus
    StopCarFromBlowingUp_caller["StopCarFromBlowingUp"]
    StopCarFromBlowingUp_caller --> GetEngineStatus
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetEngineStatus
    ProcessCarOnFireAndExplode_caller["ProcessCarOnFireAndExplode"]
    ProcessCarOnFireAndExplode_caller --> GetEngineStatus
    StartScriptFire_caller["StartScriptFire"]
    StartScriptFire_caller --> GetEngineStatus
    GetEngineStatus_callee["GetEngineStatus"]
    GetEngineStatus -->|"call"| GetEngineStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `VehicleDamage` | `CAutomobile` | `0x771888` |
| `ExtinguishCarFire` | `CVehicle` | `0x7a9468` |
| `ProcessCommands1100To1199` | `CRunningScript` | `0x51b730` |
| `StartFire` | `CFireManager` | `0x5d48e0` |
| `StopCarFromBlowingUp` | `CGarages` | `0x4da580` |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f740` |
| `ProcessCarOnFireAndExplode` | `CAutomobile` | `0x7711c0` |
| `StartScriptFire` | `CFireManager` | `0x5d5268` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEngineStatus` | `CDamageManager` | `0x790a64` | `0x321b9c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4da5ac` | CGarages::StopCarFromBlowingUp | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4da5c4` | CGarages::StopCarFromBlowingUp | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d495c` | CFireManager::StartFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d53dc` | CFireManager::StartScriptFire | CFireManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f864` | CTaskSimpleCarCloseDoorFromOutside::StartAnim | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7711ec` | CAutomobile::ProcessCarOnFireAndExplode | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x772780` | CAutomobile::VehicleDamage | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a94d0` | CVehicle::ExtinguishCarFire | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51bc98` | CRunningScript::ProcessCommands1100To1199 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CDamageManager::GetEngineStatus | CDamageManager | DATA | Yes | Yes |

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

