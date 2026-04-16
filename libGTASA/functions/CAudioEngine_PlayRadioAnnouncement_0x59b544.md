# Function: `PlayRadioAnnouncement`

> **Qualified Name:** `CAudioEngine::PlayRadioAnnouncement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b544` |
| **Signature** | `void PlayRadioAnnouncement(CAudioEngine * this, UInt32 AnnouncementID)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x59b544` .. `0x59b547` |

## Function Metadata

**Comment:**

AudioEngine.cpp:627
DWARF DIE: 93d360
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void PlayRadioAnnouncement(CAudioEngine * this, UInt32 AnnouncementID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b544
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void PlayRadioAnnouncement(CAudioEngine * this, UInt32 AnnouncementID)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:627
   DWARF DIE: 93d360
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void PlayRadioAnnouncement(CAudioEngine * this, UInt32 AnnouncementID)
    */

void __thiscall CAudioEngine::PlayRadioAnnouncement(CAudioEngine *this,UInt32 AnnouncementID)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b544` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |
| AnnouncementID | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| AnnouncementID | typedef UInt32 dword | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b544 | — |
| stmt_0 | StmtNode | return | 0x59b544 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b544 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b544\n0x59b544"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b544 | 0x59b544 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b544\n0x59b547"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b544 | 0x59b547 | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | AnnouncementID | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x877658` | — | — | INDIRECTION | No | Yes |
| `0x8cb770` | — | — | DATA | No | Yes |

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

