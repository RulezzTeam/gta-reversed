# Function: `PlayTwinLoopSound`

> **Qualified Name:** `CAETwinLoopSoundEntity::PlayTwinLoopSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325220` |
| **Signature** | `void PlayTwinLoopSound(CAETwinLoopSoundEntity * this, CVector Position, float Volume, float RelativeFrequency, float RollOffFactor, float Doppler, UInt16 Environment)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325220` .. `0x32522f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325220
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void PlayTwinLoopSound(CAETwinLoopSoundEntity * this, CVector Position, float Volume, float RelativeFrequency, float RollOffFactor, float Doppler, UInt16 Environment)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PlayTwinLoopSound @ 0x58741c | CAETwinLoopSoundEntity
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: float | float
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 */

void __thiscall
CAETwinLoopSoundEntity::PlayTwinLoopSound
          (CAETwinLoopSoundEntity *this,CVector Position,float Volume,float RelativeFrequency,
          float RollOffFactor,float Doppler,UInt16 Environment)

{
  PlayTwinLoopSound(this,Position,Volume,RelativeFrequency,RollOffFactor,Doppler,Environment);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32522c` | **CALL** | `` | `(ram, 0x58741c, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x32522c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Position | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| RelativeFrequency | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| Volume | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |
| Doppler | (register, 0x50c0, 4) | ? | — | 11 | 11 | 0 |
| RollOffFactor | (register, 0x50a0, 4) | ? | — | 11 | 11 | 0 |
| Environment | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Position | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| RelativeFrequency | float | 1 |
| Volume | float | 1 |
| Doppler | float | 1 |
| RollOffFactor | float | 1 |
| Environment | typedef UInt16 word | 1 |
| this | CAETwinLoopSoundEntity * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325220 | — |
| stmt_0 | StmtNode | call | 0x32522c | 0 |
| expr_1 | ExprNode | None (ram, 0x58741c, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x32522c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32522c | (ram, 0x58741c, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x5080, 4), (register, 0x50a0, 4), (register, 0x50c0, 4), (register, 0x4008, 2)) |  | (ram, 0x58741c, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x32522c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325220\n0x32522c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325220 | 0x32522c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325220\n0x32522f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325220 | 0x32522f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Position | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | RelativeFrequency | float |
| parameter | Volume | float |
| parameter | Doppler | float |
| parameter | RollOffFactor | float |
| parameter | Environment | typedef UInt16 word |
| parameter | this | CAETwinLoopSoundEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x58741c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PlayTwinLoopSound["PlayTwinLoopSound"]
    PlayTrainBrakeSound_caller["PlayTrainBrakeSound"]
    PlayTrainBrakeSound_caller --> PlayTwinLoopSound
    PlayShirtFlap_caller["PlayShirtFlap"]
    PlayShirtFlap_caller --> PlayTwinLoopSound
    PlaySkidSound_caller["PlaySkidSound"]
    PlaySkidSound_caller --> PlayTwinLoopSound
    Service_caller["Service"]
    Service_caller --> PlayTwinLoopSound
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> PlayTwinLoopSound
    PlayTwinLoopSound_callee["PlayTwinLoopSound"]
    PlayTwinLoopSound -->|"call"| PlayTwinLoopSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayTrainBrakeSound` | `CAEVehicleAudioEntity` | `0x5899b8` |
| `PlayShirtFlap` | `CAEPedAudioEntity` | `0x575294` |
| `PlaySkidSound` | `CAEVehicleAudioEntity` | `0x58988c` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x571088` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PlayTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x58741c` | `0x32522c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57535c` | CAEPedAudioEntity::PlayShirtFlap | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589994` | CAEVehicleAudioEntity::PlaySkidSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589af0` | CAEVehicleAudioEntity::PlayTrainBrakeSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599a58` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599bdc` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57240c` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAETwinLoopSoundEntity::PlayTwinLoopSound | CAETwinLoopSoundEntity | DATA | Yes | Yes |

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
