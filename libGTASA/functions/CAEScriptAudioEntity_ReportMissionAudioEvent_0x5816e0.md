# Function: `ReportMissionAudioEvent`

> **Qualified Name:** `CAEScriptAudioEntity::ReportMissionAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5816e0` |
| **Signature** | `void ReportMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x5816e0` .. `0x5816ef` |

## Function Metadata

**Comment:**

AEScriptAudioEntity.cpp:482
DWARF DIE: 8ecc2b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ReportMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event, CVector * vPosition)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5816e0
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void ReportMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessMissionAudioEvent @ 0x5816f0 | CAEScriptAudioEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* AEScriptAudioEntity.cpp:482
   DWARF DIE: 8ecc2b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ReportMissionAudioEvent(CAEScriptAudioEntity * this, UInt16 Event,
   CVector * vPosition) */

void __thiscall
CAEScriptAudioEntity::ReportMissionAudioEvent
          (CAEScriptAudioEntity *this,UInt16 Event,CVector *vPosition)

{
  ProcessMissionAudioEvent(this,Event,vPosition,(CPhysical *)0x0,0.0,1.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5816ec` | **CALL** | `` | `(ram, 0x5816f0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x5816ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| vPosition | (register, 0x4010, 8) | ? | — | 12 | 12 | 0 |
| Event | (register, 0x4008, 2) | ? | — | 12 | 12 | 0 |
| this | (register, 0x4000, 8) | ? | — | 12 | 12 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vPosition | CVector * | 1 |
| Event | typedef UInt16 word | 1 |
| this | CAEScriptAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5816e0 | — |
| stmt_0 | StmtNode | call | 0x5816ec | 0 |
| expr_1 | ExprNode | None (ram, 0x5816f0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x5816ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5816ec | (ram, 0x5816f0, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 8), (const, 0x0, 8), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x5816f0, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x5816ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5816e0\n0x5816ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5816e0 | 0x5816ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5816e0\n0x5816ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5816e0 | 0x5816ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vPosition | CVector * |
| parameter | Event | typedef UInt16 word |
| parameter | this | CAEScriptAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5816f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ReportMissionAudioEvent["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller["ReportMissionAudioEvent"]
    ReportMissionAudioEvent_caller --> ReportMissionAudioEvent
    ProcessMissionAudioEvent_callee["ProcessMissionAudioEvent"]
    ReportMissionAudioEvent -->|"call"| ProcessMissionAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ReportMissionAudioEvent` | `CAEScriptAudioEntity` | `0x331940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessMissionAudioEvent` | `CAEScriptAudioEntity` | `0x5816f0` | `0x5816ec` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d50` | — | — | DATA | No | Yes |
| `0x33194c` | CAEScriptAudioEntity::ReportMissionAudioEvent | CAEScriptAudioEntity | COMPUTED_CALL | Yes | Yes |
| `0x876bf0` | — | — | INDIRECTION | No | Yes |
| `0x8c8c70` | — | — | DATA | No | Yes |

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
