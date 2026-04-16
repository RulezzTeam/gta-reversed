# Function: `alSourcePause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330c70` |
| **Signature** | `void alSourcePause(ALuint source)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330c70` .. `0x330c7f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330c70
 * Signature: void alSourcePause(ALuint source)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alSourcePause @ 0x40daa4 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 */

void alSourcePause(ALuint source)

{
  alSourcePause(source);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330c7c` | **CALL** | `` | `(ram, 0x40daa4, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x330c7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x330c70 | — |
| stmt_0 | StmtNode | call | 0x330c7c | 0 |
| expr_1 | ExprNode | None (ram, 0x40daa4, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x330c7c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330c7c | (ram, 0x40daa4, 8)((register, 0x4000, 4)) |  | (ram, 0x40daa4, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x330c7c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c70\n0x330c7c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330c70 | 0x330c7c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330c70\n0x330c7f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330c70 | 0x330c7f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40daa4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alSourcePause["alSourcePause"]
    Pause_caller["Pause"]
    Pause_caller --> alSourcePause
    alSourcePause_callee["alSourcePause"]
    alSourcePause -->|"call"| alSourcePause_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Pause` | `OALSource` | `0x43a72c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alSourcePause` | `—` | `0x40daa4` | `0x330c7c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43a74c` | OALSource::Pause | OALSource | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | alSourcePause | — | DATA | Yes | Yes |
