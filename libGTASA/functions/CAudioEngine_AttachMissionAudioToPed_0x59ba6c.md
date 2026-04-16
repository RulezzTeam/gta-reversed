# Function: `AttachMissionAudioToPed`

> **Qualified Name:** `CAudioEngine::AttachMissionAudioToPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba6c` |
| **Signature** | `void AttachMissionAudioToPed(CAudioEngine * this, UInt8 Slot, CPed * pPed)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59ba6c` .. `0x59ba73` |

## Function Metadata

**Comment:**

AudioEngine.cpp:963
DWARF DIE: 93db29
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AttachMissionAudioToPed(CAudioEngine * this, UInt8 Slot, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba6c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void AttachMissionAudioToPed(CAudioEngine * this, UInt8 Slot, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AttachMissionAudioToPhysical @ 0x32b360 | CAEScriptAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPed * | CPed
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AudioEngine.cpp:963
   DWARF DIE: 93db29
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AttachMissionAudioToPed(CAudioEngine * this, UInt8 Slot, CPed *
   pPed) */

void __thiscall CAudioEngine::AttachMissionAudioToPed(CAudioEngine *this,UInt8 Slot,CPed *pPed)

{
  CAEScriptAudioEntity::AttachMissionAudioToPhysical
            (&this->m_ScriptAudioEntity,Slot,&pPed->super_CPhysical);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59ba70` | **CALL** | `` | `(ram, 0x32b360, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (uni...` | Direct function call |
| 2 | `0x59ba70` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x59ba70` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Slot | (register, 0x4008, 1) | ? | — | 7 | 7 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 23 | 23 | 0 |
| this | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| pPed | CPed * | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba6c | — |
| stmt_0 | StmtNode | assignment | 0x59ba6c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59ba70 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b360, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (unique... | — | — |
| stmt_4 | StmtNode | return | 0x59ba70 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59ba70 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba6c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 1 | 0x59ba70 | (ram, 0x32b360, 8)((unique, 0x23700, 8), (register, 0x4008, 1), (unique, 0x10000011, 8)) |  | (ram, 0x32b360, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (u... | inferred |
| 2 | 0x59ba70 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x59ba70 | (unique, 0x10000011, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba6c\n0x59ba70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba6c | 0x59ba70 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba6c\n0x59ba73"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba6c | 0x59ba73 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef UInt8 uchar |
| parameter | pPed | CPed * |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AttachMissionAudioToPed["AttachMissionAudioToPed"]
    AttachMissionAudioToPed_caller["AttachMissionAudioToPed"]
    AttachMissionAudioToPed_caller --> AttachMissionAudioToPed
    AttachMissionAudioToPhysical_callee["AttachMissionAudioToPhysical"]
    AttachMissionAudioToPed -->|"call"| AttachMissionAudioToPhysical_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachMissionAudioToPed` | `CAudioEngine` | `0x3280e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AttachMissionAudioToPhysical` | `CAEScriptAudioEntity` | `0x32b360` | `0x59ba70` | No | Yes | AttachMissionAudioToPhysical |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945120` | — | — | DATA | No | Yes |
| `0x3280ec` | CAudioEngine::AttachMissionAudioToPed | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877708` | — | — | INDIRECTION | No | Yes |
| `0x8cb9b8` | — | — | DATA | No | Yes |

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

