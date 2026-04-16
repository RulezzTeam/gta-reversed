# Function: `AddAudioEvent`

> **Qualified Name:** `CAEPedAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324910` |
| **Signature** | `void AddAudioEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fRelativeFrequency, CPhysical * pTargetPhysical, UInt8 TargetSurfaceType, tAudioEvent SecondaryAudioEvent, UInt32 PlayDelayMs)` |
| **Return Type** | `void` |
| **Namespace** | `CAEPedAudioEntity` |
| **Class** | `CAEPedAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324910` .. `0x32491f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324910
 * Qualified namespace: CAEPedAudioEntity
 * Class / struct (namespace): CAEPedAudioEntity
 * Signature: void AddAudioEvent(CAEPedAudioEntity * this, tAudioEvent AudioEvent, float fVolumeOffsetdB, float fRelativeFrequency, CPhysical * pTargetPhysical, UInt8 TargetSurfaceType, tAudioEvent SecondaryAudioEvent, UInt32 PlayDelayMs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x573428 | CAEPedAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: float | float
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPhysical * | CPhysical
 * TYPE: CAEPedAudioEntity * | CAEPedAudioEntity
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CAEPedAudioEntity::AddAudioEvent
          (CAEPedAudioEntity *this,tAudioEvent AudioEvent,float fVolumeOffsetdB,
          float fRelativeFrequency,CPhysical *pTargetPhysical,UInt8 TargetSurfaceType,
          tAudioEvent SecondaryAudioEvent,UInt32 PlayDelayMs)

{
  AddAudioEvent(this,AudioEvent,fVolumeOffsetdB,fRelativeFrequency,pTargetPhysical,TargetSurfaceType
                ,SecondaryAudioEvent,PlayDelayMs);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32491c` | **CALL** | `` | `(ram, 0x573428, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32491c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fRelativeFrequency | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| TargetSurfaceType | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| pTargetPhysical | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| PlayDelayMs | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| SecondaryAudioEvent | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| fRelativeFrequency | float | 1 |
| fVolumeOffsetdB | float | 1 |
| TargetSurfaceType | typedef UInt8 uchar | 1 |
| pTargetPhysical | CPhysical * | 1 |
| this | CAEPedAudioEntity * | 1 |
| PlayDelayMs | typedef UInt32 dword | 1 |
| SecondaryAudioEvent | typedef tAudioEvent int | 1 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 8

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324910 | — |
| stmt_0 | StmtNode | call | 0x32491c | 0 |
| expr_1 | ExprNode | None (ram, 0x573428, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32491c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32491c | (ram, 0x573428, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4010, 8), (register, 0x4018, 1), (register, 0x4020, 4), (register, 0x4028, 4)) |  | (ram, 0x573428, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32491c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324910\n0x32491c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324910 | 0x32491c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324910\n0x32491f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324910 | 0x32491f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | fRelativeFrequency | float |
| parameter | fVolumeOffsetdB | float |
| parameter | TargetSurfaceType | typedef UInt8 uchar |
| parameter | pTargetPhysical | CPhysical * |
| parameter | this | CAEPedAudioEntity * |
| parameter | PlayDelayMs | typedef UInt32 dword |
| parameter | SecondaryAudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x573428, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> AddAudioEvent
    FightHitPed_caller["FightHitPed"]
    FightHitPed_caller --> AddAudioEvent
    AddSplashParticles_caller["AddSplashParticles"]
    AddSplashParticles_caller --> AddAudioEvent
    PlayFootSteps_caller["PlayFootSteps"]
    PlayFootSteps_caller --> AddAudioEvent
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AddAudioEvent
    FightHitCar_caller["FightHitCar"]
    FightHitCar_caller --> AddAudioEvent
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> AddAudioEvent
    SayDeathSample_caller["SayDeathSample"]
    SayDeathSample_caller --> AddAudioEvent
    DoFootLanded_caller["DoFootLanded"]
    DoFootLanded_caller --> AddAudioEvent
    ProcessEffects_caller["ProcessEffects"]
    ProcessEffects_caller --> AddAudioEvent
    FightHitObj_caller["FightHitObj"]
    FightHitObj_caller --> AddAudioEvent
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> AddAudioEvent
    AddAudioEvent_callee["AddAudioEvent"]
    AddAudioEvent -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateFirstSubTask` | `CTaskComplexCarSlowBeDraggedOutAndStandUp` | `0x7146d8` |
| `FightHitPed` | `CTaskSimpleFight` | `0x6dbc40` |
| `AddSplashParticles` | `cBuoyancy` | `0x7922ac` |
| `PlayFootSteps` | `CPed` | `0x699078` |
| `ProcessPed` | `CTaskSimpleFight` | `0x6d9ebc` |
| `FightHitCar` | `CTaskSimpleFight` | `0x6dc2e8` |
| `CreateNextSubTask` | `CTaskComplexInAirAndLand` | `0x744de8` |
| `SayDeathSample` | `CTaskComplexDie` | `0x6f0b18` |
| `DoFootLanded` | `CPed` | `0x69a79c` |
| `ProcessEffects` | `CTaskSimpleSwim` | `0x75816c` |
| `FightHitObj` | `CTaskSimpleFight` | `0x6dc648` |
| `ProcessPed` | `CTaskSimpleBikeJacked` | `0x7149a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEPedAudioEntity` | `0x573428` | `0x32491c` | No | No |  |

## Reference Graph

**Incoming:** 26 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7926ec` | cBuoyancy::AddSplashParticles | cBuoyancy | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699410` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699498` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699610` | CPed::PlayFootSteps | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69aeb8` | CPed::DoFootLanded | CPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da280` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6da2d4` | CTaskSimpleFight::ProcessPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbd1c` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbd70` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbef8` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbf98` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbffc` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc078` | CTaskSimpleFight::FightHitPed | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc608` | CTaskSimpleFight::FightHitCar | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dc870` | CTaskSimpleFight::FightHitObj | CTaskSimpleFight | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7147fc` | CTaskComplexCarSlowBeDraggedOutAndStandUp::CreateFirstSubTask | CTaskComplexCarSlowBeDraggedOutAndStandUp | UNCONDITIONAL_CALL | Yes | Yes |
| `0x714cfc` | CTaskSimpleBikeJacked::ProcessPed | CTaskSimpleBikeJacked | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74505c` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7450e0` | CTaskComplexInAirAndLand::CreateNextSubTask | CTaskComplexInAirAndLand | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7582d8` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7583c0` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7584cc` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x758530` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75859c` | CTaskSimpleSwim::ProcessEffects | CTaskSimpleSwim | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f0be0` | CTaskComplexDie::SayDeathSample | CTaskComplexDie | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5829e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEPedAudioEntity::AddAudioEvent | CAEPedAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEPedAudioEntity`

```mermaid
classDiagram
    class CAEPedAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        Bool8 m_bInitialised
        undefined ?
        short m_nLastSwimSplashSoundID
        UInt32 m_nLastSwimWakeTriggerTimeMs
        Initialise()
        AddAudioEvent()
        Terminate()
        TurnOnJetPack()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f628`
