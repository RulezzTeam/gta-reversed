# Function: `RQDrawNonIndexed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x320b70` |
| **Signature** | `void RQDrawNonIndexed(RQShader * withShader, RQDrawMode mode, uint offset, uint count)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x320b70` .. `0x320b7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x320b70
 * Signature: void RQDrawNonIndexed(RQShader * withShader, RQDrawMode mode, uint offset, uint count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RQDrawNonIndexed @ 0x368e78 | (global)
 * TYPE: RQShader * | RQShader
 * TYPE: RQDrawMode | RQDrawMode
 * TYPE: uint | uint
 */

void RQDrawNonIndexed(RQShader *withShader,RQDrawMode mode,uint offset,uint count)

{
  RQDrawNonIndexed(withShader,mode,offset,count);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x320b7c` | **CALL** | `` | `(ram, 0x368e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x320b7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| offset | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| count | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| withShader | RQShader * | 1 |
| mode | RQDrawMode | 1 |
| offset | uint | 1 |
| count | uint | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x320b70 | — |
| stmt_0 | StmtNode | call | 0x320b7c | 0 |
| expr_1 | ExprNode | None (ram, 0x368e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x320b7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x320b7c | (ram, 0x368e78, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4), (register, 0x4018, 4)) |  | (ram, 0x368e78, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x320b7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b70\n0x320b7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x320b70 | 0x320b7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x320b70\n0x320b7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x320b70 | 0x320b7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | withShader | RQShader * |
| parameter | mode | RQDrawMode |
| parameter | offset | uint |
| parameter | count | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x368e78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQDrawNonIndexed["RQDrawNonIndexed"]
    DrawWithIndex_caller["DrawWithIndex"]
    DrawWithIndex_caller --> RQDrawNonIndexed
    emu_glEndInternal_caller["emu_glEndInternal"]
    emu_glEndInternal_caller --> RQDrawNonIndexed
    Draw_caller["Draw"]
    Draw_caller --> RQDrawNonIndexed
    RQDrawNonIndexed_callee["RQDrawNonIndexed"]
    RQDrawNonIndexed -->|"call"| RQDrawNonIndexed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DrawWithIndex` | `ArrayState` | `0x3504b0` |
| `emu_glEndInternal` | `—` | `0x3484ec` |
| `Draw` | `ArrayState` | `0x3503bc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RQDrawNonIndexed` | `—` | `0x368e78` | `0x320b7c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x348730` | emu_glEndInternal | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x35049c` | ArrayState::Draw | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3505bc` | ArrayState::DrawWithIndex | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | RQDrawNonIndexed | — | DATA | Yes | Yes |
