# Function: `LightsDestroy`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32fa90` |
| **Signature** | `RpWorld * LightsDestroy(RpWorld * world)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32fa90` .. `0x32fa9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32fa90
 * Signature: RpWorld * LightsDestroy(RpWorld * world)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LightsDestroy @ 0x7f6058 | (global)
 * TYPE: RpWorld * | RpWorld
 */

RpWorld * LightsDestroy(RpWorld *world)

{
  RpWorld *pRVar1;
  
  pRVar1 = LightsDestroy(world);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32fa9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7f6058, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32fa9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| world | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| world | RpWorld * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| world | RpWorld * | (register, 0x4000, 8) |
| pRVar1 | RpWorld * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32fa90 | — |
| stmt_0 | StmtNode | call | 0x32fa9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x7f6058, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32fa9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32fa9c | (register, 0x4000, 8) = (ram, 0x7f6058, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x7f6058, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32fa9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa90\n0x32fa9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32fa90 | 0x32fa9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32fa90\n0x32fa9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32fa90 | 0x32fa9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f6058, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    LightsDestroy["LightsDestroy"]
    ShutdownRenderWare_caller["ShutdownRenderWare"]
    ShutdownRenderWare_caller --> LightsDestroy
    LightsDestroy_callee["LightsDestroy"]
    LightsDestroy -->|"call"| LightsDestroy_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutdownRenderWare` | `CGame` | `0x5d595c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LightsDestroy` | `—` | `0x7f6058` | `0x32fa9c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d59c4` | CGame::ShutdownRenderWare | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | LightsDestroy | — | DATA | Yes | Yes |
