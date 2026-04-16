# Function: `CAEAudioChannel`

> **Qualified Name:** `CAEAudioChannel::CAEAudioChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bcb8` |
| **Signature** | `void CAEAudioChannel(CAEAudioChannel * this, UInt16 channelID, UInt32 nSamplesPerSec, UInt16 wBitsPerSample)` |
| **Return Type** | `void` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x56bcb8` .. `0x56bce7` |

## Function Metadata

**Comment:**

AEAudioChannel.cpp:81
DWARF DIE: 868f62
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void CAEAudioChannel(CAEAudioChannel * this, UInt16 channelID, UInt32 nSamplesPerSec, UInt16 wBitsPerSample)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bcb8
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: void CAEAudioChannel(CAEAudioChannel * this, UInt16 channelID, UInt32 nSamplesPerSec, UInt16 wBitsPerSample)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AEAudioChannel.cpp:81
   DWARF DIE: 868f62
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void CAEAudioChannel(CAEAudioChannel * this, UInt16 channelID, UInt32
   nSamplesPerSec, UInt16 wBitsPerSample) */

void __thiscall
CAEAudioChannel::CAEAudioChannel
          (CAEAudioChannel *this,UInt16 channelID,UInt32 nSamplesPerSec,UInt16 wBitsPerSample)

{
  this->m_dwFlags = 0;
  this->m_channelID = channelID;
  this->m_frequency = nSamplesPerSec;
  this->m_originalFrequency = nSamplesPerSec;
  this->m_bPaused = '\0';
  this->m_bLooping = '\0';
  this->m_bShouldStop = '\0';
  this->m_fVol = -100.0;
  this->_vptr_CAEAudioChannel = (_func_int **)&PTR__CAEAudioChannel_0092f530;
  this->oalSource = (OALSource *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bcc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x56bcc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2)` | Store value to memory address |
| 3 | `0x56bcc8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x56bcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 5 | `0x56bcd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4)` | Store value to memory address |
| 6 | `0x56bcd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x56bcd0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x56bcd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 9 | `0x56bcd4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x56bcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1)` | Store value to memory address |
| 11 | `0x56bcd8` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x56bcd8` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x31, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x56bcd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x56bcdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4)` | Store value to memory address |
| 15 | `0x56bcdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x56bce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x10000060, 8)` | Store value to memory address |
| 17 | `0x56bce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 18 | `0x56bce0` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x92f530, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x56bce0` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x56bce0` | **PTRSUB** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x56bce0` | **CAST** | `(unique, 0x10000060, 8)` | `(unique, 0x10000000, 8)` | Type cast without changing bit representation |
| 22 | `0x56bce4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nSamplesPerSec | (register, 0x4010, 4) | ? | — | 20 | 22 | 2 |
| channelID | (register, 0x4008, 2) | ? | — | 9 | 9 | 0 |
| wBitsPerSample | (register, 0x4018, 2) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 60 | 70 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nSamplesPerSec | typedef UInt32 dword | 1 |
| channelID | typedef UInt16 word | 1 |
| wBitsPerSample | typedef UInt16 word | 1 |
| this | CAEAudioChannel * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 13

## Decompiler AST

Nodes: 48 | Edges: 47

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bcb8 | — |
| stmt_0 | StmtNode | store | 0x56bcc4 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bcc4 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_4 | StmtNode | store | 0x56bcc8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x56bcc8 | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x26, 8) | — | — |
| stmt_8 | StmtNode | store | 0x56bcd0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | — | — |
| stmt_10 | StmtNode | store | 0x56bcd0 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x56bcd0 | 6 |
| expr_13 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x56bcd0 | 7 |
| expr_15 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_16 | StmtNode | store | 0x56bcd4 | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x56bcd4 | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | store | 0x56bcd8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x56bcd8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x56bcd8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x31, 8) | — | — |
| stmt_26 | StmtNode | store | 0x56bcd8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | store | 0x56bcdc | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x56bcdc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | store | 0x56bce0 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x10000060, 8) | — | — |
| stmt_34 | StmtNode | store | 0x56bce0 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x56bce0 | 18 |
| expr_37 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x92f530, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x56bce0 | 19 |
| expr_39 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x56bce0 | 20 |
| expr_41 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x56bce0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000000, 8) | — | — |
| stmt_44 | StmtNode | return | 0x56bce4 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bcc4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 1 | 0x56bcc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 2 | 0x56bcc8 | *((unique, 0xbe00, 8)) = (register, 0x4008, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (register, 0x4008, 2) | exact |
| 3 | 0x56bcc8 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x26, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x26, 8) | inferred |
| 4 | 0x56bcd0 | *((unique, 0xef00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x4010, 4) | exact |
| 5 | 0x56bcd0 | *((unique, 0x73e00, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x4010, 4) | exact |
| 6 | 0x56bcd0 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 7 | 0x56bcd0 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 8 | 0x56bcd4 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 9 | 0x56bcd4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 10 | 0x56bcd8 | *((unique, 0x10000050, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000050, 8), (const, 0x0, 1) | exact |
| 11 | 0x56bcd8 | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 12 | 0x56bcd8 | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x31, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x31, 8) | inferred |
| 13 | 0x56bcd8 | *((unique, 0x10000058, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | exact |
| 14 | 0x56bcdc | *((unique, 0xc000, 8)) = (const, 0xc2c80000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc2c80000, 4) | exact |
| 15 | 0x56bcdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x56bce0 | *((unique, 0x10000040, 8)) = (unique, 0x10000060, 8) |  | (const, 0x1b1, 4), (unique, 0x10000040, 8), (unique, 0x10000060, 8) | exact |
| 17 | 0x56bce0 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 18 | 0x56bce0 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x92f530, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x92f530, 8) | inferred |
| 19 | 0x56bce0 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x56bce0 | (unique, 0x74100, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 21 | 0x56bce0 | (unique, 0x10000060, 8) = cast((unique, 0x10000000, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000000, 8) | inferred |
| 22 | 0x56bce4 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bcb8\n0x56bce4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bcb8 | 0x56bce4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bcb8\n0x56bce7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bcb8 | 0x56bce7 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nSamplesPerSec | typedef UInt32 dword |
| parameter | channelID | typedef UInt16 word |
| parameter | wBitsPerSample | typedef UInt16 word |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000050, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000040, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEAudioChannel["CAEAudioChannel"]
    CAEAudioChannel_caller["CAEAudioChannel"]
    CAEAudioChannel_caller --> CAEAudioChannel
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEAudioChannel` | `CAEAudioChannel` | `0x327f00` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945030` | — | — | DATA | No | Yes |
| `0x327f0c` | CAEAudioChannel::CAEAudioChannel | CAEAudioChannel | COMPUTED_CALL | Yes | Yes |
| `0x876238` | — | — | INDIRECTION | No | Yes |
| `0x8c6628` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CAEAudioChannel::CAEAudioChannel | CAEAudioChannel | DATA | Yes | Yes |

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
