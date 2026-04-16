# Function: `Stop`

> **Qualified Name:** `CAEStreamingChannel::Stop`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585b18` |
| **Signature** | `void Stop(CAEStreamingChannel * this, bool bUpdateState)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x585b18` .. `0x585bbb` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:290
DWARF DIE: 8fc209
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Stop(CAEStreamingChannel * this, bool bUpdateState)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x585b18
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: void Stop(CAEStreamingChannel * this, bool bUpdateState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestFade @ 0x325980 | CAESmoothFadeThread
 * CALLEE: UnqueueBuffers @ 0x32e5f0 | OALSource
 * CALLEE: alSourceStop @ 0x330df0 | (global)
 * TYPE: OALSource * | OALSource
 * TYPE: bool | bool
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:290
   DWARF DIE: 8fc209
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Stop(CAEStreamingChannel * this, bool bUpdateState) */

void __thiscall CAEStreamingChannel::Stop(CAEStreamingChannel *this,bool bUpdateState)

{
  bool bVar1;
  OALSource *this_00;
  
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
  if (bUpdateState) {
    this->m_trackStatus = -5;
    this->m_lStoppingFrameCount = 0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x585b2c` | **PTRSUB** | `(unique, 0x10000033, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x585b2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000033, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x585b50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325980, 8), (unique, 0x1000002b, 8), (register, 0x4040, 8), (...` | Direct function call |
