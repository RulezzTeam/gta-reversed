# Function: `SetVolume`

> **Qualified Name:** `CAEAudioChannel::SetVolume`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3246f0` |
| **Signature** | `void SetVolume(CAEAudioChannel * this, float fVolume)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3246f0` .. `0x3246ff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3246f0
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: void SetVolume(CAEAudioChannel * this, float fVolume)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetVolume @ 0x56bdf8 | CAEAudioChannel
 * TYPE: float | float
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */

void __thiscall CAEAudioChannel::SetVolume(CAEAudioChannel *this,float fVolume)

{
  SetVolume(this,fVolume);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3246fc` | **CALL** | `` | `(ram, 0x56bdf8, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 1 | `0x3246fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVolume | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fVolume | float | 1 |
| this | CAEAudioChannel * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3246f0 | — |
| stmt_0 | StmtNode | call | 0x3246fc | 0 |
| expr_1 | ExprNode | None (ram, 0x56bdf8, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_2 | StmtNode | return | 0x3246fc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3246fc | (ram, 0x56bdf8, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x56bdf8, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 1 | 0x3246fc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3246f0\n0x3246fc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3246f0 | 0x3246fc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3246f0\n0x3246ff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3246f0 | 0x3246ff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fVolume | float |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56bdf8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetVolume["SetVolume"]
    RescaleChannelVolumes_caller["RescaleChannelVolumes"]
    RescaleChannelVolumes_caller --> SetVolume
    Initialise_caller["Initialise"]
    Initialise_caller --> SetVolume
    SetVolume_callee["SetVolume"]
    SetVolume -->|"call"| SetVolume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RescaleChannelVolumes` | `CAEAudioHardware` | `0x56cc48` |
| `Initialise` | `CAEAudioHardware` | `0x56c890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetVolume` | `CAEAudioChannel` | `0x56bdf8` | `0x3246fc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56c990` | CAEAudioHardware::Initialise | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56cfe4` | CAEAudioHardware::RescaleChannelVolumes | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CAEAudioChannel::SetVolume | CAEAudioChannel | DATA | Yes | Yes |

## Class Context: `CAEAudioChannel`

```mermaid
classDiagram
    class CAEAudioChannel {
        _func_int * * _vptr$CAEAudioChannel
        OALSource * oalSource
        UInt32 m_dwTotalBufferBytes
        UInt32 m_dwFlags
        UInt32 m_dwBufSize
        SetOriginalFrequency()
        GetCurrentPlaybackPosition()
        ~CAEAudioChannel()
        IsBufferPlaying()
        ConvertFromBytesToMS()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f520`
