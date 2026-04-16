# Function: `CAEStaticChannel`

> **Qualified Name:** `CAEStaticChannel::CAEStaticChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32e590` |
| **Signature** | `void CAEStaticChannel(CAEStaticChannel * this, UInt16 channelID, UInt32 nSamplesPerSec, UInt16 wBitsPerSample)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32e590` .. `0x32e59f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32e590
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: void CAEStaticChannel(CAEStaticChannel * this, UInt16 channelID, UInt32 nSamplesPerSec, UInt16 wBitsPerSample)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEStaticChannel @ 0x584f34 | CAEStaticChannel
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */

void __thiscall
CAEStaticChannel::CAEStaticChannel
          (CAEStaticChannel *this,UInt16 channelID,UInt32 nSamplesPerSec,UInt16 wBitsPerSample)

{
  CAEStaticChannel(this,channelID,nSamplesPerSec,wBitsPerSample);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32e59c` | **CALL** | `` | `(ram, 0x584f34, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1 | `0x32e59c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| channelID | (register, 0x4008, 2) | ? | — | 11 | 11 | 0 |
| wBitsPerSample | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| nSamplesPerSec | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStaticChannel * | 1 |
| channelID | typedef UInt16 word | 1 |
| wBitsPerSample | typedef UInt16 word | 1 |
| nSamplesPerSec | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32e590 | — |
| stmt_0 | StmtNode | call | 0x32e59c | 0 |
| expr_1 | ExprNode | None (ram, 0x584f34, 8), (register, 0x4000, 8), (register, 0x4008, 2), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32e59c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32e59c | (ram, 0x584f34, 8)((register, 0x4000, 8), (register, 0x4008, 2), (register, 0x4010, 4), (register, 0x4018, 2)) |  | (ram, 0x584f34, 8), (register, 0x4000, 8), (register, 0x4008, 2), (... | inferred |
| 1 | 0x32e59c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e590\n0x32e59c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32e590 | 0x32e59c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32e590\n0x32e59f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32e590 | 0x32e59f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStaticChannel * |
| parameter | channelID | typedef UInt16 word |
| parameter | wBitsPerSample | typedef UInt16 word |
| parameter | nSamplesPerSec | typedef UInt32 dword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x584f34, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEStaticChannel["CAEStaticChannel"]
    Initialise_caller["Initialise"]
    Initialise_caller --> CAEStaticChannel
    CAEStaticChannel_callee["CAEStaticChannel"]
    CAEStaticChannel -->|"call"| CAEStaticChannel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CAEAudioHardware` | `0x56c890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEStaticChannel` | `CAEStaticChannel` | `0x584f34` | `0x32e59c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56c964` | CAEAudioHardware::Initialise | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CAEStaticChannel::CAEStaticChannel | CAEStaticChannel | DATA | Yes | Yes |

## Class Context: `CAEStaticChannel`

```mermaid
classDiagram
    class CAEStaticChannel {
        CAEAudioChannel super_CAEAudioChannel
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SetAudioBuffer()
        CAEStaticChannel()
        CAEStaticChannel()
        virtual ~CAEStaticChannel()
        virtual ~CAEStaticChannel()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92f710`
