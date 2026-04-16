# Function: `SetBassEQ`

> **Qualified Name:** `CAEStreamingChannel::SetBassEQ`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5866b0` |
| **Signature** | `void SetBassEQ(CAEStreamingChannel * this, Int8 mode, float fScalingFactor)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1 |
| **Body Range** | `0x5866b0` .. `0x5866b3` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:1295
DWARF DIE: 8fca95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void SetBassEQ(CAEStreamingChannel * this, Int8 mode, float fScalingFactor)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5866b0
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: void SetBassEQ(CAEStreamingChannel * this, Int8 mode, float fScalingFactor)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: float | float
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:1295
   DWARF DIE: 8fca95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void SetBassEQ(CAEStreamingChannel * this, Int8 mode, float
   fScalingFactor) */

void __thiscall
CAEStreamingChannel::SetBassEQ(CAEStreamingChannel *this,Int8 mode,float fScalingFactor)

{
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5866b0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| mode | (register, 0x4008, 1) | ? | — | — | — | — |
| fScalingFactor | (register, 0x5000, 4) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| mode | typedef Int8 char | 1 |
| fScalingFactor | float | 1 |
| this | CAEStreamingChannel * | 1 |

## Decompiler AST

Nodes: 4 | Edges: 3

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5866b0 | — |
| stmt_0 | StmtNode | return | 0x5866b0 | 0 |
| expr_1 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5866b0 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5866b0\n0x5866b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5866b0 | 0x5866b0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5866b0\n0x5866b3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5866b0 | 0x5866b3 | 1 |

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
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetBassEQ["SetBassEQ"]
    SetBassEQ_caller["SetBassEQ"]
    SetBassEQ_caller --> SetBassEQ
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetBassEQ` | `CAEStreamingChannel` | `0x31feb0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941008` | — | — | DATA | No | Yes |
| `0x31febc` | CAEStreamingChannel::SetBassEQ | CAEStreamingChannel | COMPUTED_CALL | Yes | Yes |
| `0x876ec8` | — | — | INDIRECTION | No | Yes |
| `0x8c97a8` | — | — | DATA | No | Yes |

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
