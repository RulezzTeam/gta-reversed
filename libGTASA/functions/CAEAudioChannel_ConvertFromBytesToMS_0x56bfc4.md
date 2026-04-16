# Function: `ConvertFromBytesToMS`

> **Qualified Name:** `CAEAudioChannel::ConvertFromBytesToMS`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bfc4` |
| **Signature** | `Int16 ConvertFromBytesToMS(CAEAudioChannel * this, UInt32 dwBytes)` |
| **Return Type** | `typedef Int16 sword` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 9 |
| **Body Range** | `0x56bfc4` .. `0x56bfe7` |

## Function Metadata

**Comment:**

AEAudioChannel.cpp:284
DWARF DIE: 8695f2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int16 ConvertFromBytesToMS(CAEAudioChannel * this, UInt32 dwBytes)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bfc4
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: Int16 ConvertFromBytesToMS(CAEAudioChannel * this, UInt32 dwBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertFromBytesToMS @ 0x3310c0 | CAEAudioUtility
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AEAudioChannel.cpp:284
   DWARF DIE: 8695f2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int16 ConvertFromBytesToMS(CAEAudioChannel * this, UInt32 dwBytes) */

Int16 __thiscall CAEAudioChannel::ConvertFromBytesToMS(CAEAudioChannel *this,UInt32 dwBytes)

{
  Int32 IVar1;
  
                    /* Unresolved local var: Int32 ReturnVal@[???] */
  IVar1 = CAEAudioUtility::ConvertFromBytesToMS(dwBytes,this->m_originalFrequency,1);
  return (Int16)IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bfcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x56bfcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bfdc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3310c0, 8), (register, 0x4008, 4), (unique, 0x48f00, 4), (con...` | Direct function call |
| 3 | `0x56bfe4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 2)` | Return from current function |
| 4 | `0x56bfe4` | **SUBPIECE** | `(register, 0x4000, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dwBytes | (register, 0x4008, 4) | ? | — | 14 | 14 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 14 | 29 | 15 |
| this | (register, 0x4000, 8) | ? | — | 49 | 49 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dwBytes | typedef UInt32 dword | 1 |
| this | CAEAudioChannel * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bfc4 | — |
| stmt_0 | StmtNode | load | 0x56bfcc | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bfcc | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | call | 0x56bfdc | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x3310c0, 8), (register, 0x4008, 4), (unique, 0x4... | — | — |
| stmt_6 | StmtNode | return | 0x56bfe4 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x56bfe4 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 2) (register, 0x4000, 4), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bfcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x56bfcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x56bfdc | (register, 0x4000, 4) = (ram, 0x3310c0, 8)((register, 0x4008, 4), (unique, 0x48f00, 4), (const, 0x1, 2)) | (register, 0x4000, 4) | (ram, 0x3310c0, 8), (register, 0x4008, 4), (unique, 0x48f00, 4), (c... | inferred |
| 3 | 0x56bfe4 | return (register, 0x4000, 2) |  | (const, 0x0, 8), (register, 0x4000, 2) | inferred |
| 4 | 0x56bfe4 | (register, 0x4000, 2) = subpiece((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x4000, 2) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bfc4\n0x56bfe4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bfc4 | 0x56bfe4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bfc4\n0x56bfe7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bfc4 | 0x56bfe7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dwBytes | typedef UInt32 dword |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3310c0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertFromBytesToMS["ConvertFromBytesToMS"]
    ConvertFromBytesToMS_caller["ConvertFromBytesToMS"]
    ConvertFromBytesToMS_caller --> ConvertFromBytesToMS
    ConvertFromBytesToMS_callee["ConvertFromBytesToMS"]
    ConvertFromBytesToMS -->|"call"| ConvertFromBytesToMS_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertFromBytesToMS` | `CAEAudioChannel` | `0x322fb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertFromBytesToMS` | `CAEAudioUtility` | `0x3310c0` | `0x56bfdc` | No | Yes | ConvertFromBytesToMS |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942888` | — | — | DATA | No | Yes |
| `0x322fbc` | CAEAudioChannel::ConvertFromBytesToMS | CAEAudioChannel | COMPUTED_CALL | Yes | Yes |
| `0x876278` | — | — | INDIRECTION | No | Yes |
| `0x8c6720` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CAEAudioChannel::ConvertFromBytesToMS | CAEAudioChannel | WRITE | Yes | Yes |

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
