# Function: `Play`

> **Qualified Name:** `OALSource::Play`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3315d0` |
| **Signature** | `void Play(OALSource * this)` |
| **Return Type** | `void` |
| **Namespace** | `OALSource` |
| **Class** | `OALSource` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3315d0` .. `0x3315df` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3315d0
 * Qualified namespace: OALSource
 * Class / struct (namespace): OALSource
 * Signature: void Play(OALSource * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Play @ 0x43a750 | OALSource
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall OALSource::Play(OALSource *this)

{
  Play(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3315dc` | **CALL** | `` | `(ram, 0x43a750, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3315dc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | OALSource * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3315d0 | — |
| stmt_0 | StmtNode | call | 0x3315dc | 0 |
| expr_1 | ExprNode | None (ram, 0x43a750, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3315dc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3315dc | (ram, 0x43a750, 8)((register, 0x4000, 8)) |  | (ram, 0x43a750, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3315dc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3315d0\n0x3315dc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3315d0 | 0x3315dc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3315d0\n0x3315df"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3315d0 | 0x3315df | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | OALSource * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43a750, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Play["Play"]
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> Play
    SynchPlayback_caller["SynchPlayback"]
    SynchPlayback_caller --> Play
    SetFrequencyScalingFactor_caller["SetFrequencyScalingFactor"]
    SetFrequencyScalingFactor_caller --> Play
    Play_caller["Play"]
    Play_caller --> Play
    Play_callee["Play"]
    Play -->|"call"| Play_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetFrequencyScalingFactor` | `CAEStreamingChannel` | `0x586798` |
| `SynchPlayback` | `CAEStaticChannel` | `0x585494` |
| `SetFrequencyScalingFactor` | `CAEAudioChannel` | `0x56bffc` |
| `Play` | `CAEStreamingChannel` | `0x586104` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Play` | `OALSource` | `0x43a750` | `0x3315dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56c15c` | CAEAudioChannel::SetFrequencyScalingFactor | CAEAudioChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x585530` | CAEStaticChannel::SynchPlayback | CAEStaticChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586890` | CAEStreamingChannel::SetFrequencyScalingFactor | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5861e4` | CAEStreamingChannel::Play | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | OALSource::Play | OALSource | DATA | Yes | Yes |

## Class Context: `OALSource`

```mermaid
classDiagram
    class OALSource {
        OALBase super_OALBase
        ALuint sourceId
        OALSourceType type
        undefined ?
        undefined ?
        OALSource()
        SetData()
        SetBuffer()
        SetStream()
        Pause()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924e60`
