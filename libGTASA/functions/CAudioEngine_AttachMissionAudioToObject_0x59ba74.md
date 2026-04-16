# Function: `AttachMissionAudioToObject`

> **Qualified Name:** `CAudioEngine::AttachMissionAudioToObject`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba74` |
| **Signature** | `void AttachMissionAudioToObject(CAudioEngine * this, UInt8 Slot, CObject * pObject)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59ba74` .. `0x59ba7b` |

## Function Metadata

**Comment:**

AudioEngine.cpp:968
DWARF DIE: 93db6d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AttachMissionAudioToObject(CAudioEngine * this, UInt8 Slot, CObject * pObject)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba74
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void AttachMissionAudioToObject(CAudioEngine * this, UInt8 Slot, CObject * pObject)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AttachMissionAudioToPhysical @ 0x32b360 | CAEScriptAudioEntity
 * TYPE: CObject * | CObject
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:968
   DWARF DIE: 93db6d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AttachMissionAudioToObject(CAudioEngine * this, UInt8 Slot,
   CObject * pObject) */

void __thiscall
CAudioEngine::AttachMissionAudioToObject(CAudioEngine *this,UInt8 Slot,CObject *pObject)

{
  CAEScriptAudioEntity::AttachMissionAudioToPhysical
            (&this->m_ScriptAudioEntity,Slot,&pObject->super_CPhysical);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59ba78` | **CALL** | `` | `(ram, 0x32b360, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (uni...` | Direct function call |
| 2 | `0x59ba78` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3 | `0x59ba78` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pObject | (register, 0x4010, 8) | ? | — | 23 | 23 | 0 |
| this | (register, 0x4000, 8) | ? | — | 22 | 22 | 0 |
| Slot | (register, 0x4008, 1) | ? | — | 7 | 7 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pObject | CObject * | 1 |
| this | CAudioEngine * | 1 |
| Slot | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba74 | — |
| stmt_0 | StmtNode | assignment | 0x59ba74 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59ba78 | 1 |
| expr_3 | ExprNode | None (ram, 0x32b360, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (unique... | — | — |
| stmt_4 | StmtNode | return | 0x59ba78 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59ba78 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4010, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba74 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 1 | 0x59ba78 | (ram, 0x32b360, 8)((unique, 0x23700, 8), (register, 0x4008, 1), (unique, 0x10000011, 8)) |  | (ram, 0x32b360, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (u... | inferred |
| 2 | 0x59ba78 | return  |  | (const, 0x0, 8) | inferred |
| 3 | 0x59ba78 | (unique, 0x10000011, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 4)) | (unique, 0x10000011, 8) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba74\n0x59ba78"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba74 | 0x59ba78 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba74\n0x59ba7b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba74 | 0x59ba7b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pObject | CObject * |
| parameter | this | CAudioEngine * |
| parameter | Slot | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b360, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AttachMissionAudioToObject["AttachMissionAudioToObject"]
    AttachMissionAudioToObject_caller["AttachMissionAudioToObject"]
    AttachMissionAudioToObject_caller --> AttachMissionAudioToObject
    AttachMissionAudioToPhysical_callee["AttachMissionAudioToPhysical"]
    AttachMissionAudioToObject -->|"call"| AttachMissionAudioToPhysical_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachMissionAudioToObject` | `CAudioEngine` | `0x3289a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AttachMissionAudioToPhysical` | `CAEScriptAudioEntity` | `0x32b360` | `0x59ba78` | No | Yes | AttachMissionAudioToPhysical |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945580` | — | — | DATA | No | Yes |
| `0x3289ac` | CAudioEngine::AttachMissionAudioToObject | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877710` | — | — | INDIRECTION | No | Yes |
| `0x8cb9d0` | — | — | DATA | No | Yes |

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

