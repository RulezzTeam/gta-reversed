# Function: `GetMissionAudioEvent`

> **Qualified Name:** `CAudioEngine::GetMissionAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba4c` |
| **Signature** | `tAudioEvent GetMissionAudioEvent(CAudioEngine * this, UInt8 Slot)` |
| **Return Type** | `typedef tAudioEvent int` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59ba4c` .. `0x59ba53` |

## Function Metadata

**Comment:**

AudioEngine.cpp:942
DWARF DIE: 93da43
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: tAudioEvent GetMissionAudioEvent(CAudioEngine * this, UInt8 Slot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba4c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: tAudioEvent GetMissionAudioEvent(CAudioEngine * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMissionAudioEvent @ 0x31c480 | CAEScriptAudioEntity
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:942
   DWARF DIE: 93da43
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: tAudioEvent GetMissionAudioEvent(CAudioEngine * this, UInt8 Slot) */

tAudioEvent __thiscall CAudioEngine::GetMissionAudioEvent(CAudioEngine *this,UInt8 Slot)

{
  tAudioEvent tVar1;
  
  tVar1 = CAEScriptAudioEntity::GetMissionAudioEvent(&this->m_ScriptAudioEntity,Slot);
  return tVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59ba50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c480, 8), (unique, 0x23700, 8), (register, 0x4008, 1)` | Direct function call |
| 2 | `0x59ba50` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 3 | `0x59ba50` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| tVar1 | (register, 0x4000, 4) | ? | — | 7 | 17 | 10 |
| Slot | (register, 0x4008, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| Slot | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| tVar1 | typedef tAudioEvent int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba4c | — |
| stmt_0 | StmtNode | assignment | 0x59ba4c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59ba50 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 4) (ram, 0x31c480, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_4 | StmtNode | return | 0x59ba50 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x59ba50 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba4c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 1 | 0x59ba50 | (register, 0x4000, 4) = (ram, 0x31c480, 8)((unique, 0x23700, 8), (register, 0x4008, 1)) | (register, 0x4000, 4) | (ram, 0x31c480, 8), (unique, 0x23700, 8), (register, 0x4008, 1) | inferred |
| 2 | 0x59ba50 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 3 | 0x59ba50 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba4c\n0x59ba50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba4c | 0x59ba50 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba4c\n0x59ba53"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba4c | 0x59ba53 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | Slot | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c480, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMissionAudioEvent["GetMissionAudioEvent"]
    GetMissionAudioEvent_caller["GetMissionAudioEvent"]
    GetMissionAudioEvent_caller --> GetMissionAudioEvent
    GetMissionAudioEvent_callee["GetMissionAudioEvent"]
    GetMissionAudioEvent -->|"call"| GetMissionAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetMissionAudioEvent` | `CAudioEngine` | `0x31c960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMissionAudioEvent` | `CAEScriptAudioEntity` | `0x31c480` | `0x59ba50` | No | Yes | GetMissionAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f560` | — | — | DATA | No | Yes |
| `0x31c96c` | CAudioEngine::GetMissionAudioEvent | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8776e8` | — | — | INDIRECTION | No | Yes |
| `0x8cb958` | — | — | DATA | No | Yes |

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

