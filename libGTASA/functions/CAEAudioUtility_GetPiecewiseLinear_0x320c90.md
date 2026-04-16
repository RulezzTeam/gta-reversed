# Function: `GetPiecewiseLinear`

> **Qualified Name:** `CAEAudioUtility::GetPiecewiseLinear`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320c90` |
| **Signature** | `float GetPiecewiseLinear(float fRatio, Int16 Nodes, float[2] * Graph)` |
| **Return Type** | `float` |
| **Namespace** | `CAEAudioUtility` |
| **Class** | `CAEAudioUtility` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320c90` .. `0x320c9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320c90
 * Qualified namespace: CAEAudioUtility
 * Class / struct (namespace): CAEAudioUtility
 * Signature: float GetPiecewiseLinear(float fRatio, Int16 Nodes, float[2] * Graph)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPiecewiseLinear @ 0x56dd64 | CAEAudioUtility
 * TYPE: float | float
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float[2] * | float[2
 */

float CAEAudioUtility::GetPiecewiseLinear(float fRatio,Int16 Nodes,float (*Graph) [2])

{
  float fVar1;
  
  fVar1 = GetPiecewiseLinear(fRatio,Nodes,Graph);
  return fVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320c9c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x56dd64, 8), (register, 0x5000, 4), (register, 0x4000, 2), (re...` | Direct function call |
| 1 | `0x320c9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x5000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar1 | (register, 0x5000, 4) | ? | — | 11 | 12 | 1 |
| Nodes | (register, 0x4000, 2) | ? | — | 11 | 11 | 0 |
| fRatio | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| Graph | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Nodes | typedef Int16 sword | 1 |
| fRatio | float | 1 |
| Graph | float[2] * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fVar1 | float | (register, 0x5000, 4) |
| fRatio | float | (register, 0x5000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320c90 | — |
| stmt_0 | StmtNode | call | 0x320c9c | 0 |
| expr_1 | ExprNode | (register, 0x5000, 4) (ram, 0x56dd64, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x320c9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x5000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320c9c | (register, 0x5000, 4) = (ram, 0x56dd64, 8)((register, 0x5000, 4), (register, 0x4000, 2), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x56dd64, 8), (register, 0x5000, 4), (register, 0x4000, 2), (... | inferred |
| 1 | 0x320c9c | return (register, 0x5000, 4) |  | (const, 0x0, 8), (register, 0x5000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c90\n0x320c9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320c90 | 0x320c9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320c90\n0x320c9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320c90 | 0x320c9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Nodes | typedef Int16 sword |
| parameter | fRatio | float |
| parameter | Graph | float[2] * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56dd64, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x5000,  |

## Call Graph

```mermaid
flowchart LR
    GetPiecewiseLinear["GetPiecewiseLinear"]
    GetVolumeForDummyRev_caller["GetVolumeForDummyRev"]
    GetVolumeForDummyRev_caller --> GetPiecewiseLinear
    ProcessDummyProp_caller["ProcessDummyProp"]
    ProcessDummyProp_caller --> GetPiecewiseLinear
    ProcessAIHeli_caller["ProcessAIHeli"]
    ProcessAIHeli_caller --> GetPiecewiseLinear
    GetFrequencyForDummyIdle_caller["GetFrequencyForDummyIdle"]
    GetFrequencyForDummyIdle_caller --> GetPiecewiseLinear
    GetFrequencyForDummyRev_caller["GetFrequencyForDummyRev"]
    GetFrequencyForDummyRev_caller --> GetPiecewiseLinear
    ProcessPlayerProp_caller["ProcessPlayerProp"]
    ProcessPlayerProp_caller --> GetPiecewiseLinear
    ProcessDummyHeli_caller["ProcessDummyHeli"]
    ProcessDummyHeli_caller --> GetPiecewiseLinear
    ProcessDummyGolfCart_caller["ProcessDummyGolfCart"]
    ProcessDummyGolfCart_caller --> GetPiecewiseLinear
    ProcessPlayerTrainBrakes_caller["ProcessPlayerTrainBrakes"]
    ProcessPlayerTrainBrakes_caller --> GetPiecewiseLinear
    ProcessDummyRCCar_caller["ProcessDummyRCCar"]
    ProcessDummyRCCar_caller --> GetPiecewiseLinear
    ProcessAIProp_caller["ProcessAIProp"]
    ProcessAIProp_caller --> GetPiecewiseLinear
    GetVolumeForDummyIdle_caller["GetVolumeForDummyIdle"]
    GetVolumeForDummyIdle_caller --> GetPiecewiseLinear
    ProcessDummyStateTransition_caller["ProcessDummyStateTransition"]
    ProcessDummyStateTransition_caller --> GetPiecewiseLinear
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> GetPiecewiseLinear
    ProcessPlayerHeli_caller["ProcessPlayerHeli"]
    ProcessPlayerHeli_caller --> GetPiecewiseLinear
    GetPiecewiseLinear_callee["GetPiecewiseLinear"]
    GetPiecewiseLinear -->|"call"| GetPiecewiseLinear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetVolumeForDummyRev` | `CAEVehicleAudioEntity` | `0x591778` |
| `ProcessDummyProp` | `CAEVehicleAudioEntity` | `0x592ec4` |
| `ProcessAIHeli` | `CAEVehicleAudioEntity` | `0x593a10` |
| `GetFrequencyForDummyIdle` | `CAEVehicleAudioEntity` | `0x5916a4` |
| `GetFrequencyForDummyRev` | `CAEVehicleAudioEntity` | `0x591874` |
| `ProcessPlayerProp` | `CAEVehicleAudioEntity` | `0x59230c` |
| `ProcessDummyHeli` | `CAEVehicleAudioEntity` | `0x593f48` |
| `ProcessDummyGolfCart` | `CAEVehicleAudioEntity` | `0x596a38` |
| `ProcessPlayerTrainBrakes` | `CAEVehicleAudioEntity` | `0x58c284` |
| `ProcessDummyRCCar` | `CAEVehicleAudioEntity` | `0x596188` |
| `ProcessAIProp` | `CAEVehicleAudioEntity` | `0x592a9c` |
| `GetVolumeForDummyIdle` | `CAEVehicleAudioEntity` | `0x591598` |
| `ProcessDummyStateTransition` | `CAEVehicleAudioEntity` | `0x58fb00` |
| `UpdateParameters` | `CAEWeatherAudioEntity` | `0x599c20` |
| `ProcessPlayerHeli` | `CAEVehicleAudioEntity` | `0x593574` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPiecewiseLinear` | `CAEAudioUtility` | `0x56dd64` | `0x320c9c` | No | No |  |

