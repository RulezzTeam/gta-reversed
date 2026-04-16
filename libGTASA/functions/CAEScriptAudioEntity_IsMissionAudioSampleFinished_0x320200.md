# Function: `IsMissionAudioSampleFinished`

> **Qualified Name:** `CAEScriptAudioEntity::IsMissionAudioSampleFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320200` |
| **Signature** | `Bool8 IsMissionAudioSampleFinished(CAEScriptAudioEntity * this, UInt8 Slot)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEScriptAudioEntity` |
| **Class** | `CAEScriptAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320200` .. `0x32020f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320200
 * Qualified namespace: CAEScriptAudioEntity
 * Class / struct (namespace): CAEScriptAudioEntity
 * Signature: Bool8 IsMissionAudioSampleFinished(CAEScriptAudioEntity * this, UInt8 Slot)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsMissionAudioSampleFinished @ 0x5812c4 | CAEScriptAudioEntity
 * TYPE: CAEScriptAudioEntity * | CAEScriptAudioEntity
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */

Bool8 __thiscall
CAEScriptAudioEntity::IsMissionAudioSampleFinished(CAEScriptAudioEntity *this,UInt8 Slot)

{
  Bool8 BVar1;
  
  BVar1 = IsMissionAudioSampleFinished(this,Slot);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32020c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x5812c4, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x32020c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32020c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| Slot | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 22 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEScriptAudioEntity * | 1 |
| Slot | typedef UInt8 uchar | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320200 | — |
| stmt_0 | StmtNode | call | 0x32020c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x5812c4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32020c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32020c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32020c | (register, 0x4000, 1) = (ram, 0x5812c4, 8)((register, 0x4000, 8), (register, 0x4008, 1)) | (register, 0x4000, 1) | (ram, 0x5812c4, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x32020c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32020c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320200\n0x32020c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320200 | 0x32020c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320200\n0x32020f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320200 | 0x32020f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEScriptAudioEntity * |
| parameter | Slot | typedef UInt8 uchar |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5812c4, 8) |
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
| `IsMissionAudioSampleFinished` | `CAudioEngine` | `0x59ba44` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsMissionAudioSampleFinished` | `CAEScriptAudioEntity` | `0x5812c4` | `0x32020c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59ba48` | CAudioEngine::IsMissionAudioSampleFinished | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEScriptAudioEntity::IsMissionAudioSampleFinished | CAEScriptAudioEntity | DATA | Yes | Yes |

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
