# Function: `StopRadio`

> **Qualified Name:** `CAudioEngine::StopRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b46c` |
| **Signature** | `void StopRadio(CAudioEngine * this, tVehicleAudioSettings * pSettings, Bool8 bForceStop)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59b46c` .. `0x59b477` |

## Function Metadata

**Comment:**

AudioEngine.cpp:550
DWARF DIE: 93d0cc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void StopRadio(CAudioEngine * this, tVehicleAudioSettings * pSettings, Bool8 bForceStop)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b46c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void StopRadio(CAudioEngine * this, tVehicleAudioSettings * pSettings, Bool8 bForceStop)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: StopRadio @ 0x3221e0 | CAERadioTrackManager
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:550
   DWARF DIE: 93d0cc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void StopRadio(CAudioEngine * this, tVehicleAudioSettings * pSettings,
   Bool8 bForceStop) */

void __thiscall
CAudioEngine::StopRadio(CAudioEngine *this,tVehicleAudioSettings *pSettings,Bool8 bForceStop)

{
  CAERadioTrackManager::StopRadio(&AERadioTrackManager,pSettings,bForceStop);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b474` | **CALL** | `` | `(ram, 0x3221e0, 8), (unique, 0x10000009, 8), (register, 0x4008, 8), (...` | Direct function call |
| 1 | `0x59b474` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x59b474` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| bForceStop | (register, 0x4010, 1) | ? | — | 3 | 3 | 0 |
| pSettings | (register, 0x4008, 8) | ? | — | 3 | 3 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| bForceStop | typedef Bool8 uchar | 1 |
| pSettings | tVehicleAudioSettings * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b46c | — |
| stmt_0 | StmtNode | call | 0x59b474 | 0 |
| expr_1 | ExprNode | None (ram, 0x3221e0, 8), (unique, 0x10000009, 8), (register, 0x4008, 8), (reg... | — | — |
| stmt_2 | StmtNode | return | 0x59b474 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b474 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b474 | (ram, 0x3221e0, 8)((unique, 0x10000009, 8), (register, 0x4008, 8), (register, 0x4010, 1)) |  | (ram, 0x3221e0, 8), (unique, 0x10000009, 8), (register, 0x4008, 8),... | inferred |
| 1 | 0x59b474 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x59b474 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b46c\n0x59b474"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b46c | 0x59b474 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b46c\n0x59b477"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b46c | 0x59b477 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | bForceStop | typedef Bool8 uchar |
| parameter | pSettings | tVehicleAudioSettings * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3221e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    StopRadio["StopRadio"]
    StopRadio_caller["StopRadio"]
    StopRadio_caller --> StopRadio
    StopRadio_callee["StopRadio"]
    StopRadio -->|"call"| StopRadio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StopRadio` | `CAudioEngine` | `0x31c370` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `StopRadio` | `CAERadioTrackManager` | `0x3221e0` | `0x59b474` | No | Yes | StopRadio |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f268` | — | — | DATA | No | Yes |
| `0x31c37c` | CAudioEngine::StopRadio | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8775f0` | — | — | INDIRECTION | No | Yes |
| `0x8cb630` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94d000` | — | CAudioEngine::StopRadio | CAudioEngine | DATA | Yes | Yes |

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

