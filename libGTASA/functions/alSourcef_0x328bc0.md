# Function: `alSourcef`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328bc0` |
| **Signature** | `void alSourcef(ALuint source, ALenum param, ALfloat value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328bc0` .. `0x328bcf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328bc0
 * Signature: void alSourcef(ALuint source, ALenum param, ALfloat value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alSourcef @ 0x4093ac | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALfloat float | typedef ALfloat float
 */

void alSourcef(ALuint source,ALenum param,ALfloat value)

{
  alSourcef(source,param,value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x328bcc` | **CALL** | `` | `(ram, 0x4093ac, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x328bcc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| value | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | typedef ALfloat float | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328bc0 | — |
| stmt_0 | StmtNode | call | 0x328bcc | 0 |
| expr_1 | ExprNode | None (ram, 0x4093ac, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x328bcc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x328bcc | (ram, 0x4093ac, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x5000, 4)) |  | (ram, 0x4093ac, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x328bcc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328bc0\n0x328bcc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328bc0 | 0x328bcc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328bc0\n0x328bcf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328bc0 | 0x328bcf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | typedef ALfloat float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4093ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alSourcef["alSourcef"]
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> alSourcef
    SetVolume_caller["SetVolume"]
    SetVolume_caller --> alSourcef
    SetFrequency_caller["SetFrequency"]
    SetFrequency_caller --> alSourcef
    alSourcef_callee["alSourcef"]
    alSourcef -->|"call"| alSourcef_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFrequencyScalingFactor` | `CAEAudioChannel` | `0x56bffc` |
| `SetVolume` | `OALSource` | `0x43a8a0` |
| `SetFrequency` | `CAEAudioChannel` | `0x56c17c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alSourcef` | `—` | `0x4093ac` | `0x328bcc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56c114` | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a8f8` | OALSource::SetVolume | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c1d4` | CAEAudioChannel::SetFrequency | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | alSourcef | — | DATA | Yes | Yes |
