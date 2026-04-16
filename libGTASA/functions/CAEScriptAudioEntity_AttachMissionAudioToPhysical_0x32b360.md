# Function: `AttachMissionAudioToPhysical`

> **Qualified Name:** `CAEScriptAudioEntity::AttachMissionAudioToPhysical`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b360` |
| **Signature** | `void AttachMissionAudioToPhysical(CAEScriptAudioEntity * this, UInt8 Slot, CPhysical * pPhysical)` |
| **Return Type** | `void` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b360` .. `0x32b36f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b360
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: void AttachMissionAudioToPhysical(CAEScriptAudioEntity * this, UInt8 Slot, CPhysical * pPhysical)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AttachMissionAudioToPhysical @ 0x5816b8 | CAEScriptAudioEntity
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

void __thiscall
CAEScriptAudioEntity::AttachMissionAudioToPhysical
          (CAEScriptAudioEntity *this,UInt8 Slot,CPhysical *pPhysical)

{
  AttachMissionAudioToPhysical(this,Slot,pPhysical);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b36c` | **CALL** | `` | `(ram, 0x5816b8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x32b36c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPhysical | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| Slot | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEScriptAudioEntity * | 1 |
| pPhysical | CPhysical * | 1 |
| Slot | typedef UInt8 uchar | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32b360 | — |
| stmt_0 | StmtNode | call | 0x32b36c | 0 |
| expr_1 | ExprNode | None (ram, 0x5816b8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32b36c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b36c | (ram, 0x5816b8, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x4010, 8)) |  | (ram, 0x5816b8, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x32b36c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b360\n0x32b36c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b360 | 0x32b36c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b360\n0x32b36f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b360 | 0x32b36f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEScriptAudioEntity * |
| parameter | pPhysical | CPhysical * |
| parameter | Slot | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5816b8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AttachMissionAudioToPhysical["AttachMissionAudioToPhysical"]
    AttachMissionAudioToObject_caller["AttachMissionAudioToObject"]
    AttachMissionAudioToObject_caller --> AttachMissionAudioToPhysical
    AttachMissionAudioToPhysical_caller["AttachMissionAudioToPhysical"]
    AttachMissionAudioToPhysical_caller --> AttachMissionAudioToPhysical
    AttachMissionAudioToPed_caller["AttachMissionAudioToPed"]
    AttachMissionAudioToPed_caller --> AttachMissionAudioToPhysical
    AttachMissionAudioToPhysical_callee["AttachMissionAudioToPhysical"]
    AttachMissionAudioToPhysical -->|"call"| AttachMissionAudioToPhysical_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AttachMissionAudioToObject` | `CAudioEngine` | `0x59ba74` |
| `AttachMissionAudioToPhysical` | `CAudioEngine` | `0x59ba7c` |
| `AttachMissionAudioToPed` | `CAudioEngine` | `0x59ba6c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AttachMissionAudioToPhysical` | `CAEScriptAudioEntity` | `0x5816b8` | `0x32b36c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba70` | CAudioEngine::AttachMissionAudioToPed | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ba78` | CAudioEngine::AttachMissionAudioToObject | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ba80` | CAudioEngine::AttachMissionAudioToPhysical | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAEScriptAudioEntity::AttachMissionAudioToPhysical | CAEScriptAudioEntity | DATA | Yes | Yes |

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
