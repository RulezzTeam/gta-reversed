# Function: `alListenerf`

| Property | Value |
| -------- | ----- |
| **Address** | `0x331250` |
| **Signature** | `void alListenerf(ALenum param, ALfloat value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x331250` .. `0x33125f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x331250
 * Signature: void alListenerf(ALenum param, ALfloat value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alListenerf @ 0x407b74 | (global)
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALfloat float | typedef ALfloat float
 */

void alListenerf(ALenum param,ALfloat value)

{
  alListenerf(param,value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33125c` | **CALL** | `` | `(ram, 0x407b74, 8), (register, 0x4000, 4), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x33125c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| param | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| value | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| param | typedef ALenum int | 1 |
| value | typedef ALfloat float | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x331250 | — |
| stmt_0 | StmtNode | call | 0x33125c | 0 |
| expr_1 | ExprNode | None (ram, 0x407b74, 8), (register, 0x4000, 4), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x33125c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33125c | (ram, 0x407b74, 8)((register, 0x4000, 4), (register, 0x5000, 4)) |  | (ram, 0x407b74, 8), (register, 0x4000, 4), (register, 0x5000, 4) | inferred |
| 1 | 0x33125c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331250\n0x33125c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x331250 | 0x33125c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x331250\n0x33125f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x331250 | 0x33125f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param | typedef ALenum int |
| parameter | value | typedef ALfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407b74, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alListenerf["alListenerf"]
    InitOpenALListener_caller["InitOpenALListener"]
    InitOpenALListener_caller --> alListenerf
    alListenerf_callee["alListenerf"]
    alListenerf -->|"call"| alListenerf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitOpenALListener` | `CAEAudioHardware` | `0x56c9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alListenerf` | `—` | `0x407b74` | `0x33125c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56ca34` | CAEAudioHardware::InitOpenALListener | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | alListenerf | — | DATA | Yes | Yes |
