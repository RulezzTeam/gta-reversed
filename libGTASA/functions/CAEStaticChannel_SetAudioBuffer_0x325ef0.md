# Function: `SetAudioBuffer`

> **Qualified Name:** `CAEStaticChannel::SetAudioBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x325ef0` |
| **Signature** | `Bool8 SetAudioBuffer(CAEStaticChannel * this, OALBuffer * buffer, UInt16 SoundID, Int16 BankSlotID, Int16 loopStartOffset, UInt16 SampleRate)` |
| **Return Type** | `typedef Bool8 uchar` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x325ef0` .. `0x325eff` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x325ef0
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: Bool8 SetAudioBuffer(CAEStaticChannel * this, OALBuffer * buffer, UInt16 SoundID, Int16 BankSlotID, Int16 loopStartOffset, UInt16 SampleRate)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetAudioBuffer @ 0x585360 | CAEStaticChannel
 * TYPE: OALBuffer * | OALBuffer
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */

Bool8 __thiscall
CAEStaticChannel::SetAudioBuffer
          (CAEStaticChannel *this,OALBuffer *buffer,UInt16 SoundID,Int16 BankSlotID,
          Int16 loopStartOffset,UInt16 SampleRate)

{
  Bool8 BVar1;
  
  BVar1 = SetAudioBuffer(this,buffer,SoundID,BankSlotID,loopStartOffset,SampleRate);
  return BVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x325efc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x585360, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x325efc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x325efc` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| buffer | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| BankSlotID | (register, 0x4018, 2) | ? | — | 11 | 11 | 0 |
| SoundID | (register, 0x4010, 2) | ? | — | 11 | 11 | 0 |
| SampleRate | (register, 0x4028, 2) | ? | — | 11 | 11 | 0 |
| loopStartOffset | (register, 0x4020, 2) | ? | — | 11 | 11 | 0 |
| BVar1 | (register, 0x4000, 1) | ? | — | 11 | 25 | 14 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| buffer | OALBuffer * | 1 |
| BankSlotID | typedef Int16 sword | 1 |
| SoundID | typedef UInt16 word | 1 |
| SampleRate | typedef UInt16 word | 1 |
| loopStartOffset | typedef Int16 sword | 1 |
| this | CAEStaticChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar1 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 7 | Edges: 8

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x325ef0 | — |
| stmt_0 | StmtNode | call | 0x325efc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x585360, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x325efc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x325efc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x325efc | (register, 0x4000, 1) = (ram, 0x585360, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 2), (register, 0x4018, 2), (register, 0x4020, 2), (register, 0x4028, 2)) | (register, 0x4000, 1) | (ram, 0x585360, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x325efc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x325efc | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325ef0\n0x325efc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x325ef0 | 0x325efc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x325ef0\n0x325eff"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x325ef0 | 0x325eff | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | buffer | OALBuffer * |
| parameter | BankSlotID | typedef Int16 sword |
| parameter | SoundID | typedef UInt16 word |
| parameter | SampleRate | typedef UInt16 word |
| parameter | loopStartOffset | typedef Int16 sword |
| parameter | this | CAEStaticChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x585360, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    SetAudioBuffer["SetAudioBuffer"]
    PlaySound_caller["PlaySound"]
    PlaySound_caller --> SetAudioBuffer
    SetAudioBuffer_callee["SetAudioBuffer"]
    SetAudioBuffer -->|"call"| SetAudioBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `PlaySound` | `CAEAudioHardware` | `0x56d040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetAudioBuffer` | `CAEStaticChannel` | `0x585360` | `0x325efc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56d0e8` | CAEAudioHardware::PlaySound | CAEAudioHardware | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CAEStaticChannel::SetAudioBuffer | CAEStaticChannel | DATA | Yes | Yes |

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
