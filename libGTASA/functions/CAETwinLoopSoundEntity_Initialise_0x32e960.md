# Function: `Initialise`

> **Qualified Name:** `CAETwinLoopSoundEntity::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e960` |
| **Signature** | `void Initialise(CAETwinLoopSoundEntity * this, Int16 BankSlotID, Int16 FirstSoundID, Int16 SecondSoundID, CAEAudioEntity * pAudioEntity, UInt16 MinSwapTime, UInt16 MaxSwapTime, Int16 StartPercentFirst, Int16 StartPercentSecond)` |
| **Return Type** | `void` |
| **Namespace** | `CAETwinLoopSoundEntity` |
| **Class** | `CAETwinLoopSoundEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e960` .. `0x32e96f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e960
 * Qualified namespace: CAETwinLoopSoundEntity
 * Class / struct (namespace): CAETwinLoopSoundEntity
 * Signature: void Initialise(CAETwinLoopSoundEntity * this, Int16 BankSlotID, Int16 FirstSoundID, Int16 SecondSoundID, CAEAudioEntity * pAudioEntity, UInt16 MinSwapTime, UInt16 MaxSwapTime, Int16 StartPercentFirst, Int16 StartPercentSecond)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x587230 | CAETwinLoopSoundEntity
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEAudioEntity * | CAEAudioEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CAETwinLoopSoundEntity * | CAETwinLoopSoundEntity
 */

void __thiscall
CAETwinLoopSoundEntity::Initialise
          (CAETwinLoopSoundEntity *this,Int16 BankSlotID,Int16 FirstSoundID,Int16 SecondSoundID,
          CAEAudioEntity *pAudioEntity,UInt16 MinSwapTime,UInt16 MaxSwapTime,Int16 StartPercentFirst
          ,Int16 StartPercentSecond)

{
  Initialise(this,BankSlotID,FirstSoundID,SecondSoundID,pAudioEntity,MinSwapTime,MaxSwapTime,
             StartPercentFirst,StartPercentSecond);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e96c` | **CALL** | `` | `(ram, 0x587230, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32e96c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| MinSwapTime | (register, 0x4028, 2) | ? | — | 11 | 11 | 0 |
| pAudioEntity | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| StartPercentFirst | (register, 0x4038, 2) | ? | — | 11 | 11 | 0 |
| MaxSwapTime | (register, 0x4030, 2) | ? | — | 11 | 11 | 0 |
| StartPercentSecond | (stack, 0x0, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| SecondSoundID | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| FirstSoundID | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| MinSwapTime | typedef UInt16 word | 1 |
| pAudioEntity | CAEAudioEntity * | 1 |
| StartPercentFirst | typedef Int16 sword | 1 |
| MaxSwapTime | typedef UInt16 word | 1 |
| StartPercentSecond | typedef Int16 sword | 1 |
| this | CAETwinLoopSoundEntity * | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| SecondSoundID | typedef Int16 sword | 1 |
| FirstSoundID | typedef Int16 sword | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 9

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e960 | — |
| stmt_0 | StmtNode | call | 0x32e96c | 0 |
| expr_1 | ExprNode | None (ram, 0x587230, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e96c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e96c | (ram, 0x587230, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 2), (register, 0x4018, 2), (register, 0x4020, 8), (register, 0x4028, 2), (register, 0x4030, 2), (register, 0x4038, 2), (stack, 0x0, 2)) |  | (ram, 0x587230, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32e96c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | StartPercentSecond | typedef Int16 sword | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e960\n0x32e96c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e960 | 0x32e96c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e960\n0x32e96f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e960 | 0x32e96f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | MinSwapTime | typedef UInt16 word |
| parameter | pAudioEntity | CAEAudioEntity * |
| parameter | StartPercentFirst | typedef Int16 sword |
| parameter | MaxSwapTime | typedef UInt16 word |
| parameter | StartPercentSecond | typedef Int16 sword |
| parameter | this | CAETwinLoopSoundEntity * |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | SecondSoundID | typedef Int16 sword |
| parameter | FirstSoundID | typedef Int16 sword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x587230, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    PlayTrainBrakeSound_caller["PlayTrainBrakeSound"]
    PlayTrainBrakeSound_caller --> Initialise
    PlayShirtFlap_caller["PlayShirtFlap"]
    PlayShirtFlap_caller --> Initialise
    PlaySkidSound_caller["PlaySkidSound"]
    PlaySkidSound_caller --> Initialise
    Service_caller["Service"]
    Service_caller --> Initialise
    AddAudioEvent_caller["AddAudioEvent"]
    AddAudioEvent_caller --> Initialise
    Initialise_callee["Initialise"]
    Initialise -->|"call"| Initialise_callee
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
| `Initialise` | `CAETwinLoopSoundEntity` | `0x587230` | `0x32e96c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x575320` | CAEPedAudioEntity::PlayShirtFlap | CAEPedAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589958` | CAEVehicleAudioEntity::PlaySkidSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x589ab4` | CAEVehicleAudioEntity::PlayTrainBrakeSound | CAEVehicleAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599a28` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599bac` | CAEWeatherAudioEntity::Service | CAEWeatherAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x571d40` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5723e4` | CAEFrontendAudioEntity::AddAudioEvent | CAEFrontendAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAETwinLoopSoundEntity::Initialise | CAETwinLoopSoundEntity | DATA | Yes | Yes |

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
