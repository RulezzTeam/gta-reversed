# Function: `CAEStaticChannel`

> **Qualified Name:** `CAEStaticChannel::CAEStaticChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584f34` |
| **Signature** | `void CAEStaticChannel(CAEStaticChannel * this, UInt16 channelID, UInt32 nSamplesPerSec, UInt16 wBitsPerSample)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStaticChannel` |
| **Class** | `CAEStaticChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 14 |
| **Body Range** | `0x584f34` .. `0x584f6b` |

## Function Metadata

**Comment:**

AEStaticChannel_PC.cpp:20
DWARF DIE: 8f8d8f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CAEStaticChannel(CAEStaticChannel * this, UInt16 channelID, UInt32 nSamplesPerSec, UInt16 wBitsPerSample)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x584f34
 * Qualified namespace: CAEStaticChannel
 * Class / struct (namespace): CAEStaticChannel
 * Signature: void CAEStaticChannel(CAEStaticChannel * this, UInt16 channelID, UInt32 nSamplesPerSec, UInt16 wBitsPerSample)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEAudioChannel @ 0x327f00 | CAEAudioChannel
 * TYPE: CAEStaticChannel * | CAEStaticChannel
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStaticChannel": ignoring multiple overlapping fields */
/* AEStaticChannel_PC.cpp:20
   DWARF DIE: 8f8d8f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CAEStaticChannel(CAEStaticChannel * this, UInt16 channelID, UInt32
   nSamplesPerSec, UInt16 wBitsPerSample) */

void __thiscall
CAEStaticChannel::CAEStaticChannel
          (CAEStaticChannel *this,UInt16 channelID,UInt32 nSamplesPerSec,UInt16 wBitsPerSample)

{
  CAEAudioChannel::CAEAudioChannel
            (&this->super_CAEAudioChannel,channelID,nSamplesPerSec,wBitsPerSample);
  (this->super_CAEAudioChannel).field_0x33 = 0;
  (this->super_CAEAudioChannel).field_0x35 = 0;
  (this->super_CAEAudioChannel)._vptr_CAEAudioChannel =
       (_func_int **)&PTR__CAEStaticChannel_0092f720;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x584f44` | **CALL** | `` | `(ram, 0x327f00, 8), (unique, 0x10000051, 8), (register, 0x4008, 2), (...` | Direct function call |
| 1 | `0x584f44` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x584f50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x584f50` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x584f50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000011, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x584f54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 6 | `0x584f54` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x584f54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000021, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x584f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000059, 8)` | Store value to memory address |
| 9 | `0x584f5c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(const, 0x0, 8), (const, 0x92f720, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x584f5c` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x584f5c` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x584f5c` | **CAST** | `(unique, 0x10000059, 8)` | `(unique, 0x10000009, 8)` | Type cast without changing bit representation |
| 13 | `0x584f68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 80 | 88 | 8 |
| channelID | (register, 0x4008, 2) | ? | — | 18 | 18 | 0 |
| wBitsPerSample | (register, 0x4018, 2) | ? | — | 18 | 18 | 0 |
| nSamplesPerSec | (register, 0x4010, 4) | ? | — | 18 | 18 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStaticChannel * | 1 |
| channelID | typedef UInt16 word | 1 |
| wBitsPerSample | typedef UInt16 word | 1 |
| nSamplesPerSec | typedef UInt32 dword | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 7

## Decompiler AST

Nodes: 30 | Edges: 29

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x584f34 | — |
| stmt_0 | StmtNode | call | 0x584f44 | 0 |
| expr_1 | ExprNode | None (ram, 0x327f00, 8), (unique, 0x10000051, 8), (register, 0x4008, 2), (reg... | — | — |
| stmt_2 | StmtNode | assignment | 0x584f44 | 1 |
| expr_3 | ExprNode | (unique, 0x10000051, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x584f50 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x584f50 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x584f50 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000011, 8), (const, 0x33, 8) | — | — |
| stmt_10 | StmtNode | store | 0x584f54 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x584f54 | 6 |
| expr_13 | ExprNode | (unique, 0x10000021, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x584f54 | 7 |
| expr_15 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000021, 8), (const, 0x35, 8) | — | — |
| stmt_16 | StmtNode | store | 0x584f5c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000059, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x584f5c | 9 |
| expr_19 | ExprNode | (unique, 0x10000009, 8) (const, 0x0, 8), (const, 0x92f720, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x584f5c | 10 |
| expr_21 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x584f5c | 11 |
| expr_23 | ExprNode | (unique, 0x10000049, 8) (unique, 0x10000031, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x584f5c | 12 |
| expr_25 | ExprNode | (unique, 0x10000059, 8) (unique, 0x10000009, 8) | — | — |
| stmt_26 | StmtNode | return | 0x584f68 | 13 |
| expr_27 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x584f44 | (ram, 0x327f00, 8)((unique, 0x10000051, 8), (register, 0x4008, 2), (register, 0x4010, 4), (register, 0x4018, 2)) |  | (ram, 0x327f00, 8), (unique, 0x10000051, 8), (register, 0x4008, 2),... | inferred |
| 1 | 0x584f44 | (unique, 0x10000051, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000051, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x584f50 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x584f50 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x584f50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000011, 8), (const, 0x33, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000011, 8), (const, 0x33, 8) | inferred |
| 5 | 0x584f54 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 6 | 0x584f54 | (unique, 0x10000021, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000021, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x584f54 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000021, 8), (const, 0x35, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000021, 8), (const, 0x35, 8) | inferred |
| 8 | 0x584f5c | *((unique, 0x10000049, 8)) = (unique, 0x10000059, 8) |  | (const, 0x1b1, 4), (unique, 0x10000049, 8), (unique, 0x10000059, 8) | exact |
| 9 | 0x584f5c | (unique, 0x10000009, 8) = ptrsub((const, 0x0, 8), (const, 0x92f720, 8)) | (unique, 0x10000009, 8) | (const, 0x0, 8), (const, 0x92f720, 8) | inferred |
| 10 | 0x584f5c | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x584f5c | (unique, 0x10000049, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x10000049, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 12 | 0x584f5c | (unique, 0x10000059, 8) = cast((unique, 0x10000009, 8)) | (unique, 0x10000059, 8) | (unique, 0x10000009, 8) | inferred |
| 13 | 0x584f68 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x584f34\n0x584f68"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584f34 | 0x584f68 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x584f34\n0x584f6b"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x584f34 | 0x584f6b | 14 |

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
| call_arg | callee: (ram, 0x327f00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000049, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEStaticChannel["CAEStaticChannel"]
    CAEStaticChannel_caller["CAEStaticChannel"]
    CAEStaticChannel_caller --> CAEStaticChannel
    CAEAudioChannel_callee["CAEAudioChannel"]
    CAEStaticChannel -->|"call"| CAEAudioChannel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEStaticChannel` | `CAEStaticChannel` | `0x32e590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEAudioChannel` | `CAEAudioChannel` | `0x327f00` | `0x584f44` | No | Yes | CAEAudioChannel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948378` | — | — | DATA | No | Yes |
| `0x32e59c` | CAEStaticChannel::CAEStaticChannel | CAEStaticChannel | COMPUTED_CALL | Yes | Yes |
| `0x876de8` | — | — | INDIRECTION | No | Yes |
| `0x8c9410` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStaticChannel::CAEStaticChannel | CAEStaticChannel | WRITE | Yes | Yes |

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