## Reference Graph

**Incoming:** 33 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x596348` | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596360` | CAEVehicleAudioEntity::ProcessDummyRCCar | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58c35c` | CAEVehicleAudioEntity::ProcessPlayerTrainBrakes | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592488` | CAEVehicleAudioEntity::ProcessPlayerProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592ce4` | CAEVehicleAudioEntity::ProcessAIProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5930a0` | CAEVehicleAudioEntity::ProcessDummyProp | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593618` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593630` | CAEVehicleAudioEntity::ProcessPlayerHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593ac0` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593ad8` | CAEVehicleAudioEntity::ProcessAIHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593fec` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594004` | CAEVehicleAudioEntity::ProcessDummyHeli | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59162c` | CAEVehicleAudioEntity::GetVolumeForDummyIdle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591744` | CAEVehicleAudioEntity::GetFrequencyForDummyIdle | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591810` | CAEVehicleAudioEntity::GetVolumeForDummyRev | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591918` | CAEVehicleAudioEntity::GetFrequencyForDummyRev | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596c5c` | CAEVehicleAudioEntity::ProcessDummyGolfCart | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599d94` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599dac` | CAEWeatherAudioEntity::UpdateParameters | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5902c0` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590414` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5904c8` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59057c` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5907a8` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59088c` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590924` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58fd3c` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5900d0` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59017c` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590594` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59062c` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590870` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x590a38` | CAEVehicleAudioEntity::ProcessDummyStateTransition | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEAudioUtility::GetPiecewiseLinear | CAEAudioUtility | DATA | Yes | Yes |

## Class Context: `CAEAudioUtility`

```mermaid
classDiagram
    class CAEAudioUtility {
        undefined ?
        GetRandomNumberInRange()
        GetPiecewiseLinear()
        GetCurrentTimeInMilliseconds()
        ConvertFromMSToBytes()
        GetRandomNumberInRange()
    }
    note "No inheritance relations found"
```

