# Function: `SetEffectsFaderScalingFactor`

> **Qualified Name:** `CAudioEngine::SetEffectsFaderScalingFactor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59aafc` |
| **Signature** | `void SetEffectsFaderScalingFactor(CAudioEngine * this, float fScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59aafc` .. `0x59ab07` |

## Function Metadata

**Comment:**

AudioEngine.cpp:457
DWARF DIE: 93be19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetEffectsFaderScalingFactor(CAudioEngine * this, float fScalingFactor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59aafc
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void SetEffectsFaderScalingFactor(CAudioEngine * this, float fScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetEffectsFaderScalingFactor @ 0x31f880 | CAEAudioHardware
 * TYPE: float | float
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngine.cpp:457
   DWARF DIE: 93be19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetEffectsFaderScalingFactor(CAudioEngine * this, float
   fScalingFactor) */

void __thiscall CAudioEngine::SetEffectsFaderScalingFactor(CAudioEngine *this,float fScalingFactor)

{
  CAEAudioHardware::SetEffectsFaderScalingFactor(&AEAudioHardware,fScalingFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ab04` | **CALL** | `` | `(ram, 0x31f880, 8), (unique, 0x10000009, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x59ab04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2 | `0x59ab04` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| PTRSUB | Pointer subtraction or struct field offset access |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 3 | 3 | 0 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fScalingFactor | float | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 1

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59aafc | — |
| stmt_0 | StmtNode | call | 0x59ab04 | 0 |
| expr_1 | ExprNode | None (ram, 0x31f880, 8), (unique, 0x10000009, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x59ab04 | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x59ab04 | 2 |
| expr_5 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ab04 | (ram, 0x31f880, 8)((unique, 0x10000009, 8), (register, 0x5000, 4)) |  | (ram, 0x31f880, 8), (unique, 0x10000009, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x59ab04 | return  |  | (const, 0x0, 8) | inferred |
| 2 | 0x59ab04 | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59aafc\n0x59ab04"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59aafc | 0x59ab04 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59aafc\n0x59ab07"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59aafc | 0x59ab07 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fScalingFactor | float |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f880, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetEffectsFaderScalingFactor["SetEffectsFaderScalingFactor"]
    SetEffectsFaderScalingFactor_caller["SetEffectsFaderScalingFactor"]
    SetEffectsFaderScalingFactor_caller --> SetEffectsFaderScalingFactor
    SetEffectsFaderScalingFactor_callee["SetEffectsFaderScalingFactor"]
    SetEffectsFaderScalingFactor -->|"call"| SetEffectsFaderScalingFactor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetEffectsFaderScalingFactor` | `CAudioEngine` | `0x31fc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetEffectsFaderScalingFactor` | `CAEAudioHardware` | `0x31f880` | `0x59ab04` | No | Yes | SetEffectsFaderScalingFactor |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940ed8` | — | — | DATA | No | Yes |
| `0x31fc5c` | CAudioEngine::SetEffectsFaderScalingFactor | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8774f8` | — | — | INDIRECTION | No | Yes |
| `0x8cb2e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94b000` | — | CAudioEngine::SetEffectsFaderScalingFactor | CAudioEngine | DATA | Yes | Yes |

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

