# Function: `RpWorldRemoveLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32bb90` |
| **Signature** | `RpWorld * RpWorldRemoveLight(RpWorld * world, RpLight * light)` |
| **Return Type** | `RpWorld *` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32bb90` .. `0x32bb9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32bb90
 * Signature: RpWorld * RpWorldRemoveLight(RpWorld * world, RpLight * light)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RpWorldRemoveLight @ 0x3c85f4 | (global)
 * TYPE: RpLight * | RpLight
 * TYPE: RpWorld * | RpWorld
 */

RpWorld * RpWorldRemoveLight(RpWorld *world,RpLight *light)

{
  RpWorld *pRVar1;
  
  pRVar1 = RpWorldRemoveLight(world,light);
  return pRVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32bb9c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3c85f4, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32bb9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| light | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |
| world | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| light | RpLight * | 1 |
| world | RpWorld * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pRVar1 | RpWorld * | (register, 0x4000, 8) |
| world | RpWorld * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32bb90 | — |
| stmt_0 | StmtNode | call | 0x32bb9c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x3c85f4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32bb9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32bb9c | (register, 0x4000, 8) = (ram, 0x3c85f4, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x3c85f4, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32bb9c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb90\n0x32bb9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32bb90 | 0x32bb9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32bb90\n0x32bb9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32bb90 | 0x32bb9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | light | RpLight * |
| parameter | world | RpWorld * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3c85f4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    RpWorldRemoveLight["RpWorldRemoveLight"]
    LightsDestroy_caller["LightsDestroy"]
    LightsDestroy_caller --> RpWorldRemoveLight
    RpWorldRemoveLight_callee["RpWorldRemoveLight"]
    RpWorldRemoveLight -->|"call"| RpWorldRemoveLight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `LightsDestroy` | `—` | `0x7f6058` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RpWorldRemoveLight` | `—` | `0x3c85f4` | `0x32bb9c` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f6080` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f60a4` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f60d4` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f60fc` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f6124` | LightsDestroy | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x946000` | — | RpWorldRemoveLight | — | DATA | Yes | Yes |
