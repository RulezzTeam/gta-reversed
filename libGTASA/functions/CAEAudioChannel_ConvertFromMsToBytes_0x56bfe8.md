# Function: `ConvertFromMsToBytes`

> **Qualified Name:** `CAEAudioChannel::ConvertFromMsToBytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56bfe8` |
| **Signature** | `Int32 ConvertFromMsToBytes(CAEAudioChannel * this, UInt32 dwMs)` |
| **Return Type** | `typedef Int32 sdword` |
| **Namespace** | `CAEAudioChannel` |
| **Class** | `CAEAudioChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x56bfe8` .. `0x56bffb` |

## Function Metadata

**Comment:**

AEAudioChannel.cpp:302
DWARF DIE: 86963a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: Int32 ConvertFromMsToBytes(CAEAudioChannel * this, UInt32 dwMs)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x56bfe8
 * Qualified namespace: CAEAudioChannel
 * Class / struct (namespace): CAEAudioChannel
 * Signature: Int32 ConvertFromMsToBytes(CAEAudioChannel * this, UInt32 dwMs)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ConvertFromMSToBytes @ 0x3250e0 | CAEAudioUtility
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CAEAudioChannel * | CAEAudioChannel
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* AEAudioChannel.cpp:302
   DWARF DIE: 86963a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: Int32 ConvertFromMsToBytes(CAEAudioChannel * this, UInt32 dwMs) */

Int32 __thiscall CAEAudioChannel::ConvertFromMsToBytes(CAEAudioChannel *this,UInt32 dwMs)

{
  Int32 IVar1;
  
                    /* Unresolved local var: Int32 ReturnVal@[???] */
  IVar1 = CAEAudioUtility::ConvertFromMSToBytes(dwMs,this->m_originalFrequency,1);
  return IVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x56bfe8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x56bfe8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x56bff8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3250e0, 8), (register, 0x4008, 4), (unique, 0x48f00, 4), (con...` | Direct function call |
| 3 | `0x56bff8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 4 | `0x56bff8` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| dwMs | (register, 0x4008, 4) | ? | — | 6 | 6 | 0 |
| this | (register, 0x4000, 8) | ? | — | 28 | 28 | 0 |
| IVar1 | (register, 0x4000, 4) | ? | — | 6 | 12 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| dwMs | typedef UInt32 dword | 1 |
| this | CAEAudioChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| IVar1 | typedef Int32 sdword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 12 | Edges: 11

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x56bfe8 | — |
| stmt_0 | StmtNode | load | 0x56bfe8 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x56bfe8 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_4 | StmtNode | call | 0x56bff8 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x3250e0, 8), (register, 0x4008, 4), (unique, 0x4... | — | — |
| stmt_6 | StmtNode | return | 0x56bff8 | 3 |
| expr_7 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x56bff8 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x56bfe8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x56bfe8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 2 | 0x56bff8 | (register, 0x4000, 4) = (ram, 0x3250e0, 8)((register, 0x4008, 4), (unique, 0x48f00, 4), (const, 0x1, 2)) | (register, 0x4000, 4) | (ram, 0x3250e0, 8), (register, 0x4008, 4), (unique, 0x48f00, 4), (c... | inferred |
| 3 | 0x56bff8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 4 | 0x56bff8 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bfe8\n0x56bff8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56bfe8 | 0x56bff8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x56bfe8\n0x56bffb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x56bfe8 | 0x56bffb | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | dwMs | typedef UInt32 dword |
| parameter | this | CAEAudioChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3250e0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ConvertFromMsToBytes["ConvertFromMsToBytes"]
    ConvertFromMsToBytes_caller["ConvertFromMsToBytes"]
    ConvertFromMsToBytes_caller --> ConvertFromMsToBytes
    ConvertFromMSToBytes_callee["ConvertFromMSToBytes"]
    ConvertFromMsToBytes -->|"call"| ConvertFromMSToBytes_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ConvertFromMsToBytes` | `CAEAudioChannel` | `0x327820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ConvertFromMSToBytes` | `CAEAudioUtility` | `0x3250e0` | `0x56bff8` | No | Yes | ConvertFromMSToBytes |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944cc0` | — | — | DATA | No | Yes |
| `0x32782c` | CAEAudioChannel::ConvertFromMsToBytes | CAEAudioChannel | COMPUTED_CALL | Yes | Yes |
| `0x876280` | — | — | INDIRECTION | No | Yes |
| `0x8c6740` | — | — | DATA | No | Yes |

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
