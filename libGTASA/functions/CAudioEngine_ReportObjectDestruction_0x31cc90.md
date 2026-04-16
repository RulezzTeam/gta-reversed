# Function: `ReportObjectDestruction`

> **Qualified Name:** `CAudioEngine::ReportObjectDestruction`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31cc90` |
| **Signature** | `void ReportObjectDestruction(CAudioEngine * this, CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31cc90` .. `0x31cc9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31cc90
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportObjectDestruction(CAudioEngine * this, CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ReportObjectDestruction @ 0x59b370 | CAudioEngine
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall CAudioEngine::ReportObjectDestruction(CAudioEngine *this,CEntity *pEntity)

{
  ReportObjectDestruction(this,pEntity);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31cc9c` | **CALL** | `` | `(ram, 0x59b370, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x31cc9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31cc90 | — |
| stmt_0 | StmtNode | call | 0x31cc9c | 0 |
| expr_1 | ExprNode | None (ram, 0x59b370, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31cc9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31cc9c | (ram, 0x59b370, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x59b370, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x31cc9c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc90\n0x31cc9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31cc90 | 0x31cc9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31cc90\n0x31cc9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31cc90 | 0x31cc9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b370, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportObjectDestruction["ReportObjectDestruction"]
    ObjectDamage_caller["ObjectDamage"]
    ObjectDamage_caller --> ReportObjectDestruction
    RemoveProjectile_caller["RemoveProjectile"]
    RemoveProjectile_caller --> ReportObjectDestruction
    ObjectFireDamage_caller["ObjectFireDamage"]
    ObjectFireDamage_caller --> ReportObjectDestruction
    ReportObjectDestruction_callee["ReportObjectDestruction"]
    ReportObjectDestruction -->|"call"| ReportObjectDestruction_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ObjectDamage` | `CObject` | `0x63cf40` |
| `RemoveProjectile` | `CProjectileInfo` | `0x7fefc8` |
| `ObjectFireDamage` | `CObject` | `0x63ec34` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ReportObjectDestruction` | `CAudioEngine` | `0x59b370` | `0x31cc9c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63d288` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d29c` | CObject::ObjectDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63eddc` | CObject::ObjectFireDamage | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ff084` | CProjectileInfo::RemoveProjectile | CProjectileInfo | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAudioEngine::ReportObjectDestruction | CAudioEngine | DATA | Yes | Yes |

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

