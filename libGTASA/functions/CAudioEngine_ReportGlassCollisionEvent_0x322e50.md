# Function: `ReportGlassCollisionEvent`

> **Qualified Name:** `CAudioEngine::ReportGlassCollisionEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322e50` |
| **Signature** | `void ReportGlassCollisionEvent(CAudioEngine * this, tAudioEvent AudioEvent, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322e50` .. `0x322e5f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322e50
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportGlassCollisionEvent(CAudioEngine * this, tAudioEvent AudioEvent, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportGlassCollisionEvent @ 0x59b378 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: CVector * | CVector
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAudioEngine::ReportGlassCollisionEvent
          (CAudioEngine *this,tAudioEvent AudioEvent,CVector *vPosition)

{
  ReportGlassCollisionEvent(this,AudioEvent,vPosition);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x322e5c` | **CALL** | `` | `(ram, 0x59b378, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x322e5c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| vPosition | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| vPosition | CVector * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322e50 | — |
| stmt_0 | StmtNode | call | 0x322e5c | 0 |
| expr_1 | ExprNode | None (ram, 0x59b378, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x322e5c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x322e5c | (ram, 0x59b378, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x59b378, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x322e5c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322e50\n0x322e5c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322e50 | 0x322e5c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322e50\n0x322e5f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322e50 | 0x322e5f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | vPosition | CVector * |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b378, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportGlassCollisionEvent["ReportGlassCollisionEvent"]
    WindowRespondsToCollision_caller["WindowRespondsToCollision"]
    WindowRespondsToCollision_caller --> ReportGlassCollisionEvent
    Update_caller["Update"]
    Update_caller --> ReportGlassCollisionEvent
    CarWindscreenShatters_caller["CarWindscreenShatters"]
    CarWindscreenShatters_caller --> ReportGlassCollisionEvent
    BreakGlassPhysically_caller["BreakGlassPhysically"]
    BreakGlassPhysically_caller --> ReportGlassCollisionEvent
    WindowRespondsToSoftCollision_caller["WindowRespondsToSoftCollision"]
    WindowRespondsToSoftCollision_caller --> ReportGlassCollisionEvent
    ReportGlassCollisionEvent_callee["ReportGlassCollisionEvent"]
    ReportGlassCollisionEvent -->|"call"| ReportGlassCollisionEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `WindowRespondsToCollision` | `CGlass` | `0x7d14f4` |
| `Update` | `CFallingGlassPane` | `0x7d036c` |
| `CarWindscreenShatters` | `CGlass` | `0x7d1a00` |
| `BreakGlassPhysically` | `CGlass` | `0x7d2328` |
| `WindowRespondsToSoftCollision` | `CGlass` | `0x7d1820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportGlassCollisionEvent` | `CAudioEngine` | `0x59b378` | `0x322e5c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d04b4` | CFallingGlassPane::Update | CFallingGlassPane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1714` | CGlass::WindowRespondsToCollision | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1870` | CGlass::WindowRespondsToSoftCollision | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d1e30` | CGlass::CarWindscreenShatters | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2598` | CGlass::BreakGlassPhysically | CGlass | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d2700` | CGlass::BreakGlassPhysically | CGlass | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CAudioEngine::ReportGlassCollisionEvent | CAudioEngine | DATA | Yes | Yes |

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

