# Function: `ReportGlassCollisionEvent`

> **Qualified Name:** `CAudioEngine::ReportGlassCollisionEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b378` |
| **Signature** | `void ReportGlassCollisionEvent(CAudioEngine * this, tAudioEvent AudioEvent, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 3 |
| **Body Range** | `0x59b378` .. `0x59b383` |

## Function Metadata

**Comment:**

AudioEngine.cpp:508
DWARF DIE: 93ce8a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportGlassCollisionEvent(CAudioEngine * this, tAudioEvent AudioEvent, CVector * vPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b378
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportGlassCollisionEvent(CAudioEngine * this, tAudioEvent AudioEvent, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportGlassCollisionEvent @ 0x3197b0 | CAECollisionAudioEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:508
   DWARF DIE: 93ce8a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportGlassCollisionEvent(CAudioEngine * this, tAudioEvent
   AudioEvent, CVector * vPosition) */

void __thiscall
CAudioEngine::ReportGlassCollisionEvent
          (CAudioEngine *this,tAudioEvent AudioEvent,CVector *vPosition)

{
  CAECollisionAudioEntity::ReportGlassCollisionEvent
            (&this->m_CollisionAudioEntity,AudioEvent,vPosition,0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59b380` | **CALL** | `` | `(ram, 0x3197b0, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (reg...` | Direct function call |
| 2 | `0x59b380` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPosition | (register, 0x4010, 8) | ? | — | 9 | 9 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 9 | 9 | 0 |
| this | (register, 0x4000, 8) | ? | — | 27 | 27 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPosition | CVector * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b378 | — |
| stmt_0 | StmtNode | assignment | 0x59b378 | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59b380 | 1 |
| expr_3 | ExprNode | None (ram, 0x3197b0, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (regist... | — | — |
| stmt_4 | StmtNode | return | 0x59b380 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b378 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 1 | 0x59b380 | (ram, 0x3197b0, 8)((unique, 0x23700, 8), (register, 0x4008, 4), (register, 0x4010, 8), (const, 0x0, 4)) |  | (ram, 0x3197b0, 8), (unique, 0x23700, 8), (register, 0x4008, 4), (r... | inferred |
| 2 | 0x59b380 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b378\n0x59b380"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b378 | 0x59b380 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b378\n0x59b383"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b378 | 0x59b383 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPosition | CVector * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3197b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportGlassCollisionEvent["ReportGlassCollisionEvent"]
    ReportGlassCollisionEvent_caller["ReportGlassCollisionEvent"]
    ReportGlassCollisionEvent_caller --> ReportGlassCollisionEvent
    ReportGlassCollisionEvent_callee["ReportGlassCollisionEvent"]
    ReportGlassCollisionEvent -->|"call"| ReportGlassCollisionEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportGlassCollisionEvent` | `CAudioEngine` | `0x322e50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportGlassCollisionEvent` | `CAECollisionAudioEntity` | `0x3197b0` | `0x59b380` | No | Yes | ReportGlassCollisionEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9427d8` | — | — | DATA | No | Yes |
| `0x322e5c` | CAudioEngine::ReportGlassCollisionEvent | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8775b0` | — | — | INDIRECTION | No | Yes |
| `0x8cb560` | — | — | DATA | No | Yes |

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

