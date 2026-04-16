# Function: `ResetSoundEffects`

> **Qualified Name:** `CAudioEngine::ResetSoundEffects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b0c0` |
| **Signature** | `void ResetSoundEffects(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x59b0c0` .. `0x59b163` |

## Function Metadata

**Comment:**

AudioEngine.cpp:311
DWARF DIE: 93ca63
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ResetSoundEffects(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b0c0
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ResetSoundEffects(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x320760 | CAESoundManager
 * CALLEE: Reset @ 0x32bd20 | CAECollisionAudioEntity
 * CALLEE: AddAudioEvent @ 0x327490 | CAEFrontendAudioEntity
 * CALLEE: Reset @ 0x320ac0 | CAEFrontendAudioEntity
 * CALLEE: Reset @ 0x32fcf0 | CAEScriptAudioEntity
 * CALLEE: StaticReset @ 0x320ad0 | CAEWeatherAudioEntity
 * CALLEE: Reset @ 0x32f010 | CAEPedSpeechAudioEntity
 * CALLEE: Reset @ 0x321350 | CAESoundManager
 * CALLEE: PauseManually @ 0x329310 | CAESoundManager
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: CAEFrontendAudioEntity * | CAEFrontendAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:311
   DWARF DIE: 93ca63
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ResetSoundEffects(CAudioEngine * this) */

void __thiscall CAudioEngine::ResetSoundEffects(CAudioEngine *this)

{
  CAEFrontendAudioEntity *this_00;
  
  CAESoundManager::Service(&AESoundManager);
  CAECollisionAudioEntity::Reset(&this->m_CollisionAudioEntity);
                    /* Begin: inline void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent
                       AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling) */
  this_00 = &this->m_FrontendAudioEntity;
  CAEFrontendAudioEntity::AddAudioEvent(this_00,0x24,0.0,1.0);
                    /* Begin: inline void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent
                       AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling) */
  CAEFrontendAudioEntity::AddAudioEvent(this_00,0x23,0.0,1.0);
  CAEFrontendAudioEntity::Reset(this_00);
  CAEScriptAudioEntity::Reset(&this->m_ScriptAudioEntity);
  CAEWeatherAudioEntity::StaticReset();
  CAEPedSpeechAudioEntity::Reset();
  CAESoundManager::Reset(&AESoundManager);
  CAESoundManager::Service(&AESoundManager);
  CAESoundManager::PauseManually(&AESoundManager,'\x01');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b0e4` | **CALL** | `` | `(ram, 0x320760, 8), (unique, 0x10000063, 8)` | Direct function call |
| 1 | `0x59b0e4` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59b0e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59b0ec` | **CALL** | `` | `(ram, 0x32bd20, 8), (unique, 0x23700, 8)` | Direct function call |
| 4 | `0x59b0f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x59b108` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x24, 4), (const, 0...` | Direct function call |
| 6 | `0x59b11c` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const, 0...` | Direct function call |
| 7 | `0x59b124` | **CALL** | `` | `(ram, 0x320ac0, 8), (unique, 0x23700, 8)` | Direct function call |
| 8 | `0x59b128` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x59b12c` | **CALL** | `` | `(ram, 0x32fcf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x59b130` | **CALL** | `` | `(ram, 0x320ad0, 8)` | Direct function call |
| 11 | `0x59b134` | **CALL** | `` | `(ram, 0x32f010, 8)` | Direct function call |
| 12 | `0x59b13c` | **CALL** | `` | `(ram, 0x321350, 8), (unique, 0x1000006b, 8)` | Direct function call |
| 13 | `0x59b13c` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x59b144` | **CALL** | `` | `(ram, 0x320760, 8), (unique, 0x10000073, 8)` | Direct function call |
| 15 | `0x59b144` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x59b160` | **CALL** | `` | `(ram, 0x329310, 8), (unique, 0x1000007b, 8), (const, 0x1, 1)` | Direct function call |
| 17 | `0x59b160` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 18 | `0x59b160` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 429 | 431 | 2 |
| this_00 | (unique, 0x23700, 8) | ? | — | 63 | 430 | 367 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 7

## Decompiler AST

Nodes: 40 | Edges: 39

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b0c0 | — |
| stmt_0 | StmtNode | call | 0x59b0e4 | 0 |
| expr_1 | ExprNode | None (ram, 0x320760, 8), (unique, 0x10000063, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59b0e4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000063, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b0e8 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x59b0ec | 3 |
| expr_7 | ExprNode | None (ram, 0x32bd20, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59b0f0 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x59b108 | 5 |
| expr_11 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x24, 4), (const, 0x0,... | — | — |
| stmt_12 | StmtNode | call | 0x59b11c | 6 |
| expr_13 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const, 0x0,... | — | — |
| stmt_14 | StmtNode | call | 0x59b124 | 7 |
| expr_15 | ExprNode | None (ram, 0x320ac0, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x59b128 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_18 | StmtNode | call | 0x59b12c | 9 |
| expr_19 | ExprNode | None (ram, 0x32fcf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | call | 0x59b130 | 10 |
| expr_21 | ExprNode | None (ram, 0x320ad0, 8) | — | — |
| stmt_22 | StmtNode | call | 0x59b134 | 11 |
| expr_23 | ExprNode | None (ram, 0x32f010, 8) | — | — |
| stmt_24 | StmtNode | call | 0x59b13c | 12 |
| expr_25 | ExprNode | None (ram, 0x321350, 8), (unique, 0x1000006b, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x59b13c | 13 |
| expr_27 | ExprNode | (unique, 0x1000006b, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_28 | StmtNode | call | 0x59b144 | 14 |
| expr_29 | ExprNode | None (ram, 0x320760, 8), (unique, 0x10000073, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x59b144 | 15 |
| expr_31 | ExprNode | (unique, 0x10000073, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_32 | StmtNode | call | 0x59b160 | 16 |
| expr_33 | ExprNode | None (ram, 0x329310, 8), (unique, 0x1000007b, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | return | 0x59b160 | 17 |
| expr_35 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x59b160 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007b, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b0e4 | (ram, 0x320760, 8)((unique, 0x10000063, 8)) |  | (ram, 0x320760, 8), (unique, 0x10000063, 8) | inferred |
| 1 | 0x59b0e4 | (unique, 0x10000063, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000063, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 2 | 0x59b0e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 3 | 0x59b0ec | (ram, 0x32bd20, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bd20, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x59b0f0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 5 | 0x59b108 | (ram, 0x327490, 8)((unique, 0x23700, 8), (const, 0x24, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x24, 4), (const,... | inferred |
| 6 | 0x59b11c | (ram, 0x327490, 8)((unique, 0x23700, 8), (const, 0x23, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const,... | inferred |
| 7 | 0x59b124 | (ram, 0x320ac0, 8)((unique, 0x23700, 8)) |  | (ram, 0x320ac0, 8), (unique, 0x23700, 8) | inferred |
| 8 | 0x59b128 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 9 | 0x59b12c | (ram, 0x32fcf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32fcf0, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x59b130 | (ram, 0x320ad0, 8)() |  | (ram, 0x320ad0, 8) | inferred |
| 11 | 0x59b134 | (ram, 0x32f010, 8)() |  | (ram, 0x32f010, 8) | inferred |
| 12 | 0x59b13c | (ram, 0x321350, 8)((unique, 0x1000006b, 8)) |  | (ram, 0x321350, 8), (unique, 0x1000006b, 8) | inferred |
| 13 | 0x59b13c | (unique, 0x1000006b, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000006b, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 14 | 0x59b144 | (ram, 0x320760, 8)((unique, 0x10000073, 8)) |  | (ram, 0x320760, 8), (unique, 0x10000073, 8) | inferred |
| 15 | 0x59b144 | (unique, 0x10000073, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000073, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 16 | 0x59b160 | (ram, 0x329310, 8)((unique, 0x1000007b, 8), (const, 0x1, 1)) |  | (ram, 0x329310, 8), (unique, 0x1000007b, 8), (const, 0x1, 1) | inferred |
| 17 | 0x59b160 | return  |  | (const, 0x0, 8) | inferred |
| 18 | 0x59b160 | (unique, 0x1000007b, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000007b, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b0c0\n0x59b160"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b0c0 | 0x59b160 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b0c0\n0x59b163"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b0c0 | 0x59b163 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320760, 8) |
| call_arg | callee: (ram, 0x32bd20, 8) |
| call_arg | callee: (ram, 0x327490, 8) |
| call_arg | callee: (ram, 0x327490, 8) |
| call_arg | callee: (ram, 0x320ac0, 8) |
| call_arg | callee: (ram, 0x32fcf0, 8) |
| call_arg | callee: (ram, 0x320ad0, 8) |
| call_arg | callee: (ram, 0x32f010, 8) |
| call_arg | callee: (ram, 0x321350, 8) |
| call_arg | callee: (ram, 0x320760, 8) |
| call_arg | callee: (ram, 0x329310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetSoundEffects["ResetSoundEffects"]
    ResetSoundEffects_caller["ResetSoundEffects"]
    ResetSoundEffects_caller --> ResetSoundEffects
    Service_callee["Service"]
    ResetSoundEffects -->|"call"| Service_callee
    Reset_callee["Reset"]
    ResetSoundEffects -->|"call"| Reset_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ResetSoundEffects -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    ResetSoundEffects -->|"call"| AddAudioEvent_callee
    Reset_callee["Reset"]
    ResetSoundEffects -->|"call"| Reset_callee
    Reset_callee["Reset"]
    ResetSoundEffects -->|"call"| Reset_callee
    StaticReset_callee["StaticReset"]
    ResetSoundEffects -->|"call"| StaticReset_callee
    Reset_callee["Reset"]
    ResetSoundEffects -->|"call"| Reset_callee
    Reset_callee["Reset"]
    ResetSoundEffects -->|"call"| Reset_callee
    Service_callee["Service"]
    ResetSoundEffects -->|"call"| Service_callee
    PauseManually_callee["PauseManually"]
    ResetSoundEffects -->|"call"| PauseManually_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetSoundEffects` | `CAudioEngine` | `0x329e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAESoundManager` | `0x320760` | `0x59b0e4` | No | Yes | Service |
| `Reset` | `CAECollisionAudioEntity` | `0x32bd20` | `0x59b0ec` | No | Yes | Reset |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59b108` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59b11c` | No | Yes | AddAudioEvent |
| `Reset` | `CAEFrontendAudioEntity` | `0x320ac0` | `0x59b124` | No | Yes | Reset |
| `Reset` | `CAEScriptAudioEntity` | `0x32fcf0` | `0x59b12c` | No | Yes | Reset |
| `StaticReset` | `CAEWeatherAudioEntity` | `0x320ad0` | `0x59b130` | No | Yes | StaticReset |
| `Reset` | `CAEPedSpeechAudioEntity` | `0x32f010` | `0x59b134` | No | Yes | Reset |
| `Reset` | `CAESoundManager` | `0x321350` | `0x59b13c` | No | Yes | Reset |
| `Service` | `CAESoundManager` | `0x320760` | `0x59b144` | No | Yes | Service |
| `PauseManually` | `CAESoundManager` | `0x329310` | `0x59b160` | No | Yes | PauseManually |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945fc8` | — | — | DATA | No | Yes |
| `0x329e3c` | CAudioEngine::ResetSoundEffects | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877550` | — | — | INDIRECTION | No | Yes |
| `0x8cb428` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAudioEngine::ResetSoundEffects | CAudioEngine | WRITE | Yes | Yes |

## Class Context: `CAudioEngine`

```mermaid
classDiagram
    class CAudioEngine {
        Bool8 m_bPlayingMissionCompleteTrack
        Bool8 m_bStoppingMissionCompleteTrack
        Int8 m_nActiveRadioStationBeforeCutscene
        undefined ?
        int m_nAudioStreamClientHandle
        SetMusicFaderScalingFactor()
        ReportMissionAudioEvent()
        ReportWeaponEvent()
        ServiceLoadingTune()
        IsAmbienceRadioActive()
    }
    note "No inheritance relations found"
```

