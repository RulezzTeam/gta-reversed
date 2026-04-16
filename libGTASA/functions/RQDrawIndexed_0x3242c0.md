# Function: `RQDrawIndexed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3242c0` |
| **Signature** | `void RQDrawIndexed(RQShader * withShader, RQDrawMode mode, uint count, void * indexOffset)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3242c0` .. `0x3242cf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3242c0
 * Signature: void RQDrawIndexed(RQShader * withShader, RQDrawMode mode, uint count, void * indexOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RQDrawIndexed @ 0x368d54 | (global)
 * TYPE: RQShader * | RQShader
 * TYPE: RQDrawMode | RQDrawMode
 * TYPE: uint | uint
 * TYPE: void * | void
 */

void RQDrawIndexed(RQShader *withShader,RQDrawMode mode,uint count,void *indexOffset)

{
  RQDrawIndexed(withShader,mode,count,indexOffset);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3242cc` | **CALL** | `` | `(ram, 0x368d54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x3242cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| withShader | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| mode | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| count | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| indexOffset | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withShader | RQShader * | 1 |
| mode | RQDrawMode | 1 |
| count | uint | 1 |
| indexOffset | void * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3242c0 | — |
| stmt_0 | StmtNode | call | 0x3242cc | 0 |
| expr_1 | ExprNode | None (ram, 0x368d54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x3242cc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3242cc | (ram, 0x368d54, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 8)) |  | (ram, 0x368d54, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x3242cc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3242c0\n0x3242cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3242c0 | 0x3242cc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3242c0\n0x3242cf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3242c0 | 0x3242cf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withShader | RQShader * |
| parameter | mode | RQDrawMode |
| parameter | count | uint |
| parameter | indexOffset | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x368d54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQDrawIndexed["RQDrawIndexed"]
    DrawWithIndex_caller["DrawWithIndex"]
    DrawWithIndex_caller --> RQDrawIndexed
    Draw_caller["Draw"]
    Draw_caller --> RQDrawIndexed
    RQDrawIndexed_callee["RQDrawIndexed"]
    RQDrawIndexed -->|"call"| RQDrawIndexed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawWithIndex` | `ArrayState` | `0x3504b0` |
| `Draw` | `ArrayState` | `0x3503bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RQDrawIndexed` | `—` | `0x368d54` | `0x3242cc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x350484` | ArrayState::Draw | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35059c` | ArrayState::DrawWithIndex | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | RQDrawIndexed | — | DATA | Yes | Yes |