| 4 | `0x585b50` | **PTRSUB** | `(unique, 0x1000002b, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x585b54` | **CBRANCH** | `` | `(ram, 0x585b8c, 1), (unique, 0x10000028, 1)` | Conditional branch based on boolean condition |
| 6 | `0x585b54` | **BOOL_NEGATE** | `(unique, 0x10000028, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 7 | `0x585b58` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x585b58` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x585b58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000043, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x585b5c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x585b5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x585b60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 13 | `0x585b64` | **CBRANCH** | `` | `(ram, 0x585b70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x585b6c` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x40a8, 8)` | Direct function call |
| 15 | `0x585b70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 16 | `0x585b70` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x585b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000005b, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x585b70` | **CAST** | `(unique, 0x100000ab, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 19 | `0x585b74` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 20 | `0x585b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 21 | `0x585b80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x585b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 23 | `0x585b84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x585b88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 25 | `0x585b88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x585b8c` | **CBRANCH** | `` | `(ram, 0x585bac, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 27 | `0x585ba4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffb, 4)` | Store value to memory address |
| 28 | `0x585ba4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x585ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 30 | `0x585ba8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24078, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x585bb8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this_00 | (register, 0x40a8, 8) | ? | — | 47 | 330 | 283 |
| bVar1 | (register, 0x4000, 1) | ? | — | 40 | 317 | 277 |
| bUpdateState | (register, 0x4008, 1) | ? | — | 85 | 85 | 0 |
| this | (register, 0x4000, 8) | ? | — | 321 | 332 | 11 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bUpdateState | bool | 1 |
| this | CAEStreamingChannel * | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 14

## Decompiler AST

Nodes: 72 | Edges: 71

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x585b18 | — |
| block_1 | BlockNode | B1 | 0x585b58 | — |
| block_2 | BlockNode | B2 | 0x585b68 | — |
| block_3 | BlockNode | B3 | 0x585b70 | — |
| block_4 | BlockNode | B4 | 0x585b8c | — |
| block_5 | BlockNode | B5 | 0x585b90 | — |
| block_6 | BlockNode | B6 | 0x585bac | — |
| stmt_0 | StmtNode | load | 0x585b2c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x585b2c | 1 |
| expr_3 | ExprNode | (unique, 0x10000033, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x585b2c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000033, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | call | 0x585b50 | 3 |
| expr_7 | ExprNode | (register, 0x4000, 1) (ram, 0x325980, 8), (unique, 0x1000002b, 8), (register,... | — | — |
| stmt_8 | StmtNode | assignment | 0x585b50 | 4 |
| expr_9 | ExprNode | (unique, 0x1000002b, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x585b54 | 5 |
| expr_11 | ExprNode | None (ram, 0x585b8c, 1), (unique, 0x10000028, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x585b54 | 6 |
| expr_13 | ExprNode | (unique, 0x10000028, 1) (register, 0x4000, 1) | — | — |
| stmt_14 | StmtNode | load | 0x585b58 | 7 |
| expr_15 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x585b58 | 8 |
| expr_17 | ExprNode | (unique, 0x10000043, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x585b58 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000043, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | load | 0x585b5c | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x585b5c | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x10, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x585b60 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x585b64 | 13 |
| expr_27 | ExprNode | None (ram, 0x585b70, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x585b6c | 14 |
| expr_29 | ExprNode | None (ram, 0x32e5f0, 8), (register, 0x40a8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x585b70 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x585b70 | 16 |
| expr_33 | ExprNode | (unique, 0x1000005b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x585b70 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000005b, 8), (const, 0xc, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x585b70 | 18 |
| expr_37 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | call | 0x585b74 | 19 |
| expr_39 | ExprNode | None (ram, 0x330df0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | store | 0x585b80 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x585b80 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_44 | StmtNode | store | 0x585b84 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x585b84 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_48 | StmtNode | store | 0x585b88 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x585b88 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x3c, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x585b8c | 26 |
| expr_53 | ExprNode | None (ram, 0x585bac, 1), (register, 0x4008, 1) | — | — |
| stmt_54 | StmtNode | store | 0x585ba4 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffb, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x585ba4 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_58 | StmtNode | store | 0x585ba8 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x585ba8 | 30 |
| expr_61 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24078, 8) | — | — |
| stmt_62 | StmtNode | return | 0x585bb8 | 31 |
| expr_63 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x585b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x585b2c | (unique, 0x10000033, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000033, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x585b2c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000033, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000033, 8), (const, 0x8, 8) | inferred |
| 3 | 0x585b50 | (register, 0x4000, 1) = (ram, 0x325980, 8)((unique, 0x1000002b, 8), (register, 0x4040, 8), (const, 0xc2c80000, 4), (const, 0x23, 2), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325980, 8), (unique, 0x1000002b, 8), (register, 0x4040, 8),... | inferred |
| 4 | 0x585b50 | (unique, 0x1000002b, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x1000002b, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 5 | 0x585b54 | if ((unique, 0x10000028, 1)) goto (ram, 0x585b8c, 1) |  | (ram, 0x585b8c, 1), (unique, 0x10000028, 1) | inferred |
| 6 | 0x585b54 | (unique, 0x10000028, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000028, 1) | (register, 0x4000, 1) | inferred |
| 7 | 0x585b58 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x585b58 | (unique, 0x10000043, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000043, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x585b58 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000043, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000043, 8), (const, 0x8, 8) | inferred |
| 10 | 0x585b5c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x585b5c | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x10, 8) | inferred |
| 12 | 0x585b60 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 13 | 0x585b64 | if ((register, 0x108, 1)) goto (ram, 0x585b70, 1) |  | (ram, 0x585b70, 1), (register, 0x108, 1) | inferred |
| 14 | 0x585b6c | (ram, 0x32e5f0, 8)((register, 0x40a8, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x40a8, 8) | inferred |
| 15 | 0x585b70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 16 | 0x585b70 | (unique, 0x1000005b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x585b70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000005b, 8), (const, 0xc, 8) | inferred |
| 18 | 0x585b70 | (unique, 0x100000ab, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000ab, 8) | (unique, 0xc000, 8) | inferred |
| 19 | 0x585b74 | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 20 | 0x585b80 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 21 | 0x585b80 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | inferred |
| 22 | 0x585b84 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 23 | 0x585b84 | (unique, 0xc000, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 24 | 0x585b88 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 25 | 0x585b88 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x3c, 8) | inferred |
| 26 | 0x585b8c | if ((register, 0x4008, 1)) goto (ram, 0x585bac, 1) |  | (ram, 0x585bac, 1), (register, 0x4008, 1) | inferred |
| 27 | 0x585ba4 | *((unique, 0xe300, 8)) = (const, 0xfffffffb, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffb, 4) | exact |
| 28 | 0x585ba4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 29 | 0x585ba8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 30 | 0x585ba8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24078, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24078, 8) | inferred |
| 31 | 0x585bb8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x585b18\n0x585b54"]
    BB1["Block 1\n0x585b58\n0x585b64"]
    BB2["Block 2\n0x585b68\n0x585b6c"]
    BB3["Block 3\n0x585b70\n0x585b88"]
    BB4["Block 4\n0x585b8c\n0x585b8c"]
    BB5["Block 5\n0x585b90\n0x585ba8"]
    BB6["Block 6\n0x585bac\n0x585bb8"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585b18 | 0x585b54 | 0 | 2 |
| 1 | 0x585b58 | 0x585b64 | 1 | 2 |
| 2 | 0x585b68 | 0x585b6c | 1 | 1 |
| 3 | 0x585b70 | 0x585b88 | 2 | 1 |
| 4 | 0x585b8c | 0x585b8c | 2 | 2 |
| 5 | 0x585b90 | 0x585ba8 | 1 | 1 |
| 6 | 0x585bac | 0x585bb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x585b18\n0x585b57"]
    BB1["Block 1\n0x585b58\n0x585b67"]
    BB2["Block 2\n0x585b68\n0x585b6f"]
    BB3["Block 3\n0x585b70\n0x585b8b"]
    BB4["Block 4\n0x585b8c\n0x585b8f"]
    BB5["Block 5\n0x585b90\n0x585bab"]
    BB6["Block 6\n0x585bac\n0x585bbb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x585b18 | 0x585b57 | 16 |
| 1 | 0x585b58 | 0x585b67 | 4 |
| 2 | 0x585b68 | 0x585b6f | 2 |
| 3 | 0x585b70 | 0x585b8b | 7 |
| 4 | 0x585b8c | 0x585b8f | 1 |
| 5 | 0x585b90 | 0x585bab | 7 |
| 6 | 0x585bac | 0x585bbb | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bUpdateState | bool |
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
| `RequestFade` | `CAESmoothFadeThread` | `0x325980` | `0x585b50` | No | Yes | RequestFade |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x585b6c` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x585b74` | No | Yes | alSourceStop |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876e88` | — | — | INDIRECTION | No | Yes |
| `0x8c9698` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEStreamingChannel::Stop | CAEStreamingChannel | WRITE | Yes | Yes |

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
