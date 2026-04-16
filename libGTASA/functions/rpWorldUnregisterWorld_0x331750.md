# Function: `_rpWorldUnregisterWorld`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331750` |
| **Signature** | `void _rpWorldUnregisterWorld(RpWorld * world)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331750` .. `0x33175f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331750
 * Signature: void _rpWorldUnregisterWorld(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _rpWorldUnregisterWorld @ 0x3c5dd8 | (global)
 * TYPE: RpWorld * | RpWorld
 */

void _rpWorldUnregisterWorld(RpWorld *world)

{
  _rpWorldUnregisterWorld(world);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33175c` | **CALL** | `` | `(ram, 0x3c5dd8, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33175c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x331750 | — |
| stmt_0 | StmtNode | call | 0x33175c | 0 |
| expr_1 | ExprNode | None (ram, 0x3c5dd8, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33175c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33175c | (ram, 0x3c5dd8, 8)((register, 0x4000, 8)) |  | (ram, 0x3c5dd8, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33175c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331750\n0x33175c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331750 | 0x33175c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331750\n0x33175f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331750 | 0x33175f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c5dd8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _rpWorldUnregisterWorld["_rpWorldUnregisterWorld"]
    RpWorldStreamRead_caller["RpWorldStreamRead"]
    RpWorldStreamRead_caller --> _rpWorldUnregisterWorld
    _rpWorldUnregisterWorld_callee["_rpWorldUnregisterWorld"]
    _rpWorldUnregisterWorld -->|"call"| _rpWorldUnregisterWorld_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RpWorldStreamRead` | `—` | `0x3b8af0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rpWorldUnregisterWorld` | `—` | `0x3c5dd8` | `0x33175c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b8eb0` | RpWorldStreamRead | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | _rpWorldUnregisterWorld | — | DATA | Yes | Yes |
