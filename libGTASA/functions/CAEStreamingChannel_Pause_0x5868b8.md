# Function: `Pause`

> **Qualified Name:** `CAEStreamingChannel::Pause`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5868b8` |
| **Signature** | `void Pause(CAEStreamingChannel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x5868b8` .. `0x586953` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:1494
DWARF DIE: 8fcbbc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Pause(CAEStreamingChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5868b8
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: void Pause(CAEStreamingChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsBufferPlaying @ 0x322530 | CAEAudioChannel
 * CALLEE: RequestFade @ 0x325980 | CAESmoothFadeThread
 * CALLEE: UnqueueBuffers @ 0x32e5f0 | OALSource
 * CALLEE: alSourceStop @ 0x330df0 | (global)
 * TYPE: bool | bool
 * TYPE: OALSource * | OALSource
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:1494
   DWARF DIE: 8fcbbc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Pause(CAEStreamingChannel * this) */

void __thiscall CAEStreamingChannel::Pause(CAEStreamingChannel *this)

{
  Bool8 BVar1;
  bool bVar2;
  OALSource *this_00;
  
  if (((this->super_CAEAudioChannel).oalSource != (OALSource *)0x0) &&
     (BVar1 = CAEAudioChannel::IsBufferPlaying(&this->super_CAEAudioChannel), BVar1 != '\0')) {
    bVar2 = CAESmoothFadeThread::RequestFade
                      (&AESmoothFadeThread,(this->super_CAEAudioChannel).oalSource,-100.0,0x23,true)
    ;
    if (!bVar2) {
      this_00 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline void Stop(OALSource * this) */
      if (this_00->type == OST_Preloop) {
        OALSource::UnqueueBuffers(this_00);
      }
      alSourceStop(*(ALuint *)&(this_00->super_OALBase).field_0xc);
      this_00->posOffset = 0;
      this_00->curState = 0x1014;
      this_00->wasStopped = true;
    }
    this->m_trackStatus = -7;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5868c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x5868c8` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5868c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000034, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5868cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x5868cc` | **CBRANCH** | `` | `(ram, 0x586948, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x5868d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322530, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 6 | `0x5868d4` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 7 | `0x5868dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 8 | `0x5868dc` | **CBRANCH** | `` | `(ram, 0x586948, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x5868e8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x5868e8` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5868e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000044, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x5868fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325980, 8), (unique, 0x1000002c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 13 | `0x5868fc` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x586900` | **CBRANCH** | `` | `(ram, 0x586938, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 15 | `0x586900` | **BOOL_NEGATE** | `(unique, 0x1000002a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 16 | `0x586904` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x586904` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x586904` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000054, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x586908` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 20 | `0x586908` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x58690c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 22 | `0x586910` | **CBRANCH** | `` | `(ram, 0x58691c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x586918` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 24 | `0x58691c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 25 | `0x58691c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x58691c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000006c, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x58691c` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 28 | `0x586920` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 29 | `0x58692c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 30 | `0x58692c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x586930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 32 | `0x586930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x586934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 34 | `0x586934` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x586944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffff9, 4)` | Store value to memory address |
| 36 | `0x586944` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x586950` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (register, 0x4000, 1) | ? | — | 46 | 358 | 312 |
| this_00 | (register, 0x40a0, 8) | ? | — | 53 | 372 | 319 |
| BVar1 | (register, 0x4000, 1) | ? | — | 26 | 29 | 3 |
| this | (register, 0x4000, 8) | ? | — | 361 | 378 | 17 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 16

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5868b8 | — |
| block_1 | BlockNode | B1 | 0x5868d0 | — |
| block_2 | BlockNode | B2 | 0x5868e0 | — |
| block_3 | BlockNode | B3 | 0x586904 | — |
| block_4 | BlockNode | B4 | 0x586914 | — |
| block_5 | BlockNode | B5 | 0x58691c | — |
| block_6 | BlockNode | B6 | 0x586938 | — |
| block_7 | BlockNode | B7 | 0x586948 | — |
| stmt_0 | StmtNode | load | 0x5868c8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5868c8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000034, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5868c8 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000034, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5868cc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x5868cc | 4 |
| expr_9 | ExprNode | None (ram, 0x586948, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x5868d4 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 1) (ram, 0x322530, 8), (unique, 0x100000bc, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5868d4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000bc, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5868dc | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x5868dc | 8 |
| expr_17 | ExprNode | None (ram, 0x586948, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | load | 0x5868e8 | 9 |
| expr_19 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5868e8 | 10 |
| expr_21 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5868e8 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000044, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x5868fc | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (ram, 0x325980, 8), (unique, 0x1000002c, 8), (register,... | — | — |
| stmt_26 | StmtNode | assignment | 0x5868fc | 13 |
| expr_27 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x586900 | 14 |
| expr_29 | ExprNode | None (ram, 0x586938, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x586900 | 15 |
| expr_31 | ExprNode | (unique, 0x1000002a, 1) (register, 0x4000, 1) | — | — |
| stmt_32 | StmtNode | load | 0x586904 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x586904 | 17 |
| expr_35 | ExprNode | (unique, 0x10000054, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x586904 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000054, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x586908 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x586908 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x58690c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x586910 | 22 |
| expr_45 | ExprNode | None (ram, 0x58691c, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | call | 0x586918 | 23 |
| expr_47 | ExprNode | None (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x58691c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x58691c | 25 |
| expr_51 | ExprNode | (unique, 0x1000006c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58691c | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000006c, 8), (const, 0xc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x58691c | 27 |
| expr_55 | ExprNode | (unique, 0x100000c4, 8) (unique, 0xc000, 8) | — | — |
| stmt_56 | StmtNode | call | 0x586920 | 28 |
| expr_57 | ExprNode | None (ram, 0x330df0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | store | 0x58692c | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x58692c | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | store | 0x586930 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x586930 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_66 | StmtNode | store | 0x586934 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x586934 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_70 | StmtNode | store | 0x586944 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffff9, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x586944 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_74 | StmtNode | return | 0x586950 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5868c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x5868c8 | (unique, 0x10000034, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000034, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x5868c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000034, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000034, 8), (const, 0x8, 8) | inferred |
| 3 | 0x5868cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5868cc | if ((unique, 0x31600, 1)) goto (ram, 0x586948, 1) |  | (ram, 0x586948, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x5868d4 | (register, 0x4000, 1) = (ram, 0x322530, 8)((unique, 0x100000bc, 8)) | (register, 0x4000, 1) | (ram, 0x322530, 8), (unique, 0x100000bc, 8) | inferred |
| 6 | 0x5868d4 | (unique, 0x100000bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000bc, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 7 | 0x5868dc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 8 | 0x5868dc | if ((unique, 0x31500, 1)) goto (ram, 0x586948, 1) |  | (ram, 0x586948, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x5868e8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x5868e8 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5868e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000044, 8), (const, 0x8, 8) | inferred |
| 12 | 0x5868fc | (register, 0x4000, 1) = (ram, 0x325980, 8)((unique, 0x1000002c, 8), (register, 0x4008, 8), (const, 0xc2c80000, 4), (const, 0x23, 2), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325980, 8), (unique, 0x1000002c, 8), (register, 0x4008, 8),... | inferred |
| 13 | 0x5868fc | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 14 | 0x586900 | if ((unique, 0x1000002a, 1)) goto (ram, 0x586938, 1) |  | (ram, 0x586938, 1), (unique, 0x1000002a, 1) | inferred |
| 15 | 0x586900 | (unique, 0x1000002a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000002a, 1) | (register, 0x4000, 1) | inferred |
| 16 | 0x586904 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x586904 | (unique, 0x10000054, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000054, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x586904 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000054, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000054, 8), (const, 0x8, 8) | inferred |
| 19 | 0x586908 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 20 | 0x586908 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 21 | 0x58690c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 22 | 0x586910 | if ((register, 0x108, 1)) goto (ram, 0x58691c, 1) |  | (ram, 0x58691c, 1), (register, 0x108, 1) | inferred |
| 23 | 0x586918 | (ram, 0x32e5f0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | inferred |
| 24 | 0x58691c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 25 | 0x58691c | (unique, 0x1000006c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 26 | 0x58691c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000006c, 8), (const, 0xc, 8) | inferred |
| 27 | 0x58691c | (unique, 0x100000c4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000c4, 8) | (unique, 0xc000, 8) | inferred |
| 28 | 0x586920 | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 29 | 0x58692c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 30 | 0x58692c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 31 | 0x586930 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 32 | 0x586930 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 33 | 0x586934 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 34 | 0x586934 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 35 | 0x586944 | *((unique, 0xe300, 8)) = (const, 0xfffffff9, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffff9, 4) | exact |
| 36 | 0x586944 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 37 | 0x586950 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5868b8\n0x5868cc"]
    BB1["Block 1\n0x5868d0\n0x5868dc"]
    BB2["Block 2\n0x5868e0\n0x586900"]
    BB3["Block 3\n0x586904\n0x586910"]
    BB4["Block 4\n0x586914\n0x586918"]
    BB5["Block 5\n0x58691c\n0x586934"]
    BB6["Block 6\n0x586938\n0x586944"]
    BB7["Block 7\n0x586948\n0x586950"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5868b8 | 0x5868cc | 0 | 2 |
| 1 | 0x5868d0 | 0x5868dc | 1 | 2 |
| 2 | 0x5868e0 | 0x586900 | 1 | 2 |
| 3 | 0x586904 | 0x586910 | 1 | 2 |
| 4 | 0x586914 | 0x586918 | 1 | 1 |
| 5 | 0x58691c | 0x586934 | 2 | 1 |
| 6 | 0x586938 | 0x586944 | 2 | 1 |
| 7 | 0x586948 | 0x586950 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5868b8\n0x5868cf"]
    BB1["Block 1\n0x5868d0\n0x5868df"]
    BB2["Block 2\n0x5868e0\n0x586903"]
    BB3["Block 3\n0x586904\n0x586913"]
    BB4["Block 4\n0x586914\n0x58691b"]
    BB5["Block 5\n0x58691c\n0x586937"]
    BB6["Block 6\n0x586938\n0x586947"]
    BB7["Block 7\n0x586948\n0x586953"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5868b8 | 0x5868cf | 6 |
| 1 | 0x5868d0 | 0x5868df | 4 |
| 2 | 0x5868e0 | 0x586903 | 9 |
| 3 | 0x586904 | 0x586913 | 4 |
| 4 | 0x586914 | 0x58691b | 2 |
| 5 | 0x58691c | 0x586937 | 7 |
| 6 | 0x586938 | 0x586947 | 4 |
| 7 | 0x586948 | 0x586953 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x322530, 8) |
| call_arg | callee: (ram, 0x325980, 8) |
| call_arg | callee: (ram, 0x32e5f0, 8) |
| call_arg | callee: (ram, 0x330df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Pause["Pause"]
    IsBufferPlaying_callee["IsBufferPlaying"]
    Pause -->|"call"| IsBufferPlaying_callee
    RequestFade_callee["RequestFade"]
    Pause -->|"call"| RequestFade_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    Pause -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    Pause -->|"call"| alSourceStop_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsBufferPlaying` | `CAEAudioChannel` | `0x322530` | `0x5868d4` | No | Yes | IsBufferPlaying |
| `RequestFade` | `CAESmoothFadeThread` | `0x325980` | `0x5868fc` | No | Yes | RequestFade |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x586918` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x586920` | No | Yes | alSourceStop |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ee8` | — | — | INDIRECTION | No | Yes |
| `0x8c9820` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStreamingChannel::Pause | CAEStreamingChannel | WRITE | Yes | Yes |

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
