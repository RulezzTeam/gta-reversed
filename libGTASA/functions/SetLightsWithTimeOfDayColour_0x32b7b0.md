# Function: `SetLightsWithTimeOfDayColour`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32b7b0` |
| **Signature** | `void SetLightsWithTimeOfDayColour(RpWorld * world)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32b7b0` .. `0x32b7bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32b7b0
 * Signature: void SetLightsWithTimeOfDayColour(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetLightsWithTimeOfDayColour @ 0x7f5ddc | (global)
 * TYPE: RpWorld * | RpWorld
 */

void SetLightsWithTimeOfDayColour(RpWorld *world)

{
  SetLightsWithTimeOfDayColour(world);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32b7bc` | **CALL** | `` | `(ram, 0x7f5ddc, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32b7bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x32b7b0 | — |
| stmt_0 | StmtNode | call | 0x32b7bc | 0 |
| expr_1 | ExprNode | None (ram, 0x7f5ddc, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32b7bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32b7bc | (ram, 0x7f5ddc, 8)((register, 0x4000, 8)) |  | (ram, 0x7f5ddc, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32b7bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b7b0\n0x32b7bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32b7b0 | 0x32b7bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32b7b0\n0x32b7bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32b7b0 | 0x32b7bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f5ddc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetLightsWithTimeOfDayColour["SetLightsWithTimeOfDayColour"]
    Idle_caller["Idle"]
    Idle_caller --> SetLightsWithTimeOfDayColour
    SetLightsWithTimeOfDayColour_callee["SetLightsWithTimeOfDayColour"]
    SetLightsWithTimeOfDayColour -->|"call"| SetLightsWithTimeOfDayColour_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Idle` | `—` | `0x5d8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetLightsWithTimeOfDayColour` | `—` | `0x7f5ddc` | `0x32b7bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d8f9c` | Idle | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | SetLightsWithTimeOfDayColour | — | DATA | Yes | Yes |
