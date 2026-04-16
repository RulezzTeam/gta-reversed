# Function: `AddAudioEvent`

> **Qualified Name:** `CAEDoorAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d800` |
| **Signature** | `void AddAudioEvent(CAEDoorAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB, float fFrequencyScaling)` |
| **Return Type** | `void` |
| **Namespace** | `CAEDoorAudioEntity` |
| **Class** | `CAEDoorAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d800` .. `0x31d80f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d800
 * Qualified namespace: CAEDoorAudioEntity
 * Class / struct (namespace): CAEDoorAudioEntity
 * Signature: void AddAudioEvent(CAEDoorAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition, float fVolumeOffsetdB, float fFrequencyScaling)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x570308 | CAEDoorAudioEntity
 * TYPE: float | float
 * TYPE: CVector * | CVector
 * TYPE: CAEDoorAudioEntity * | CAEDoorAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 */

void __thiscall
CAEDoorAudioEntity::AddAudioEvent
          (CAEDoorAudioEntity *this,tAudioEvent AudioEvent,CVector *vPosition,float fVolumeOffsetdB,
          float fFrequencyScaling)

{
  AddAudioEvent(this,AudioEvent,vPosition,fVolumeOffsetdB,fFrequencyScaling);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d80c` | **CALL** | `` | `(ram, 0x570308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31d80c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVolumeOffsetdB | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vPosition | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| fFrequencyScaling | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fVolumeOffsetdB | float | 1 |
| vPosition | CVector * | 1 |
| fFrequencyScaling | float | 1 |
| this | CAEDoorAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d800 | — |
| stmt_0 | StmtNode | call | 0x31d80c | 0 |
| expr_1 | ExprNode | None (ram, 0x570308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31d80c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d80c | (ram, 0x570308, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4)) |  | (ram, 0x570308, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31d80c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d800\n0x31d80c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d800 | 0x31d80c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d800\n0x31d80f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d800 | 0x31d80f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fVolumeOffsetdB | float |
| parameter | vPosition | CVector * |
| parameter | fFrequencyScaling | float |
| parameter | this | CAEDoorAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x570308, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    SlideDoorClosed_caller["SlideDoorClosed"]
    SlideDoorClosed_caller --> AddAudioEvent
    SlideDoorOpen_caller["SlideDoorOpen"]
    SlideDoorOpen_caller --> AddAudioEvent
    AddAudioEvent_callee["AddAudioEvent"]
    AddAudioEvent -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SlideDoorClosed` | `CGarage` | `0x4d7228` |
| `SlideDoorOpen` | `CGarage` | `0x4d6fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEDoorAudioEntity` | `0x570308` | `0x31d80c` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d7064` | CGarage::SlideDoorOpen | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d70bc` | CGarage::SlideDoorOpen | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d72e0` | CGarage::SlideDoorClosed | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d7334` | CGarage::SlideDoorClosed | CGarage | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5827a4` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x582bec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CAEDoorAudioEntity::AddAudioEvent | CAEDoorAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEDoorAudioEntity`

```mermaid
classDiagram
    class CAEDoorAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        AddAudioEvent()
        Reset()
        AddAudioEvent()
        Reset()
        AddAudioEvent()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5b0`
