# Function: `StopSoundAndForget`

> **Qualified Name:** `CAETwinLoopSoundEntity::StopSoundAndForget`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3272b0` |
| **Signature** | `void StopSoundAndForget(CAETwinLoopSoundEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3272b0` .. `0x3272bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3272b0
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void StopSoundAndForget(CAETwinLoopSoundEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopSoundAndForget @ 0x5871f0 | CAETwinLoopSoundEntity
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 */

void __thiscall CAETwinLoopSoundEntity::StopSoundAndForget(CAETwinLoopSoundEntity *this)

{
  StopSoundAndForget(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3272bc` | **CALL** | `` | `(ram, 0x5871f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3272bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CAETwinLoopSoundEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3272b0 | — |
| stmt_0 | StmtNode | call | 0x3272bc | 0 |
| expr_1 | ExprNode | None (ram, 0x5871f0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3272bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3272bc | (ram, 0x5871f0, 8)((register, 0x4000, 8)) |  | (ram, 0x5871f0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3272bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3272b0\n0x3272bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3272b0 | 0x3272bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3272b0\n0x3272bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3272b0 | 0x3272bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAETwinLoopSoundEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5871f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopSoundAndForget["StopSoundAndForget"]
    Terminate_caller["Terminate"]
    Terminate_caller --> StopSoundAndForget
    Service_caller["Service"]
    Service_caller --> StopSoundAndForget
    ProcessPlayerTrainBrakes_caller["ProcessPlayerTrainBrakes"]
    ProcessPlayerTrainBrakes_caller --> StopSoundAndForget
    PlayTrainBrakeSound_caller["PlayTrainBrakeSound"]
    PlayTrainBrakeSound_caller --> StopSoundAndForget
    Terminate_caller["Terminate"]
    Terminate_caller --> StopSoundAndForget
    StaticReset_caller["StaticReset"]
    StaticReset_caller --> StopSoundAndForget
    PlaySkidSound_caller["PlaySkidSound"]
    PlaySkidSound_caller --> StopSoundAndForget
    JustWreckedVehicle_caller["JustWreckedVehicle"]
    JustWreckedVehicle_caller --> StopSoundAndForget
    Service_caller["Service"]
    Service_caller --> StopSoundAndForget
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> StopSoundAndForget
    JustGotOutOfVehicleAsDriver_caller["JustGotOutOfVehicleAsDriver"]
    JustGotOutOfVehicleAsDriver_caller --> StopSoundAndForget
    StopSoundAndForget_callee["StopSoundAndForget"]
    StopSoundAndForget -->|"call"| StopSoundAndForget_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Terminate` | `CAEPedAudioEntity` | `0x574ef4` |
| `Service` | `CAEPedAudioEntity` | `0x574fc0` |
| `ProcessPlayerTrainBrakes` | `CAEVehicleAudioEntity` | `0x58c284` |
| `PlayTrainBrakeSound` | `CAEVehicleAudioEntity` | `0x5899b8` |
| `Terminate` | `CAEVehicleAudioEntity` | `0x5895dc` |
| `StaticReset` | `CAEWeatherAudioEntity` | `0x5994a0` |
| `PlaySkidSound` | `CAEVehicleAudioEntity` | `0x58988c` |
| `JustWreckedVehicle` | `CAEVehicleAudioEntity` | `0x589e2c` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` |
| `JustGotOutOfVehicleAsDriver` | `CAEVehicleAudioEntity` | `0x58ac60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopSoundAndForget` | `CAETwinLoopSoundEntity` | `0x5871f0` | `0x3272bc` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5994d0` | CAEWeatherAudioEntity::StaticReset | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58964c` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5896a4` | CAEVehicleAudioEntity::Terminate | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58991c` | CAEVehicleAudioEntity::PlaySkidSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589a78` | CAEVehicleAudioEntity::PlayTrainBrakeSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58a06c` | CAEVehicleAudioEntity::JustWreckedVehicle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c444` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5998b8` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5998d4` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5994f0` | CAEWeatherAudioEntity::StaticReset | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x574f64` | CAEPedAudioEntity::Terminate | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575290` | CAEPedAudioEntity::Service | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571d88` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5723a8` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58aec4` | CAEVehicleAudioEntity::JustGotOutOfVehicleAsDriver | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAETwinLoopSoundEntity::StopSoundAndForget | CAETwinLoopSoundEntity | DATA | Yes | Yes |

## Class Context: `CAETwinLoopSoundEntity`

```mermaid
classDiagram
    class CAETwinLoopSoundEntity {
        CAEAudioEntity super_CAEAudioEntity
        Int16 m_BankSlotID
        Int16 m_FirstSoundID
        Int16 m_SecondSoundID
        CAEAudioEntity * m_pAudioEntity
        ~CAETwinLoopSoundEntity()
        PlayTwinLoopSound()
        StopSoundAndForget()
        UpdateTwinLoopSound()
        DoSoundsSwitchThisFrame()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f830`
