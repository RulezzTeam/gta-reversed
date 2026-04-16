# Function: `alSourcePlay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x324c40` |
| **Signature** | `void alSourcePlay(ALuint source)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x324c40` .. `0x324c4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x324c40
 * Signature: void alSourcePlay(ALuint source)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alSourcePlay @ 0x40d6e0 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

void alSourcePlay(ALuint source)

{
  alSourcePlay(source);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x324c4c` | **CALL** | `` | `(ram, 0x40d6e0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x324c4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x324c40 | — |
| stmt_0 | StmtNode | call | 0x324c4c | 0 |
| expr_1 | ExprNode | None (ram, 0x40d6e0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x324c4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x324c4c | (ram, 0x40d6e0, 8)((register, 0x4000, 4)) |  | (ram, 0x40d6e0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x324c4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c40\n0x324c4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x324c40 | 0x324c4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x324c40\n0x324c4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x324c40 | 0x324c4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40d6e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alSourcePlay["alSourcePlay"]
    Play_caller["Play"]
    Play_caller --> alSourcePlay
    alSourcePlay_callee["alSourcePlay"]
    alSourcePlay -->|"call"| alSourcePlay_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Play` | `OALSource` | `0x43a750` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alSourcePlay` | `—` | `0x40d6e0` | `0x324c4c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43a858` | OALSource::Play | OALSource | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | alSourcePlay | — | DATA | Yes | Yes |
