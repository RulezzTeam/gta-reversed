# Function: `DoesAmbienceTrackOverrideRadio`

> **Qualified Name:** `CAudioEngine::DoesAmbienceTrackOverrideRadio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba10` |
| **Signature** | `Bool8 DoesAmbienceTrackOverrideRadio(CAudioEngine * this)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x59ba10` .. `0x59ba1f` |

## Function Metadata

**Comment:**

AudioEngine.cpp:845
DWARF DIE: 93d8f3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 DoesAmbienceTrackOverrideRadio(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba10
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Bool8 DoesAmbienceTrackOverrideRadio(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:845
   DWARF DIE: 93d8f3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 DoesAmbienceTrackOverrideRadio(CAudioEngine * this) */

Bool8 __thiscall CAudioEngine::DoesAmbienceTrackOverrideRadio(CAudioEngine *this)

{
                    /* Begin: inline Bool8 DoesAmbienceTrackOverrideRadio(CAEAmbienceTrackManager *
                       this) */
  return AEAmbienceTrackManager.m_bOverrideRadio;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1 | `0x59ba1c` | **COPY** | `(register, 0x4000, 1)` | `(ram, 0x96797c, 1)` | Direct copy/assignment of a value |
| 2 | `0x59ba1c` | **COPY** | `(ram, 0x96797c, 1)` | `(ram, 0x96797c, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba10 | — |
| stmt_0 | StmtNode | return | 0x59ba1c | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x59ba1c | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x96797c, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x59ba1c | 2 |
| expr_5 | ExprNode | (ram, 0x96797c, 1) (ram, 0x96797c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 1 | 0x59ba1c | (register, 0x4000, 1) = copy((ram, 0x96797c, 1)) | (register, 0x4000, 1) | (ram, 0x96797c, 1) | inferred |
| 2 | 0x59ba1c | (ram, 0x96797c, 1) = copy((ram, 0x96797c, 1)) | (ram, 0x96797c, 1) | (ram, 0x96797c, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba10\n0x59ba1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba10 | 0x59ba1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba10\n0x59ba1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba10 | 0x59ba1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    DoesAmbienceTrackOverrideRadio["DoesAmbienceTrackOverrideRadio"]
    DoesAmbienceTrackOverrideRadio_caller["DoesAmbienceTrackOverrideRadio"]
    DoesAmbienceTrackOverrideRadio_caller --> DoesAmbienceTrackOverrideRadio
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoesAmbienceTrackOverrideRadio` | `CAudioEngine` | `0x329b80` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e70` | — | — | DATA | No | Yes |
| `0x329b8c` | CAudioEngine::DoesAmbienceTrackOverrideRadio | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8776b8` | — | — | INDIRECTION | No | Yes |
| `0x8cb8c8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CAudioEngine::DoesAmbienceTrackOverrideRadio | CAudioEngine | DATA | Yes | Yes |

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

