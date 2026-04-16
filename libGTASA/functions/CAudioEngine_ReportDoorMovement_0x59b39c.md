# Function: `ReportDoorMovement`

> **Qualified Name:** `CAudioEngine::ReportDoorMovement`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b39c` |
| **Signature** | `void ReportDoorMovement(CAudioEngine * this, CPhysical * pDoor)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x59b39c` .. `0x59b3b3` |

## Function Metadata

**Comment:**

AudioEngine.cpp:529
DWARF DIE: 93cfb6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportDoorMovement(CAudioEngine * this, CPhysical * pDoor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b39c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportDoorMovement(CAudioEngine * this, CPhysical * pDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x32d450 | CAEDoorAudioEntity
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:529
   DWARF DIE: 93cfb6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportDoorMovement(CAudioEngine * this, CPhysical * pDoor) */

void __thiscall CAudioEngine::ReportDoorMovement(CAudioEngine *this,CPhysical *pDoor)

{
  CAEDoorAudioEntity::AddAudioEvent(&this->m_GlobalDoorAudioEntity,0xa3,pDoor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b3a4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x2eb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59b3b0` | **CALL** | `` | `(ram, 0x32d450, 8), (unique, 0x24100, 8), (const, 0xa3, 4), (register...` | Direct function call |
| 2 | `0x59b3b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 25 | 25 | 0 |
| pDoor | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| pDoor | CPhysical * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b39c | — |
| stmt_0 | StmtNode | assignment | 0x59b3a4 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x2eb0, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59b3b0 | 1 |
| expr_3 | ExprNode | None (ram, 0x32d450, 8), (unique, 0x24100, 8), (const, 0xa3, 4), (register, 0... | — | — |
| stmt_4 | StmtNode | return | 0x59b3b0 | 2 |
| expr_5 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b3a4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x2eb0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x2eb0, 8) | inferred |
| 1 | 0x59b3b0 | (ram, 0x32d450, 8)((unique, 0x24100, 8), (const, 0xa3, 4), (register, 0x4008, 8)) |  | (ram, 0x32d450, 8), (unique, 0x24100, 8), (const, 0xa3, 4), (regist... | inferred |
| 2 | 0x59b3b0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b39c\n0x59b3b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b39c | 0x59b3b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b39c\n0x59b3b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b39c | 0x59b3b3 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | pDoor | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportDoorMovement["ReportDoorMovement"]
    ReportDoorMovement_caller["ReportDoorMovement"]
    ReportDoorMovement_caller --> ReportDoorMovement
    AddAudioEvent_callee["AddAudioEvent"]
    ReportDoorMovement -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportDoorMovement` | `CAudioEngine` | `0x32c4f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x32d450` | `0x59b3b0` | No | Yes | AddAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947328` | — | — | DATA | No | Yes |
| `0x32c4fc` | CAudioEngine::ReportDoorMovement | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8775d0` | — | — | INDIRECTION | No | Yes |
| `0x8cb5c0` | — | — | DATA | No | Yes |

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

