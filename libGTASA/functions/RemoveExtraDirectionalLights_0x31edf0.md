# Function: `RemoveExtraDirectionalLights`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31edf0` |
| **Signature** | `void RemoveExtraDirectionalLights(RpWorld * world)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31edf0` .. `0x31edff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31edf0
 * Signature: void RemoveExtraDirectionalLights(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveExtraDirectionalLights @ 0x7f6300 | (global)
 * TYPE: RpWorld * | RpWorld
 */

void RemoveExtraDirectionalLights(RpWorld *world)

{
  RemoveExtraDirectionalLights(world);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31edfc` | **CALL** | `` | `(ram, 0x7f6300, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31edfc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31edf0 | — |
| stmt_0 | StmtNode | call | 0x31edfc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f6300, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31edfc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31edfc | (ram, 0x7f6300, 8)((register, 0x4000, 8)) |  | (ram, 0x7f6300, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31edfc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31edf0\n0x31edfc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31edf0 | 0x31edfc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31edf0\n0x31edff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31edf0 | 0x31edff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveExtraDirectionalLights["RemoveExtraDirectionalLights"]
    RemoveLightsAffectingObject_caller["RemoveLightsAffectingObject"]
    RemoveLightsAffectingObject_caller --> RemoveExtraDirectionalLights
    RemoveExtraDirectionalLights_callee["RemoveExtraDirectionalLights"]
    RemoveExtraDirectionalLights -->|"call"| RemoveExtraDirectionalLights_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveLightsAffectingObject` | `CPointLights` | `0x7d6058` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveExtraDirectionalLights` | `—` | `0x7f6300` | `0x31edfc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d6064` | CPointLights::RemoveLightsAffectingObject | CPointLights | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | RemoveExtraDirectionalLights | — | DATA | Yes | Yes |
