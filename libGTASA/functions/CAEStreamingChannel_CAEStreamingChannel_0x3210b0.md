# Function: `CAEStreamingChannel`

> **Qualified Name:** `CAEStreamingChannel::CAEStreamingChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3210b0` |
| **Signature** | `void CAEStreamingChannel(CAEStreamingChannel * this, UInt16 channelID)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3210b0` .. `0x3210bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3210b0
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: void CAEStreamingChannel(CAEStreamingChannel * this, UInt16 channelID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEStreamingChannel @ 0x5857ac | CAEStreamingChannel
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */

void __thiscall CAEStreamingChannel::CAEStreamingChannel(CAEStreamingChannel *this,UInt16 channelID)

{
  CAEStreamingChannel(this,channelID);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3210bc` | **CALL** | `` | `(ram, 0x5857ac, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1 | `0x3210bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| channelID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| channelID | typedef UInt16 word | 1 |
| this | CAEStreamingChannel * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3210b0 | — |
| stmt_0 | StmtNode | call | 0x3210bc | 0 |
| expr_1 | ExprNode | None (ram, 0x5857ac, 8), (register, 0x4000, 8), (register, 0x4008, 2) | — | — |
| stmt_2 | StmtNode | return | 0x3210bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3210bc | (ram, 0x5857ac, 8)((register, 0x4000, 8), (register, 0x4008, 2)) |  | (ram, 0x5857ac, 8), (register, 0x4000, 8), (register, 0x4008, 2) | inferred |
| 1 | 0x3210bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3210b0\n0x3210bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3210b0 | 0x3210bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3210b0\n0x3210bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3210b0 | 0x3210bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | channelID | typedef UInt16 word |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5857ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEStreamingChannel["CAEStreamingChannel"]
    Initialise_caller["Initialise"]
    Initialise_caller --> CAEStreamingChannel
    CAEStreamingChannel_callee["CAEStreamingChannel"]
    CAEStreamingChannel -->|"call"| CAEStreamingChannel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEAudioHardware` | `0x56c890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEStreamingChannel` | `CAEStreamingChannel` | `0x5857ac` | `0x3210bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56c908` | CAEAudioHardware::Initialise | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | CAEStreamingChannel::CAEStreamingChannel | CAEStreamingChannel | DATA | Yes | Yes |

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
