# Function: `IsMissionAudioSampleFinished`

> **Qualified Name:** `CAudioEngine::IsMissionAudioSampleFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ba44` |
| **Signature** | `Bool8 IsMissionAudioSampleFinished(CAudioEngine * this, UInt8 Slot)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59ba44` .. `0x59ba4b` |

## Function Metadata

**Comment:**

AudioEngine.cpp:937
DWARF DIE: 93da0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Bool8 IsMissionAudioSampleFinished(CAudioEngine * this, UInt8 Slot)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ba44
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: Bool8 IsMissionAudioSampleFinished(CAudioEngine * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsMissionAudioSampleFinished @ 0x320200 | CAEScriptAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:937
   DWARF DIE: 93da0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Bool8 IsMissionAudioSampleFinished(CAudioEngine * this, UInt8 Slot) */

Bool8 __thiscall CAudioEngine::IsMissionAudioSampleFinished(CAudioEngine *this,UInt8 Slot)

{
  Bool8 BVar1;
  
  BVar1 = CAEScriptAudioEntity::IsMissionAudioSampleFinished(&this->m_ScriptAudioEntity,Slot);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ba44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59ba48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x320200, 8), (unique, 0x23700, 8), (register, 0x4008, 1)` | Direct function call |
| 2 | `0x59ba48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3 | `0x59ba48` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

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
| Slot | (register, 0x4008, 1) | ? | — | 7 | 7 | 0 |
| this | (register, 0x4000, 8) | ? | — | 26 | 26 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 7 | 17 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Slot | typedef UInt8 uchar | 1 |
| this | CAudioEngine * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ba44 | — |
| stmt_0 | StmtNode | assignment | 0x59ba44 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59ba48 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 1) (ram, 0x320200, 8), (unique, 0x23700, 8), (register, 0x... | — | — |
| stmt_4 | StmtNode | return | 0x59ba48 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x59ba48 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ba44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 1 | 0x59ba48 | (register, 0x4000, 1) = (ram, 0x320200, 8)((unique, 0x23700, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x320200, 8), (unique, 0x23700, 8), (register, 0x4008, 1) | inferred |
| 2 | 0x59ba48 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 3 | 0x59ba48 | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba44\n0x59ba48"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ba44 | 0x59ba48 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59ba44\n0x59ba4b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ba44 | 0x59ba4b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Slot | typedef UInt8 uchar |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsMissionAudioSampleFinished["IsMissionAudioSampleFinished"]
    IsMissionAudioSampleFinished_caller["IsMissionAudioSampleFinished"]
    IsMissionAudioSampleFinished_caller --> IsMissionAudioSampleFinished
    IsMissionAudioSampleFinished_callee["IsMissionAudioSampleFinished"]
    IsMissionAudioSampleFinished -->|"call"| IsMissionAudioSampleFinished_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsMissionAudioSampleFinished` | `CAudioEngine` | `0x327900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsMissionAudioSampleFinished` | `CAEScriptAudioEntity` | `0x320200` | `0x59ba48` | No | Yes | IsMissionAudioSampleFinished |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944d30` | — | — | DATA | No | Yes |
| `0x32790c` | CAudioEngine::IsMissionAudioSampleFinished | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8776e0` | — | — | INDIRECTION | No | Yes |
| `0x8cb940` | — | — | DATA | No | Yes |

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

