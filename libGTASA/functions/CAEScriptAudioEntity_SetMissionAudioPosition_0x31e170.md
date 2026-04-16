# Function: `SetMissionAudioPosition`

> **Qualified Name:** `CAEScriptAudioEntity::SetMissionAudioPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e170` |
| **Signature** | `void SetMissionAudioPosition(CAEScriptAudioEntity * this, UInt8 Slot, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e170` .. `0x31e17f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e170
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void SetMissionAudioPosition(CAEScriptAudioEntity * this, UInt8 Slot, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetMissionAudioPosition @ 0x581694 | CAEScriptAudioEntity
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: CVector * | CVector
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAEScriptAudioEntity::SetMissionAudioPosition
          (CAEScriptAudioEntity *this,UInt8 Slot,CVector *vPosition)

{
  SetMissionAudioPosition(this,Slot,vPosition);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e17c` | **CALL** | `` | `(ram, 0x581694, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x31e17c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| Slot | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEScriptAudioEntity * | 1 |
| vPosition | CVector * | 1 |
| Slot | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e170 | — |
| stmt_0 | StmtNode | call | 0x31e17c | 0 |
| expr_1 | ExprNode | None (ram, 0x581694, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31e17c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e17c | (ram, 0x581694, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8)) |  | (ram, 0x581694, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31e17c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e170\n0x31e17c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e170 | 0x31e17c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e170\n0x31e17f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e170 | 0x31e17f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEScriptAudioEntity * |
| parameter | vPosition | CVector * |
| parameter | Slot | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x581694, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetMissionAudioPosition["SetMissionAudioPosition"]
    SetMissionAudioPosition_caller["SetMissionAudioPosition"]
    SetMissionAudioPosition_caller --> SetMissionAudioPosition
    SetMissionAudioPosition_callee["SetMissionAudioPosition"]
    SetMissionAudioPosition -->|"call"| SetMissionAudioPosition_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetMissionAudioPosition` | `CAudioEngine` | `0x59ba64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetMissionAudioPosition` | `CAEScriptAudioEntity` | `0x581694` | `0x31e17c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba68` | CAudioEngine::SetMissionAudioPosition | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CAEScriptAudioEntity::SetMissionAudioPosition | CAEScriptAudioEntity | DATA | Yes | Yes |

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
