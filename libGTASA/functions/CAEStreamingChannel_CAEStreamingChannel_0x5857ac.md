# Function: `CAEStreamingChannel`

> **Qualified Name:** `CAEStreamingChannel::CAEStreamingChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5857ac` |
| **Signature** | `void CAEStreamingChannel(CAEStreamingChannel * this, UInt16 channelID)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x5857ac` .. `0x585837` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:93
DWARF DIE: 8fba79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void CAEStreamingChannel(CAEStreamingChannel * this, UInt16 channelID)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5857ac
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: void CAEStreamingChannel(CAEStreamingChannel * this, UInt16 channelID)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEAudioChannel @ 0x327f00 | CAEAudioChannel
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 * TYPE: typedef UInt16 word | typedef UInt16 word
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:93
   DWARF DIE: 8fba79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void CAEStreamingChannel(CAEStreamingChannel * this, UInt16 channelID)
    */

void __thiscall CAEStreamingChannel::CAEStreamingChannel(CAEStreamingChannel *this,UInt16 channelID)

{
  CAEAudioChannel::CAEAudioChannel(&this->super_CAEAudioChannel,channelID,48000,0x10);
  (this->super_CAEAudioChannel)._vptr_CAEAudioChannel =
       (_func_int **)&PTR__CAEStreamingChannel_0092f780;
  this->m_pReadBuffer = (void *)0x0;
  this->numBuffered = '\0';
  *(undefined8 *)&(this->super_CAEAudioChannel).field_0x33 = 0;
  this->m_pNextStream = (CAEStreamingDecoder *)0x0;
  this->m_pCurrentStream = (CAEStreamingDecoder *)0x0;
  this->m_trackStatus = -6;
  this->m_lStreamTime = 0;
  this->m_lStoppingFrameCount = 0;
  this->m_fEQScaleFactor = 1.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5857c4` | **CALL** | `` | `(ram, 0x327f00, 8), (unique, 0x10000081, 8), (register, 0x4008, 2), (...` | Direct function call |
| 1 | `0x5857c4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2 | `0x5857e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000089, 8)` | Store value to memory address |
| 3 | `0x5857e0` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(const, 0x0, 8), (const, 0x92f780, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5857e0` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5857e0` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(unique, 0x10000019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5857e0` | **CAST** | `(unique, 0x10000089, 8)` | `(unique, 0x10000011, 8)` | Type cast without changing bit representation |
| 7 | `0x5857e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x5857e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5857ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 10 | `0x5857ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3b, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5857f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 8)` | Store value to memory address |
| 12 | `0x5857f0` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5857f0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000031, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5857f0` | **CAST** | `(unique, 0x10000091, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 15 | `0x5857f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 16 | `0x5857f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8)` | Store value to memory address |
| 17 | `0x5857f8` | **PTRSUB** | `(unique, 0x285300, 8)` | `(register, 0x4000, 8), (const, 0x24048, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5857f8` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x24050, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x585800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffa, 4)` | Store value to memory address |
| 20 | `0x585800` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x585814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 22 | `0x585814` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24060, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x585820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 24 | `0x585820` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24078, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x585828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 26 | `0x585828` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x2408c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x585834` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | (register, 0x4000, 8) | ? | — | 152 | 165 | 13 |
| channelID | (register, 0x4008, 2) | ? | — | 20 | 20 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |
| channelID | typedef UInt16 word | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 12

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5857ac | — |
| stmt_0 | StmtNode | call | 0x5857c4 | 0 |
| expr_1 | ExprNode | None (ram, 0x327f00, 8), (unique, 0x10000081, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_2 | StmtNode | assignment | 0x5857c4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000081, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | store | 0x5857e0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000089, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5857e0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000011, 8) (const, 0x0, 8), (const, 0x92f780, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5857e0 | 4 |
| expr_9 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5857e0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000071, 8) (unique, 0x10000019, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5857e0 | 6 |
| expr_13 | ExprNode | (unique, 0x10000089, 8) (unique, 0x10000011, 8) | — | — |
| stmt_14 | StmtNode | store | 0x5857e8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5857e8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_18 | StmtNode | store | 0x5857ec | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5857ec | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3b, 8) | — | — |
| stmt_22 | StmtNode | store | 0x5857f0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5857f0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000031, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5857f0 | 13 |
| expr_27 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000031, 8), (const, 0x33, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5857f0 | 14 |
| expr_29 | ExprNode | (unique, 0x10000091, 8) (unique, 0xcb00, 8) | — | — |
| stmt_30 | StmtNode | store | 0x5857f8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | store | 0x5857f8 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5857f8 | 17 |
| expr_35 | ExprNode | (unique, 0x285300, 8) (register, 0x4000, 8), (const, 0x24048, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5857f8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x24050, 8) | — | — |
| stmt_38 | StmtNode | store | 0x585800 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffa, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x585800 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_42 | StmtNode | store | 0x585814 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x585814 | 22 |
| expr_45 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24060, 8) | — | — |
| stmt_46 | StmtNode | store | 0x585820 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x585820 | 24 |
| expr_49 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24078, 8) | — | — |
| stmt_50 | StmtNode | store | 0x585828 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x585828 | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x2408c, 8) | — | — |
| stmt_54 | StmtNode | return | 0x585834 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5857c4 | (ram, 0x327f00, 8)((unique, 0x10000081, 8), (register, 0x4008, 2), (const, 0xbb80, 4), (const, 0x10, 2)) |  | (ram, 0x327f00, 8), (unique, 0x10000081, 8), (register, 0x4008, 2),... | inferred |
| 1 | 0x5857c4 | (unique, 0x10000081, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000081, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 2 | 0x5857e0 | *((unique, 0x10000071, 8)) = (unique, 0x10000089, 8) |  | (const, 0x1b1, 4), (unique, 0x10000071, 8), (unique, 0x10000089, 8) | exact |
| 3 | 0x5857e0 | (unique, 0x10000011, 8) = ptrsub((const, 0x0, 8), (const, 0x92f780, 8)) | (unique, 0x10000011, 8) | (const, 0x0, 8), (const, 0x92f780, 8) | inferred |
| 4 | 0x5857e0 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x5857e0 | (unique, 0x10000071, 8) = ptrsub((unique, 0x10000019, 8), (const, 0x0, 8)) | (unique, 0x10000071, 8) | (unique, 0x10000019, 8), (const, 0x0, 8) | inferred |
| 6 | 0x5857e0 | (unique, 0x10000089, 8) = cast((unique, 0x10000011, 8)) | (unique, 0x10000089, 8) | (unique, 0x10000011, 8) | inferred |
| 7 | 0x5857e8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 8 | 0x5857e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 9 | 0x5857ec | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 10 | 0x5857ec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3b, 8) | inferred |
| 11 | 0x5857f0 | *((unique, 0x10000091, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 8) | exact |
| 12 | 0x5857f0 | (unique, 0x10000031, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000031, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5857f0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x33, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000031, 8), (const, 0x33, 8) | inferred |
| 14 | 0x5857f0 | (unique, 0x10000091, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000091, 8) | (unique, 0xcb00, 8) | inferred |
| 15 | 0x5857f8 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 16 | 0x5857f8 | *((unique, 0x285300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | exact |
| 17 | 0x5857f8 | (unique, 0x285300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24048, 8)) | (unique, 0x285300, 8) | (register, 0x4000, 8), (const, 0x24048, 8) | inferred |
| 18 | 0x5857f8 | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x24050, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x24050, 8) | inferred |
| 19 | 0x585800 | *((unique, 0xe300, 8)) = (const, 0xfffffffa, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffa, 4) | exact |
| 20 | 0x585800 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 21 | 0x585814 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 22 | 0x585814 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24060, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24060, 8) | inferred |
| 23 | 0x585820 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 24 | 0x585820 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24078, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24078, 8) | inferred |
| 25 | 0x585828 | *((unique, 0xe300, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x3f800000, 4) | exact |
| 26 | 0x585828 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x2408c, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x2408c, 8) | inferred |
| 27 | 0x585834 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5857ac\n0x585834"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5857ac | 0x585834 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x5857ac\n0x585837"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5857ac | 0x585837 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingChannel * |
| parameter | channelID | typedef UInt16 word |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327f00, 8) |
| global_write | addr: (unique, 0x10000071, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CAEStreamingChannel["CAEStreamingChannel"]
    CAEStreamingChannel_caller["CAEStreamingChannel"]
    CAEStreamingChannel_caller --> CAEStreamingChannel
    CAEAudioChannel_callee["CAEAudioChannel"]
    CAEStreamingChannel -->|"call"| CAEAudioChannel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CAEStreamingChannel` | `CAEStreamingChannel` | `0x3210b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEAudioChannel` | `CAEAudioChannel` | `0x327f00` | `0x5857c4` | No | Yes | CAEAudioChannel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941908` | — | — | DATA | No | Yes |
| `0x3210bc` | CAEStreamingChannel::CAEStreamingChannel | CAEStreamingChannel | COMPUTED_CALL | Yes | Yes |
| `0x876e48` | — | — | INDIRECTION | No | Yes |
| `0x8c95b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStreamingChannel::CAEStreamingChannel | CAEStreamingChannel | WRITE | Yes | Yes |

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
