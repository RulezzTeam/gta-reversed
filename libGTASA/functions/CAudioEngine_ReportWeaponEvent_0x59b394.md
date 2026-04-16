# Function: `ReportWeaponEvent`

> **Qualified Name:** `CAudioEngine::ReportWeaponEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b394` |
| **Signature** | `void ReportWeaponEvent(CAudioEngine * this, tAudioEvent AudioEvent, eWeaponType WeaponType, CPhysical * pParentPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2 |
| **Body Range** | `0x59b394` .. `0x59b39b` |

## Function Metadata

**Comment:**

AudioEngine.cpp:523
DWARF DIE: 93cf64
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportWeaponEvent(CAudioEngine * this, tAudioEvent AudioEvent, eWeaponType WeaponType, CPhysical * pParentPhysical)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b394
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void ReportWeaponEvent(CAudioEngine * this, tAudioEvent AudioEvent, eWeaponType WeaponType, CPhysical * pParentPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x31f9b0 | CAEGlobalWeaponAudioEntity
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CPhysical * | CPhysical
 * TYPE: eWeaponType | eWeaponType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AudioEngine.cpp:523
   DWARF DIE: 93cf64
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportWeaponEvent(CAudioEngine * this, tAudioEvent AudioEvent,
   eWeaponType WeaponType, CPhysical * pParentPhysical) */

void __thiscall
CAudioEngine::ReportWeaponEvent
          (CAudioEngine *this,tAudioEvent AudioEvent,eWeaponType WeaponType,
          CPhysical *pParentPhysical)

{
  CAEGlobalWeaponAudioEntity::AddAudioEvent
            (this->m_pGlobalWeaponAudioEntity,AudioEvent,WeaponType,pParentPhysical);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b394` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x59b394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2d48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59b398` | **CALL** | `` | `(ram, 0x31f9b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 3 | `0x59b398` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 18 | 18 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 2 | 2 | 0 |
| pParentPhysical | (register, 0x4018, 8) | ? | — | 2 | 2 | 0 |
| WeaponType | (register, 0x4010, 4) | ? | — | 2 | 2 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| pParentPhysical | CPhysical * | 1 |
| WeaponType | eWeaponType | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 10 | Edges: 9

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b394 | — |
| stmt_0 | StmtNode | load | 0x59b394 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59b394 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2d48, 8) | — | — |
| stmt_4 | StmtNode | call | 0x59b398 | 2 |
| expr_5 | ExprNode | None (ram, 0x31f9b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_6 | StmtNode | return | 0x59b398 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b394 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x59b394 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2d48, 8) | inferred |
| 2 | 0x59b398 | (ram, 0x31f9b0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x31f9b0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 3 | 0x59b398 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b394\n0x59b398"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b394 | 0x59b398 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x59b394\n0x59b39b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b394 | 0x59b39b | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | pParentPhysical | CPhysical * |
| parameter | WeaponType | eWeaponType |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f9b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportWeaponEvent["ReportWeaponEvent"]
    ReportWeaponEvent_caller["ReportWeaponEvent"]
    ReportWeaponEvent_caller --> ReportWeaponEvent
    AddAudioEvent_callee["AddAudioEvent"]
    ReportWeaponEvent -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportWeaponEvent` | `CAudioEngine` | `0x31a270` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEGlobalWeaponAudioEntity` | `0x31f9b0` | `0x59b398` | No | Yes | AddAudioEvent |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93e1e8` | — | — | DATA | No | Yes |
| `0x31a27c` | CAudioEngine::ReportWeaponEvent | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8775c8` | — | — | INDIRECTION | No | Yes |
| `0x8cb5a8` | — | — | DATA | No | Yes |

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

