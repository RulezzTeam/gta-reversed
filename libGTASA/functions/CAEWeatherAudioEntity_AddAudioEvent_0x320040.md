# Function: `AddAudioEvent`

> **Qualified Name:** `CAEWeatherAudioEntity::AddAudioEvent`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320040` |
| **Signature** | `void AddAudioEvent(CAEWeatherAudioEntity * this, tAudioEvent AudioEvent)` |
| **Return Type** | `void` |
| **Namespace** | `CAEWeatherAudioEntity` |
| **Class** | `CAEWeatherAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320040` .. `0x32004f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320040
 * Qualified namespace: CAEWeatherAudioEntity
 * Class / struct (namespace): CAEWeatherAudioEntity
 * Signature: void AddAudioEvent(CAEWeatherAudioEntity * this, tAudioEvent AudioEvent)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x59a624 | CAEWeatherAudioEntity
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CAEWeatherAudioEntity * | CAEWeatherAudioEntity
 */

void __thiscall
CAEWeatherAudioEntity::AddAudioEvent(CAEWeatherAudioEntity *this,tAudioEvent AudioEvent)

{
  AddAudioEvent(this,AudioEvent);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32004c` | **CALL** | `` | `(ram, 0x59a624, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32004c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| AudioEvent | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| AudioEvent | typedef tAudioEvent int | 1 |
| this | CAEWeatherAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320040 | — |
| stmt_0 | StmtNode | call | 0x32004c | 0 |
| expr_1 | ExprNode | None (ram, 0x59a624, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | return | 0x32004c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32004c | (ram, 0x59a624, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x59a624, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32004c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320040\n0x32004c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320040 | 0x32004c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320040\n0x32004f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320040 | 0x32004f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | AudioEvent | typedef tAudioEvent int |
| parameter | this | CAEWeatherAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59a624, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddAudioEvent["AddAudioEvent"]
    Update_caller["Update"]
    Update_caller --> AddAudioEvent
    AddAudioEvent_callee["AddAudioEvent"]
    AddAudioEvent -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CWeather` | `0x7f0bd8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEWeatherAudioEntity` | `0x59a624` | `0x32004c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f1034` | CWeather::Update | CWeather | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEWeatherAudioEntity::AddAudioEvent | CAEWeatherAudioEntity | DATA | Yes | Yes |

## Class Context: `CAEWeatherAudioEntity`

```mermaid
classDiagram
    class CAEWeatherAudioEntity {
        CAEAudioEntity super_CAEAudioEntity
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        Service()
        AddAudioEvent()
        StaticReset()
        StaticReset()
        Service()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f8f0`
