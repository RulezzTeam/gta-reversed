# Function: `PreloadMissionAudio`

> **Qualified Name:** `CAEScriptAudioEntity::PreloadMissionAudio`

| Property | Value |
| -------- | ----- |
| **Address** | `0x329080` |
| **Signature** | `void PreloadMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot, tAudioEvent ScriptSlotAudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x329080` .. `0x32908f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x329080
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void PreloadMissionAudio(CAEScriptAudioEntity * this, UInt8 Slot, tAudioEvent ScriptSlotAudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreloadMissionAudio @ 0x5811c4 | CAEScriptAudioEntity
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAEScriptAudioEntity::PreloadMissionAudio
          (CAEScriptAudioEntity *this,UInt8 Slot,tAudioEvent ScriptSlotAudioEvent)

{
  PreloadMissionAudio(this,Slot,ScriptSlotAudioEvent);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32908c` | **CALL** | `` | `(ram, 0x5811c4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32908c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Slot | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| ScriptSlotAudioEvent | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEScriptAudioEntity * | 1 |
| Slot | typedef UInt8 uchar | 1 |
| ScriptSlotAudioEvent | typedef tAudioEvent int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x329080 | — |
| stmt_0 | StmtNode | call | 0x32908c | 0 |
| expr_1 | ExprNode | None (ram, 0x5811c4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32908c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32908c | (ram, 0x5811c4, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 4)) |  | (ram, 0x5811c4, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32908c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329080\n0x32908c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x329080 | 0x32908c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x329080\n0x32908f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x329080 | 0x32908f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEScriptAudioEntity * |
| parameter | Slot | typedef UInt8 uchar |
| parameter | ScriptSlotAudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5811c4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    PreloadMissionAudio["PreloadMissionAudio"]
    PreloadMissionAudio_caller["PreloadMissionAudio"]
    PreloadMissionAudio_caller --> PreloadMissionAudio
    PreloadMissionAudio_callee["PreloadMissionAudio"]
    PreloadMissionAudio -->|"call"| PreloadMissionAudio_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PreloadMissionAudio` | `CAudioEngine` | `0x59ba2c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreloadMissionAudio` | `CAEScriptAudioEntity` | `0x5811c4` | `0x32908c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba30` | CAudioEngine::PreloadMissionAudio | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CAEScriptAudioEntity::PreloadMissionAudio | CAEScriptAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEScriptAudioEntity`

```mermaid
classDiagram
    class CAEScriptAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        PlayLoadedMissionAudio()
        GetMissionAudioLoadingStatus()
        GetMissionAudioEvent()
        SetMissionAudioPosition()
        IsMissionAudioSampleFinished()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f6f8`
