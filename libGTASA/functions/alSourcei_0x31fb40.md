# Function: `alSourcei`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fb40` |
| **Signature** | `void alSourcei(ALuint source, ALenum param, ALint value)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fb40` .. `0x31fb4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fb40
 * Signature: void alSourcei(ALuint source, ALenum param, ALint value)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: alSourcei @ 0x40a544 | (global)
 * TYPE: typedef ALuint uint | typedef ALuint uint
 * TYPE: typedef ALenum int | typedef ALenum int
 * TYPE: typedef ALint int | typedef ALint int
 */

void alSourcei(ALuint source,ALenum param,ALint value)

{
  alSourcei(source,param,value);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fb4c` | **CALL** | `` | `(ram, 0x40a544, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x31fb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| value | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| source | typedef ALuint uint | 1 |
| param | typedef ALenum int | 1 |
| value | typedef ALint int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fb40 | — |
| stmt_0 | StmtNode | call | 0x31fb4c | 0 |
| expr_1 | ExprNode | None (ram, 0x40a544, 8), (register, 0x4000, 4), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31fb4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fb4c | (ram, 0x40a544, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x40a544, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x31fb4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fb40\n0x31fb4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fb40 | 0x31fb4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fb40\n0x31fb4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fb40 | 0x31fb4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | source | typedef ALuint uint |
| parameter | param | typedef ALenum int |
| parameter | value | typedef ALint int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a544, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    alSourcei["alSourcei"]
    SetData_caller["SetData"]
    SetData_caller --> alSourcei
    SetBuffer_caller["SetBuffer"]
    SetBuffer_caller --> alSourcei
    ObtainSource_caller["ObtainSource"]
    ObtainSource_caller --> alSourcei
    _OALSource_caller["~OALSource"]
    _OALSource_caller --> alSourcei
    SetAudioData_caller["SetAudioData"]
    SetAudioData_caller --> alSourcei
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> alSourcei
    Play_caller["Play"]
    Play_caller --> alSourcei
    SynchPlayback_caller["SynchPlayback"]
    SynchPlayback_caller --> alSourcei
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> alSourcei
    PrepareStream_caller["PrepareStream"]
    PrepareStream_caller --> alSourcei
    SetAudioBuffer_caller["SetAudioBuffer"]
    SetAudioBuffer_caller --> alSourcei
    alSourcei_callee["alSourcei"]
    alSourcei -->|"call"| alSourcei_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetData` | `OALSource` | `0x43a47c` |
| `SetBuffer` | `OALSource` | `0x43a57c` |
| `ObtainSource` | `OALSource` | `0x43a378` |
| `~OALSource` | `OALSource` | `0x43a13c` |
| `SetAudioData` | `CAEStaticChannel` | `0x5850c0` |
| `SetFrequencyScalingFactor` | `CAEStreamingChannel` | `0x586798` |
| `Play` | `CAEStaticChannel` | `0x58501c` |
| `SynchPlayback` | `CAEStaticChannel` | `0x585494` |
| `SetFrequencyScalingFactor` | `CAEAudioChannel` | `0x56bffc` |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` |
| `SetAudioBuffer` | `CAEStaticChannel` | `0x585360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `alSourcei` | `—` | `0x40a544` | `0x31fb4c` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43a188` | OALSource::~OALSource | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a54c` | OALSource::SetData | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a5c4` | OALSource::SetBuffer | OALSource | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56c154` | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58507c` | CAEStaticChannel::Play | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58531c` | CAEStaticChannel::SetAudioData | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585454` | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585528` | CAEStaticChannel::SynchPlayback | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585e30` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586888` | CAEStreamingChannel::SetFrequencyScalingFactor | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43a478` | OALSource::ObtainSource | OALSource | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | alSourcei | — | DATA | Yes | Yes |
