# Function: `alSource3f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323370` |
| **Signature** | `void alSource3f(ALuint source, ALenum param, ALfloat value1, ALfloat value2, ALfloat value3)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323370` .. `0x32337f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323370
 * Signature: void alSource3f(ALuint source, ALenum param, ALfloat value1, ALfloat value2, ALfloat value3)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alSource3f @ 0x409e6c | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALfloat float | typedef ALfloat float
 */

void alSource3f(ALuint source,ALenum param,ALfloat value1,ALfloat value2,ALfloat value3)

{
  alSource3f(source,param,value1,value2,value3);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32337c` | **CALL** | `` | `(ram, 0x409e6c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32337c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| source | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| param | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| value1 | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| value2 | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| value3 | (register, 0x5040, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value1 | typedef ALfloat float | 1 |
| value2 | typedef ALfloat float | 1 |
| value3 | typedef ALfloat float | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 5

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323370 | — |
| stmt_0 | StmtNode | call | 0x32337c | 0 |
| expr_1 | ExprNode | None (ram, 0x409e6c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32337c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32337c | (ram, 0x409e6c, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4)) |  | (ram, 0x409e6c, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32337c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323370\n0x32337c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323370 | 0x32337c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323370\n0x32337f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323370 | 0x32337f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value1 | typedef ALfloat float |
| parameter | value2 | typedef ALfloat float |
| parameter | value3 | typedef ALfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409e6c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alSource3f["alSource3f"]
    SetPosition_caller["SetPosition"]
    SetPosition_caller --> alSource3f
    alSource3f_callee["alSource3f"]
    alSource3f -->|"call"| alSource3f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPosition` | `CAEAudioChannel` | `0x56bf30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alSource3f` | `—` | `0x409e6c` | `0x32337c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56bf68` | CAEAudioChannel::SetPosition | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | alSource3f | — | DATA | Yes | Yes |
