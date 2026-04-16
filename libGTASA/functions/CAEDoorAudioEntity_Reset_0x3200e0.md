# Function: `Reset`

> **Qualified Name:** `CAEDoorAudioEntity::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3200e0` |
| **Signature** | `void Reset(CAEDoorAudioEntity * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEDoorAudioEntity` |
| **Class** | `CAEDoorAudioEntity` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3200e0` .. `0x3200ef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3200e0
 * Qualified namespace: CAEDoorAudioEntity
 * Class / struct (namespace): CAEDoorAudioEntity
 * Signature: void Reset(CAEDoorAudioEntity * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Reset @ 0x5702ec | CAEDoorAudioEntity
 * TYPE: CAEDoorAudioEntity * | CAEDoorAudioEntity
 */

void __thiscall CAEDoorAudioEntity::Reset(CAEDoorAudioEntity *this)

{
  Reset(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3200ec` | **CALL** | `` | `(ram, 0x5702ec, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3200ec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEDoorAudioEntity * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3200e0 | — |
| stmt_0 | StmtNode | call | 0x3200ec | 0 |
| expr_1 | ExprNode | None (ram, 0x5702ec, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3200ec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3200ec | (ram, 0x5702ec, 8)((register, 0x4000, 8)) |  | (ram, 0x5702ec, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3200ec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3200e0\n0x3200ec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3200e0 | 0x3200ec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3200e0\n0x3200ef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3200e0 | 0x3200ef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEDoorAudioEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5702ec, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Reset
    Init_AfterRestart_caller["Init_AfterRestart"]
    Init_AfterRestart_caller --> Reset
    Reset_callee["Reset"]
    Reset -->|"call"| Reset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CGarages` | `0x4d3f1c` |
| `Init_AfterRestart` | `CGarages` | `0x4d3f64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Reset` | `CAEDoorAudioEntity` | `0x5702ec` | `0x3200ec` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3f48` | CGarages::Shutdown | CGarages | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4018` | CGarages::Init_AfterRestart | CGarages | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEDoorAudioEntity::Reset | CAEDoorAudioEntity | DATA | Yes | Yes |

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
