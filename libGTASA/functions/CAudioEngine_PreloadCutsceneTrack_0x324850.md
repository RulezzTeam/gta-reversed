# Function: `PreloadCutsceneTrack`

> **Qualified Name:** `CAudioEngine::PreloadCutsceneTrack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324850` |
| **Signature** | `void PreloadCutsceneTrack(CAudioEngine * this, Int16 TrackID, Bool8 bWaitForPreload)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324850` .. `0x32485f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324850
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void PreloadCutsceneTrack(CAudioEngine * this, Int16 TrackID, Bool8 bWaitForPreload)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreloadCutsceneTrack @ 0x59b548 | CAudioEngine
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAudioEngine::PreloadCutsceneTrack(CAudioEngine *this,Int16 TrackID,Bool8 bWaitForPreload)

{
  PreloadCutsceneTrack(this,TrackID,bWaitForPreload);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32485c` | **CALL** | `` | `(ram, 0x59b548, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32485c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| TrackID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| bWaitForPreload | (register, 0x4010, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| TrackID | typedef Int16 sword | 1 |
| bWaitForPreload | typedef Bool8 uchar | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324850 | — |
| stmt_0 | StmtNode | call | 0x32485c | 0 |
| expr_1 | ExprNode | None (ram, 0x59b548, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32485c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32485c | (ram, 0x59b548, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 1)) |  | (ram, 0x59b548, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32485c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324850\n0x32485c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324850 | 0x32485c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324850\n0x32485f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324850 | 0x32485f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | TrackID | typedef Int16 sword |
| parameter | bWaitForPreload | typedef Bool8 uchar |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b548, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreloadCutsceneTrack["PreloadCutsceneTrack"]
    LoadCutsceneData_preload_caller["LoadCutsceneData_preload"]
    LoadCutsceneData_preload_caller --> PreloadCutsceneTrack
    PreloadCutsceneTrack_callee["PreloadCutsceneTrack"]
    PreloadCutsceneTrack -->|"call"| PreloadCutsceneTrack_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LoadCutsceneData_preload` | `CCutsceneMgr` | `0x64e744` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreloadCutsceneTrack` | `CAudioEngine` | `0x59b548` | `0x32485c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64e7e4` | CCutsceneMgr::LoadCutsceneData_preload | CCutsceneMgr | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAudioEngine::PreloadCutsceneTrack | CAudioEngine | DATA | Yes | Yes |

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

