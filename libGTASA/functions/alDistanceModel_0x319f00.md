# Function: `alDistanceModel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319f00` |
| **Signature** | `void alDistanceModel(ALenum value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319f00` .. `0x319f0f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319f00
 * Signature: void alDistanceModel(ALenum value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alDistanceModel @ 0x4113f0 | (global)
 * TYPE: typedef ALenum int | typedef ALenum int
 */

void alDistanceModel(ALenum value)

{
  alDistanceModel(value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319f0c` | **CALL** | `` | `(ram, 0x4113f0, 8), (register, 0x4000, 4)` | Direct function call |
| 1 | `0x319f0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| value | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| value | typedef ALenum int | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319f00 | — |
| stmt_0 | StmtNode | call | 0x319f0c | 0 |
| expr_1 | ExprNode | None (ram, 0x4113f0, 8), (register, 0x4000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x319f0c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319f0c | (ram, 0x4113f0, 8)((register, 0x4000, 4)) |  | (ram, 0x4113f0, 8), (register, 0x4000, 4) | inferred |
| 1 | 0x319f0c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f00\n0x319f0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319f00 | 0x319f0c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319f00\n0x319f0f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319f00 | 0x319f0f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | value | typedef ALenum int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4113f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alDistanceModel["alDistanceModel"]
    InitOpenALListener_caller["InitOpenALListener"]
    InitOpenALListener_caller --> alDistanceModel
    alDistanceModel_callee["alDistanceModel"]
    alDistanceModel -->|"call"| alDistanceModel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitOpenALListener` | `CAEAudioHardware` | `0x56c9f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alDistanceModel` | `—` | `0x4113f0` | `0x319f0c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56ca88` | CAEAudioHardware::InitOpenALListener | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | alDistanceModel | — | DATA | Yes | Yes |
