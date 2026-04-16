# Function: `SetBassEQ`

> **Qualified Name:** `CAEStreamingChannel::SetBassEQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31feb0` |
| **Signature** | `void SetBassEQ(CAEStreamingChannel * this, Int8 mode, float fScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31feb0` .. `0x31febf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31feb0
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: void SetBassEQ(CAEStreamingChannel * this, Int8 mode, float fScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetBassEQ @ 0x5866b0 | CAEStreamingChannel
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: float | float
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall
CAEStreamingChannel::SetBassEQ(CAEStreamingChannel *this,Int8 mode,float fScalingFactor)

{
  SetBassEQ(this,mode,fScalingFactor);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31febc` | **CALL** | `` | `(ram, 0x5866b0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (re...` | Direct function call |
| 1 | `0x31febc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mode | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mode | typedef Int8 char | 1 |
| fScalingFactor | float | 1 |
| this | CAEStreamingChannel * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31feb0 | — |
| stmt_0 | StmtNode | call | 0x31febc | 0 |
| expr_1 | ExprNode | None (ram, 0x5866b0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31febc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31febc | (ram, 0x5866b0, 8)((register, 0x4000, 8), (register, 0x4008, 1), (register, 0x5000, 4)) |  | (ram, 0x5866b0, 8), (register, 0x4000, 8), (register, 0x4008, 1), (... | inferred |
| 1 | 0x31febc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31feb0\n0x31febc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31feb0 | 0x31febc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31feb0\n0x31febf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31feb0 | 0x31febf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | mode | typedef Int8 char |
| parameter | fScalingFactor | float |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5866b0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBassEQ["SetBassEQ"]
    SetBassSetting_caller["SetBassSetting"]
    SetBassSetting_caller --> SetBassEQ
    EnableBassEq_caller["EnableBassEq"]
    EnableBassEq_caller --> SetBassEQ
    DisableBassEq_caller["DisableBassEq"]
    DisableBassEq_caller --> SetBassEQ
    SetBassEQ_callee["SetBassEQ"]
    SetBassEQ -->|"call"| SetBassEQ_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBassSetting` | `CAEAudioHardware` | `0x56da8c` |
| `EnableBassEq` | `CAEAudioHardware` | `0x56dab4` |
| `DisableBassEq` | `CAEAudioHardware` | `0x56daa4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetBassEQ` | `CAEStreamingChannel` | `0x5866b0` | `0x31febc` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56daa0` | CAEAudioHardware::SetBassSetting | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56dab0` | CAEAudioHardware::DisableBassEq | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56dac4` | CAEAudioHardware::EnableBassEq | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEStreamingChannel::SetBassEQ | CAEStreamingChannel | DATA | Yes | Yes |

## Class Context: `CAEStreamingChannel`

```mermaid
classDiagram
    class CAEStreamingChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        UpdatePlayTime()
        SetNextStream()
        SetBassEQ()
        CAEStreamingChannel()
        PrepareStream()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f770`
