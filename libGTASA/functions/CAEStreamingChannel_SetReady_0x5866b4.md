# Function: `SetReady`

> **Qualified Name:** `CAEStreamingChannel::SetReady`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5866b4` |
| **Signature** | `void SetReady(CAEStreamingChannel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 42 |
| **Body Range** | `0x5866b4` .. `0x58675b` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:1342
DWARF DIE: 8fcad8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void SetReady(CAEStreamingChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5866b4
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: void SetReady(CAEStreamingChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CancelFade @ 0x32bb40 | CAESmoothFadeThread
 * CALLEE: UnqueueBuffers @ 0x32e5f0 | OALSource
 * CALLEE: alSourceStop @ 0x330df0 | (global)
 * TYPE: int * | int
 * TYPE: OALSource * | OALSource
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:1342
   DWARF DIE: 8fcad8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void SetReady(CAEStreamingChannel * this) */

void __thiscall CAEStreamingChannel::SetReady(CAEStreamingChannel *this)

{
  int *piVar1;
  OALSource *this_00;
  
  piVar1 = &this->m_trackStatus;
  if (*piVar1 != -6) {
    if (*piVar1 != -5) {
      return;
    }
    CAESmoothFadeThread::CancelFade(&AESmoothFadeThread,(this->super_CAEAudioChannel).oalSource);
    this_00 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline void Stop(OALSource * this) */
    if (this_00->type == OST_Preloop) {
      OALSource::UnqueueBuffers(this_00);
    }
    alSourceStop(*(ALuint *)&(this_00->super_OALBase).field_0xc);
    this_00->posOffset = 0;
    this_00->curState = 0x1014;
    this_00->wasStopped = true;
    *piVar1 = -6;
  }
  if (this->m_pCurrentStream != (CAEStreamingDecoder *)0x0) {
    *piVar1 = -2;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5866d0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5866d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x5866d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffa, 4)` | Integer inequality comparison (!=) |
| 3 | `0x5866dc` | **CBRANCH** | `` | `(ram, 0x586734, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5866e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffb, 4)` | Integer inequality comparison (!=) |
| 5 | `0x5866e4` | **CBRANCH** | `` | `(ram, 0x58674c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x5866ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x5866ec` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5866ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000032, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x5866f4` | **CALL** | `` | `(ram, 0x32bb40, 8), (unique, 0x10000022, 8), (register, 0x4008, 8)` | Direct function call |
| 10 | `0x5866f4` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x5866f8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5866f8` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5866f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000042, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5866fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 15 | `0x5866fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x586700` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 17 | `0x586704` | **CBRANCH** | `` | `(ram, 0x586710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x58670c` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 19 | `0x586710` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a2, 8)` | Load value from memory address |
| 20 | `0x586710` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x586710` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005a, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x586710` | **CAST** | `(unique, 0x100000a2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 23 | `0x586714` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 24 | `0x586724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 25 | `0x586724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x586728` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 27 | `0x586728` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x58672c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x58672c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x586730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffa, 4)` | Store value to memory address |
| 31 | `0x58673c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 32 | `0x58673c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24048, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x586740` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x586740` | **CBRANCH** | `` | `(ram, 0x58674c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x586748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffe, 4)` | Store value to memory address |
| 36 | `0x586758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 37 | `0x586758` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| piVar1 | (unique, 0x24100, 8) | ? | — | 35 | 324 | 289 |
| this_00 | (register, 0x40a0, 8) | ? | — | 68 | 334 | 266 |
| this | (register, 0x4000, 8) | ? | — | 324 | 335 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 15

## Decompiler AST

Nodes: 86 | Edges: 85

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5866b4 | — |
| block_1 | BlockNode | B1 | 0x5866e0 | — |
| block_2 | BlockNode | B2 | 0x58674c | — |
| block_3 | BlockNode | B3 | 0x5866e8 | — |
| block_4 | BlockNode | B4 | 0x586708 | — |
| block_5 | BlockNode | B5 | 0x586710 | — |
| block_6 | BlockNode | B6 | 0x586734 | — |
| block_7 | BlockNode | B7 | 0x586744 | — |
| block_8 | BlockNode | B8 | 0x58674c | — |
| stmt_0 | StmtNode | assignment | 0x5866d0 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_2 | StmtNode | load | 0x5866d4 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5866d8 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffa, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x5866dc | 3 |
| expr_7 | ExprNode | None (ram, 0x586734, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x5866e0 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x5866e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x58674c, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | load | 0x5866ec | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5866ec | 7 |
| expr_15 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x5866ec | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000032, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x5866f4 | 9 |
| expr_19 | ExprNode | None (ram, 0x32bb40, 8), (unique, 0x10000022, 8), (register, 0x4008, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5866f4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_22 | StmtNode | load | 0x5866f8 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5866f8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5866f8 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000042, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x5866fc | 14 |
| expr_29 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5866fc | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x586700 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x586704 | 17 |
| expr_35 | ExprNode | None (ram, 0x586710, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | call | 0x58670c | 18 |
| expr_37 | ExprNode | None (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x586710 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a2, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x586710 | 20 |
| expr_41 | ExprNode | (unique, 0x1000005a, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x586710 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005a, 8), (const, 0xc, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x586710 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a2, 8) (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | call | 0x586714 | 23 |
| expr_47 | ExprNode | None (ram, 0x330df0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_48 | StmtNode | store | 0x586724 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x586724 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_52 | StmtNode | store | 0x586728 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x586728 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_56 | StmtNode | store | 0x58672c | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x58672c | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x586730 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffa, 4) | — | — |
| stmt_62 | StmtNode | load | 0x58673c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x58673c | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24048, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x586740 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x586740 | 34 |
| expr_69 | ExprNode | None (ram, 0x58674c, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | store | 0x586748 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffe, 4) | — | — |
| stmt_72 | StmtNode | return | 0x586758 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | return | 0x586758 | 37 |
| expr_75 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5866d0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 1 | 0x5866d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x5866d8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xfffffffa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffa, 4) | inferred |
| 3 | 0x5866dc | if ((register, 0x108, 1)) goto (ram, 0x586734, 1) |  | (ram, 0x586734, 1), (register, 0x108, 1) | inferred |
| 4 | 0x5866e0 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xfffffffb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | inferred |
| 5 | 0x5866e4 | if ((register, 0x108, 1)) goto (ram, 0x58674c, 1) |  | (ram, 0x58674c, 1), (register, 0x108, 1) | inferred |
| 6 | 0x5866ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x5866ec | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5866ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000032, 8), (const, 0x8, 8) | inferred |
| 9 | 0x5866f4 | (ram, 0x32bb40, 8)((unique, 0x10000022, 8), (register, 0x4008, 8)) |  | (ram, 0x32bb40, 8), (unique, 0x10000022, 8), (register, 0x4008, 8) | inferred |
| 10 | 0x5866f4 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 11 | 0x5866f8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5866f8 | (unique, 0x10000042, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5866f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000042, 8), (const, 0x8, 8) | inferred |
| 14 | 0x5866fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 15 | 0x5866fc | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 16 | 0x586700 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 17 | 0x586704 | if ((register, 0x108, 1)) goto (ram, 0x586710, 1) |  | (ram, 0x586710, 1), (register, 0x108, 1) | inferred |
| 18 | 0x58670c | (ram, 0x32e5f0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | inferred |
| 19 | 0x586710 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a2, 8) | exact |
| 20 | 0x586710 | (unique, 0x1000005a, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x586710 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005a, 8), (const, 0xc, 8) | inferred |
| 22 | 0x586710 | (unique, 0x100000a2, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000a2, 8) | (unique, 0xc000, 8) | inferred |
| 23 | 0x586714 | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 24 | 0x586724 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 25 | 0x586724 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 26 | 0x586728 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 27 | 0x586728 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 28 | 0x58672c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 29 | 0x58672c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 30 | 0x586730 | *((unique, 0x24100, 8)) = (const, 0xfffffffa, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffa, 4) | exact |
| 31 | 0x58673c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 32 | 0x58673c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24048, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24048, 8) | inferred |
| 33 | 0x586740 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x586740 | if ((unique, 0x31600, 1)) goto (ram, 0x58674c, 1) |  | (ram, 0x58674c, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x586748 | *((unique, 0x24100, 8)) = (const, 0xfffffffe, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffe, 4) | exact |
| 36 | 0x586758 | return  |  | (const, 0x0, 8) | inferred |
| 37 | 0x586758 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5866b4\n0x5866dc"]
    BB1["Block 1\n0x5866e0\n0x5866e4"]
    BB2["Block 2\n0x58674c\n0x586758"]
    BB3["Block 3\n0x5866e8\n0x586704"]
    BB4["Block 4\n0x586708\n0x58670c"]
    BB5["Block 5\n0x586710\n0x586730"]
    BB6["Block 6\n0x586734\n0x586740"]
    BB7["Block 7\n0x586744\n0x586748"]
    BB8["Block 8\n0x58674c\n0x586758"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5866b4 | 0x5866dc | 0 | 2 |
| 1 | 0x5866e0 | 0x5866e4 | 1 | 2 |
| 2 | 0x58674c | 0x586758 | 1 | 0 |
| 3 | 0x5866e8 | 0x586704 | 1 | 2 |
| 4 | 0x586708 | 0x58670c | 1 | 1 |
| 5 | 0x586710 | 0x586730 | 2 | 1 |
| 6 | 0x586734 | 0x586740 | 2 | 2 |
| 7 | 0x586744 | 0x586748 | 1 | 1 |
| 8 | 0x58674c | 0x586758 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5866b4\n0x5866df"]
    BB1["Block 1\n0x5866e0\n0x5866e7"]
    BB2["Block 2\n0x5866e8\n0x586707"]
    BB3["Block 3\n0x586708\n0x58670f"]
    BB4["Block 4\n0x586710\n0x586733"]
    BB5["Block 5\n0x586734\n0x586743"]
    BB6["Block 6\n0x586744\n0x58674b"]
    BB7["Block 7\n0x58674c\n0x58675b"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5866b4 | 0x5866df | 11 |
| 1 | 0x5866e0 | 0x5866e7 | 2 |
| 2 | 0x5866e8 | 0x586707 | 8 |
| 3 | 0x586708 | 0x58670f | 2 |
| 4 | 0x586710 | 0x586733 | 9 |
| 5 | 0x586734 | 0x586743 | 4 |
| 6 | 0x586744 | 0x58674b | 2 |
| 7 | 0x58674c | 0x58675b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 0 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32bb40, 8) |
| call_arg | callee: (ram, 0x32e5f0, 8) |
| call_arg | callee: (ram, 0x330df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetReady["SetReady"]
    SetReady_caller["SetReady"]
    SetReady_caller --> SetReady
    CancelFade_callee["CancelFade"]
    SetReady -->|"call"| CancelFade_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    SetReady -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    SetReady -->|"call"| alSourceStop_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetReady` | `CAEStreamingChannel` | `0x32f9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CancelFade` | `CAESmoothFadeThread` | `0x32bb40` | `0x5866f4` | No | Yes | CancelFade |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x58670c` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x586714` | No | Yes | alSourceStop |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948d88` | — | — | DATA | No | Yes |
| `0x32f9bc` | CAEStreamingChannel::SetReady | CAEStreamingChannel | COMPUTED_CALL | Yes | Yes |
| `0x876ed0` | — | — | INDIRECTION | No | Yes |
| `0x8c97c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEStreamingChannel::SetReady | CAEStreamingChannel | WRITE | Yes | Yes |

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
