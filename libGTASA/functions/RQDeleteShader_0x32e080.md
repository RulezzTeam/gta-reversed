# Function: `RQDeleteShader`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e080` |
| **Signature** | `void RQDeleteShader(RQShader * toDelete)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e080` .. `0x32e08f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e080
 * Signature: void RQDeleteShader(RQShader * toDelete)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RQDeleteShader @ 0x362bd4 | (global)
 * TYPE: RQShader * | RQShader
 */

void RQDeleteShader(RQShader *toDelete)

{
  RQDeleteShader(toDelete);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e08c` | **CALL** | `` | `(ram, 0x362bd4, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32e08c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| toDelete | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| toDelete | RQShader * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e080 | — |
| stmt_0 | StmtNode | call | 0x32e08c | 0 |
| expr_1 | ExprNode | None (ram, 0x362bd4, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32e08c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e08c | (ram, 0x362bd4, 8)((register, 0x4000, 8)) |  | (ram, 0x362bd4, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32e08c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e080\n0x32e08c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e080 | 0x32e08c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e080\n0x32e08f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e080 | 0x32e08f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | toDelete | RQShader * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x362bd4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RQDeleteShader["RQDeleteShader"]
    emu_ShutdownShaders_caller["emu_ShutdownShaders"]
    emu_ShutdownShaders_caller --> RQDeleteShader
    _EmuShader_caller["~EmuShader"]
    _EmuShader_caller --> RQDeleteShader
    RQDeleteShader_callee["RQDeleteShader"]
    RQDeleteShader -->|"call"| RQDeleteShader_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `emu_ShutdownShaders` | `—` | `0x354798` |
| `~EmuShader` | `EmuShader` | `0x353f4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RQDeleteShader` | `—` | `0x362bd4` | `0x32e08c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3547c4` | emu_ShutdownShaders | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x353f50` | EmuShader::~EmuShader | EmuShader | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | RQDeleteShader | — | DATA | Yes | Yes |
