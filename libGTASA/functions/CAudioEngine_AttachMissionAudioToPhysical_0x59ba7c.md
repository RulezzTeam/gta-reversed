# Function: `AttachMissionAudioToPhysical`

> **Qualified Name:** `CAudioEngine::AttachMissionAudioToPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba7c` |
| **Signature** | `void AttachMissionAudioToPhysical(CAudioEngine * this, UInt8 Slot, CPhysical * pPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59ba7c` .. `0x59ba83` |

## Function Metadata

**Comment:**

AudioEngine.cpp:973
DWARF DIE: 93dbb1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AttachMissionAudioToPhysical(CAudioEngine * this, UInt8 Slot, CPhysical * pPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba7c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void AttachMissionAudioToPhysical(CAudioEngine * this, UInt8 Slot, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AttachMissionAudioToPhysical @ 0x32b360 | CAEScriptAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CPhysical * | CPhysical
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:973
   DWARF DIE: 93dbb1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AttachMissionAudioToPhysical(CAudioEngine * this, UInt8 Slot,
   CPhysical * pPhysical) */

void __thiscall
CAudioEngine::AttachMissionAudioToPhysical(CAudioEngine *this,UInt8 Slot,CPhysical *pPhysical)

{
  CAEScriptAudioEntity::AttachMissionAudioToPhysical(&this->m_ScriptAudioEntity,Slot,pPhysical);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59ba80` | **CALL** | `` | `(ram, 0x32b360, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (reg...` | Direct function call |
| 2 | `0x59ba80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| pPhysical | (register, 0x4010, 8) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| pPhysical | CPhysical * | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba7c | — |
| stmt_0 | StmtNode | assignment | 0x59ba7c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59ba80 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b360, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x59ba80 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba7c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 1 | 0x59ba80 | (ram, 0x32b360, 8)((unique, 0x23700, 8), (register, 0x4008, 1), (register, 0x4010, 8)) |  | (ram, 0x32b360, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (r... | inferred |
| 2 | 0x59ba80 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba7c\n0x59ba80"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba7c | 0x59ba80 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba7c\n0x59ba83"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba7c | 0x59ba83 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef UInt8 uchar |
| parameter | pPhysical | CPhysical * |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AttachMissionAudioToPhysical["AttachMissionAudioToPhysical"]
    AttachMissionAudioToPhysical_caller["AttachMissionAudioToPhysical"]
    AttachMissionAudioToPhysical_caller --> AttachMissionAudioToPhysical
    AttachMissionAudioToPhysical_callee["AttachMissionAudioToPhysical"]
    AttachMissionAudioToPhysical -->|"call"| AttachMissionAudioToPhysical_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachMissionAudioToPhysical` | `CAudioEngine` | `0x329b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AttachMissionAudioToPhysical` | `CAEScriptAudioEntity` | `0x32b360` | `0x59ba80` | No | Yes | AttachMissionAudioToPhysical |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945e30` | — | — | DATA | No | Yes |
| `0x329b0c` | CAudioEngine::AttachMissionAudioToPhysical | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877718` | — | — | INDIRECTION | No | Yes |
| `0x8cb9e8` | — | — | DATA | No | Yes |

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

