# Function: `AddAudioEvent`

> **Qualified Name:** `CAEFireAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32a880` |
| **Signature** | `void AddAudioEvent(CAEFireAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)` |
| **Return Type** | `void` |
| **Namespace** | `CAEFireAudioEntity` |
| **Class** | `CAEFireAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32a880` .. `0x32a88f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32a880
 * Qualified namespace: CAEFireAudioEntity
 * Class / struct (namespace): CAEFireAudioEntity
 * Signature: void AddAudioEvent(CAEFireAudioEntity * this, tAudioEvent AudioEvent, CVector * vPosition)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x570bb0 | CAEFireAudioEntity
 * TYPE: CAEFireAudioEntity * | CAEFireAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CVector * | CVector
 */

void __thiscall
CAEFireAudioEntity::AddAudioEvent
          (CAEFireAudioEntity *this,tAudioEvent AudioEvent,CVector *vPosition)

{
  AddAudioEvent(this,AudioEvent,vPosition);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32a88c` | **CALL** | `` | `(ram, 0x570bb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32a88c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| vPosition | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEFireAudioEntity * | 1 |
| AudioEvent | typedef tAudioEvent int | 1 |
| vPosition | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32a880 | — |
| stmt_0 | StmtNode | call | 0x32a88c | 0 |
| expr_1 | ExprNode | None (ram, 0x570bb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32a88c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32a88c | (ram, 0x570bb0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) |  | (ram, 0x570bb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32a88c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a880\n0x32a88c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32a880 | 0x32a88c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32a880\n0x32a88f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32a880 | 0x32a88f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEFireAudioEntity * |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | vPosition | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x570bb0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    DoFxAudio_caller["DoFxAudio"]
    DoFxAudio_caller --> AddAudioEvent
    AddAudioEvent_callee["AddAudioEvent"]
    AddAudioEvent -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DoFxAudio` | `FxSystem_c` | `0x53ff5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEFireAudioEntity` | `0x570bb0` | `0x32a88c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5400b4` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5400d8` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5400fc` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540120` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540140` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540170` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540190` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5401b0` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5401d0` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5401f0` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540210` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540230` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x540250` | FxSystem_c::DoFxAudio | FxSystem_c | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | CAEFireAudioEntity::AddAudioEvent | CAEFireAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEFireAudioEntity`

```mermaid
classDiagram
    class CAEFireAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Terminate()
        Initialise()
        AddAudioEvent()
        Initialise()
        Terminate()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f5e0`
