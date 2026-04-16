# Function: `Stop`

> **Qualified Name:** `CAEStreamingChannel::Stop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586958` |
| **Signature** | `void Stop(CAEStreamingChannel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x586958` .. `0x5869e7` |

## Function Metadata

**Comment:**

AEStreamingChannel.h:78
DWARF DIE: 8fcc25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Stop(CAEStreamingChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586958
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: void Stop(CAEStreamingChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestFade @ 0x325980 | CAESmoothFadeThread
 * CALLEE: UnqueueBuffers @ 0x32e5f0 | OALSource
 * CALLEE: alSourceStop @ 0x330df0 | (global)
 * TYPE: bool | bool
 * TYPE: OALSource * | OALSource
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.h:78
   DWARF DIE: 8fcc25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Stop(CAEStreamingChannel * this) */

void __thiscall CAEStreamingChannel::Stop(CAEStreamingChannel *this)

{
  bool bVar1;
  OALSource *this_00;
  
                    /* Begin: inline void Stop(CAEStreamingChannel * this, bool bUpdateState) */
  bVar1 = CAESmoothFadeThread::RequestFade
                    (&AESmoothFadeThread,(this->super_CAEAudioChannel).oalSource,-100.0,0x23,true);
  if (!bVar1) {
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
  this->m_trackStatus = -5;
  this->m_lStoppingFrameCount = 0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586970` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x586970` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x586970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000029, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x586984` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325980, 8), (unique, 0x10000021, 8), (register, 0x4008, 8), (...` | Direct function call |
| 4 | `0x586984` | **PTRSUB** | `(unique, 0x10000021, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x586988` | **CBRANCH** | `` | `(ram, 0x5869c0, 1), (unique, 0x1000001f, 1)` | Conditional branch based on boolean condition |
| 6 | `0x586988` | **BOOL_NEGATE** | `(unique, 0x1000001f, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7 | `0x58698c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x58698c` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x58698c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x586990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x586990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x586994` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 13 | `0x586998` | **CBRANCH** | `` | `(ram, 0x5869a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5869a0` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 15 | `0x5869a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 16 | `0x5869a4` | **PTRSUB** | `(unique, 0x10000051, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x5869a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000051, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5869a4` | **CAST** | `(unique, 0x100000a1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 19 | `0x5869a8` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 20 | `0x5869b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x5869b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x5869b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 23 | `0x5869b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5869bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x5869bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5869d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffb, 4)` | Store value to memory address |
| 27 | `0x5869d4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5869d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 29 | `0x5869d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24078, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5869e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 35 | 282 | 247 |
| this_00 | (register, 0x40a0, 8) | ? | — | 42 | 294 | 252 |
| this | (register, 0x4000, 8) | ? | — | 285 | 296 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 13

## Decompiler AST

Nodes: 68 | Edges: 67

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586958 | — |
| block_1 | BlockNode | B1 | 0x58698c | — |
| block_2 | BlockNode | B2 | 0x58699c | — |
| block_3 | BlockNode | B3 | 0x5869a4 | — |
| block_4 | BlockNode | B4 | 0x5869c0 | — |
| stmt_0 | StmtNode | load | 0x586970 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x586970 | 1 |
| expr_3 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x586970 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000029, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x586984 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x325980, 8), (unique, 0x10000021, 8), (register,... | — | — |
| stmt_8 | StmtNode | assignment | 0x586984 | 4 |
| expr_9 | ExprNode | (unique, 0x10000021, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x586988 | 5 |
| expr_11 | ExprNode | None (ram, 0x5869c0, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x586988 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001f, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | load | 0x58698c | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58698c | 8 |
| expr_17 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x58698c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x586990 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x586990 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x586994 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x586998 | 13 |
| expr_27 | ExprNode | None (ram, 0x5869a4, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x5869a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5869a4 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5869a4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000051, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5869a4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000051, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5869a4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000a1, 8) (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | call | 0x5869a8 | 19 |
| expr_39 | ExprNode | None (ram, 0x330df0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | store | 0x5869b4 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5869b4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | store | 0x5869b8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5869b8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | store | 0x5869bc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5869bc | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5869d4 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffb, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5869d4 | 27 |
| expr_55 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_56 | StmtNode | store | 0x5869d8 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5869d8 | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24078, 8) | — | — |
| stmt_60 | StmtNode | return | 0x5869e4 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x586970 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x586970 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x586970 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000029, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000029, 8), (const, 0x8, 8) | inferred |
| 3 | 0x586984 | (register, 0x4000, 1) = (ram, 0x325980, 8)((unique, 0x10000021, 8), (register, 0x4008, 8), (const, 0xc2c80000, 4), (const, 0x23, 2), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325980, 8), (unique, 0x10000021, 8), (register, 0x4008, 8),... | inferred |
| 4 | 0x586984 | (unique, 0x10000021, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x10000021, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 5 | 0x586988 | if ((unique, 0x1000001f, 1)) goto (ram, 0x5869c0, 1) |  | (ram, 0x5869c0, 1), (unique, 0x1000001f, 1) | inferred |
| 6 | 0x586988 | (unique, 0x1000001f, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000001f, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x58698c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x58698c | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x58698c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 10 | 0x586990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x586990 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 12 | 0x586994 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 13 | 0x586998 | if ((register, 0x108, 1)) goto (ram, 0x5869a4, 1) |  | (ram, 0x5869a4, 1), (register, 0x108, 1) | inferred |
| 14 | 0x5869a0 | (ram, 0x32e5f0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | inferred |
| 15 | 0x5869a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 16 | 0x5869a4 | (unique, 0x10000051, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000051, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x5869a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000051, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000051, 8), (const, 0xc, 8) | inferred |
| 18 | 0x5869a4 | (unique, 0x100000a1, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000a1, 8) | (unique, 0xc000, 8) | inferred |
| 19 | 0x5869a8 | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 20 | 0x5869b4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x5869b4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 22 | 0x5869b8 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 23 | 0x5869b8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 24 | 0x5869bc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 25 | 0x5869bc | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 26 | 0x5869d4 | *((unique, 0xe300, 8)) = (const, 0xfffffffb, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffb, 4) | exact |
| 27 | 0x5869d4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 28 | 0x5869d8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 29 | 0x5869d8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24078, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24078, 8) | inferred |
| 30 | 0x5869e4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x586958\n0x586988"]
    BB1["Block 1\n0x58698c\n0x586998"]
    BB2["Block 2\n0x58699c\n0x5869a0"]
    BB3["Block 3\n0x5869a4\n0x5869bc"]
    BB4["Block 4\n0x5869c0\n0x5869e4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586958 | 0x586988 | 0 | 2 |
| 1 | 0x58698c | 0x586998 | 1 | 2 |
| 2 | 0x58699c | 0x5869a0 | 1 | 1 |
| 3 | 0x5869a4 | 0x5869bc | 2 | 1 |
| 4 | 0x5869c0 | 0x5869e4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x586958\n0x58698b"]
    BB1["Block 1\n0x58698c\n0x58699b"]
    BB2["Block 2\n0x58699c\n0x5869a3"]
    BB3["Block 3\n0x5869a4\n0x5869bf"]
    BB4["Block 4\n0x5869c0\n0x5869e7"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586958 | 0x58698b | 13 |
| 1 | 0x58698c | 0x58699b | 4 |
| 2 | 0x58699c | 0x5869a3 | 2 |
| 3 | 0x5869a4 | 0x5869bf | 7 |
| 4 | 0x5869c0 | 0x5869e7 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325980, 8) |
| call_arg | callee: (ram, 0x32e5f0, 8) |
| call_arg | callee: (ram, 0x330df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Stop["Stop"]
    RequestFade_callee["RequestFade"]
    Stop -->|"call"| RequestFade_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    Stop -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    Stop -->|"call"| alSourceStop_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestFade` | `CAESmoothFadeThread` | `0x325980` | `0x586984` | No | Yes | RequestFade |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x5869a0` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x5869a8` | No | Yes | alSourceStop |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ef8` | — | — | INDIRECTION | No | Yes |
| `0x8c9858` | — | — | DATA | No | Yes |
| `0x92f7c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStreamingChannel::Stop | CAEStreamingChannel | WRITE | Yes | Yes |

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
