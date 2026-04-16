# Function: `UpdateTwinLoopSound`

> **Qualified Name:** `CAETwinLoopSoundEntity::UpdateTwinLoopSound`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328c50` |
| **Signature** | `void UpdateTwinLoopSound(CAETwinLoopSoundEntity * this, CVector Position, float Volume, float RelativeFrequency)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328c50` .. `0x328c5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328c50
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void UpdateTwinLoopSound(CAETwinLoopSoundEntity * this, CVector Position, float Volume, float RelativeFrequency)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdateTwinLoopSound @ 0x5875cc | CAETwinLoopSoundEntity
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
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
 */

void __thiscall
CAETwinLoopSoundEntity::UpdateTwinLoopSound
          (CAETwinLoopSoundEntity *this,CVector Position,float Volume,float RelativeFrequency)

{
  UpdateTwinLoopSound(this,Position,Volume,RelativeFrequency);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328c5c` | **CALL** | `` | `(ram, 0x5875cc, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (regi...` | Direct function call |
| 1 | `0x328c5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Position | (VARIABLE, 0x0, 12) | ? | — | 11 | 11 | 0 |
| RelativeFrequency | (register, 0x5080, 4) | ? | — | 11 | 11 | 0 |
| Volume | (register, 0x5060, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAETwinLoopSoundEntity * | 1 |
| Position | /DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4  | 1 |
| RelativeFrequency | float | 1 |
| Volume | float | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328c50 | — |
| stmt_0 | StmtNode | call | 0x328c5c | 0 |
| expr_1 | ExprNode | None (ram, 0x5875cc, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (registe... | — | — |
| stmt_2 | StmtNode | return | 0x328c5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328c5c | (ram, 0x5875cc, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (register, 0x5060, 4), (register, 0x5080, 4)) |  | (ram, 0x5875cc, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (re... | inferred |
| 1 | 0x328c5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328c50\n0x328c5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328c50 | 0x328c5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328c50\n0x328c5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328c50 | 0x328c5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAETwinLoopSoundEntity * |
| parameter | Position | /DWARF/Vector.h/CVector pack() Struct... |
| parameter | RelativeFrequency | float |
| parameter | Volume | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5875cc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    UpdateTwinLoopSound["UpdateTwinLoopSound"]
    PlayTrainBrakeSound_caller["PlayTrainBrakeSound"]
    PlayTrainBrakeSound_caller --> UpdateTwinLoopSound
    PlayShirtFlap_caller["PlayShirtFlap"]
    PlayShirtFlap_caller --> UpdateTwinLoopSound
    PlaySkidSound_caller["PlaySkidSound"]
    PlaySkidSound_caller --> UpdateTwinLoopSound
    Service_caller["Service"]
    Service_caller --> UpdateTwinLoopSound
    UpdateTwinLoopSound_callee["UpdateTwinLoopSound"]
    UpdateTwinLoopSound -->|"call"| UpdateTwinLoopSound_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlayTrainBrakeSound` | `CAEVehicleAudioEntity` | `0x5899b8` |
| `PlayShirtFlap` | `CAEPedAudioEntity` | `0x575294` |
| `PlaySkidSound` | `CAEVehicleAudioEntity` | `0x58988c` |
| `Service` | `CAEWeatherAudioEntity` | `0x5994f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdateTwinLoopSound` | `CAETwinLoopSoundEntity` | `0x5875cc` | `0x328c5c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5752f0` | CAEPedAudioEntity::PlayShirtFlap | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589904` | CAEVehicleAudioEntity::PlaySkidSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589a60` | CAEVehicleAudioEntity::PlayTrainBrakeSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599918` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599a98` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAETwinLoopSoundEntity::UpdateTwinLoopSound | CAETwinLoopSoundEntity | DATA | Yes | Yes |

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
