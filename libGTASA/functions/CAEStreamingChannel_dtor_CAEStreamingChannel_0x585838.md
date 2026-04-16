# Function: `~CAEStreamingChannel`

> **Qualified Name:** `CAEStreamingChannel::~CAEStreamingChannel`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585838` |
| **Signature** | `void ~CAEStreamingChannel(CAEStreamingChannel * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 63 |
| **Body Range** | `0x585838` .. `0x585933` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:116
DWARF DIE: 8fbb9e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ~CAEStreamingChannel(CAEStreamingChannel * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x585838
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: void ~CAEStreamingChannel(CAEStreamingChannel * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RequestFade @ 0x325980 | CAESmoothFadeThread
 * CALLEE: UnqueueBuffers @ 0x32e5f0 | OALSource
 * CALLEE: alSourceStop @ 0x330df0 | (global)
 * CALLEE: Release @ 0x3263a0 | OALBase
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CAEAudioChannel @ 0x321ff0 | CAEAudioChannel
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 * TYPE: bool | bool
 * TYPE: CAEStreamingDecoder * | CAEStreamingDecoder
 * TYPE: OALSource * | OALSource
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:116
   DWARF DIE: 8fbb9e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ~CAEStreamingChannel(CAEStreamingChannel * this) */

void __thiscall CAEStreamingChannel::~CAEStreamingChannel(CAEStreamingChannel *this)

{
  bool bVar1;
  CAEStreamingDecoder *pCVar2;
  OALSource *pOVar3;
  
                    /* Begin: inline void Stop(CAEStreamingChannel * this)
                       Begin: inline void Stop(CAEStreamingChannel * this, bool bUpdateState) */
  (this->super_CAEAudioChannel)._vptr_CAEAudioChannel =
       (_func_int **)&PTR__CAEStreamingChannel_0092f780;
  bVar1 = CAESmoothFadeThread::RequestFade
                    (&AESmoothFadeThread,(this->super_CAEAudioChannel).oalSource,-100.0,0x23,true);
  if (!bVar1) {
    pOVar3 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline void Stop(OALSource * this) */
    if (pOVar3->type == OST_Preloop) {
      OALSource::UnqueueBuffers(pOVar3);
    }
    alSourceStop(*(ALuint *)&(pOVar3->super_OALBase).field_0xc);
    pOVar3->posOffset = 0;
    pOVar3->curState = 0x1014;
    pOVar3->wasStopped = true;
  }
  this->m_trackStatus = -5;
  this->m_lStoppingFrameCount = 0;
  pOVar3 = (this->super_CAEAudioChannel).oalSource;
  if (pOVar3 != (OALSource *)0x0) {
    OALBase::Release(&pOVar3->super_OALBase);
  }
  (this->super_CAEAudioChannel).oalSource = (OALSource *)0x0;
  pCVar2 = this->m_pCurrentStream;
  if (pCVar2 != (CAEStreamingDecoder *)0x0) {
    (*pCVar2->_vptr_CAEStreamingDecoder[7])();
    this->m_pCurrentStream = (CAEStreamingDecoder *)0x0;
  }
  pCVar2 = this->m_pNextStream;
  if (pCVar2 != (CAEStreamingDecoder *)0x0) {
    (*pCVar2->_vptr_CAEStreamingDecoder[7])();
    this->m_pNextStream = (CAEStreamingDecoder *)0x0;
  }
  CAEAudioChannel::~CAEAudioChannel(&this->super_CAEAudioChannel);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x58584c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x58584c` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x58584c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x585864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x10000140, 8)` | Store value to memory address |
| 4 | `0x585864` | **PTRSUB** | `(unique, 0x10000048, 8)` | `(const, 0x0, 8), (const, 0x92f780, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x585864` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x585864` | **PTRSUB** | `(unique, 0x10000108, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x585864` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0x10000048, 8)` | Type cast without changing bit representation |
| 8 | `0x585874` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325980, 8), (unique, 0x10000050, 8), (register, 0x4008, 8), (...` | Direct function call |
| 9 | `0x585874` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x585878` | **CBRANCH** | `` | `(ram, 0x5858b0, 1), (unique, 0x10000043, 1)` | Conditional branch based on boolean condition |
| 11 | `0x585878` | **BOOL_NEGATE** | `(unique, 0x10000043, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 12 | `0x58587c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x58587c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x58587c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x585880` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x585880` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x585884` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 18 | `0x585888` | **CBRANCH** | `` | `(ram, 0x585894, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x585890` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 20 | `0x585894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000148, 8)` | Load value from memory address |
| 21 | `0x585894` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x585894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000088, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x585894` | **CAST** | `(unique, 0x10000148, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 24 | `0x585898` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 25 | `0x5858a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 26 | `0x5858a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5858a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 28 | `0x5858a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5858ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 30 | `0x5858ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5858c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffb, 4)` | Store value to memory address |
| 32 | `0x5858c4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x5858c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 34 | `0x5858c8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24078, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5858cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x5858cc` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5858cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5858d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 39 | `0x5858d0` | **CBRANCH** | `` | `(ram, 0x5858d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x5858d4` | **CALL** | `` | `(ram, 0x3263a0, 8), (unique, 0x10000150, 8)` | Direct function call |
| 41 | `0x5858d4` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 42 | `0x5858e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x5858e0` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5858e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5858e4` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24048, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5858e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 47 | `0x5858ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x5858ec` | **CBRANCH** | `` | `(ram, 0x585900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5858f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e8, 8)` | Load value from memory address |
| 50 | `0x5858f0` | **PTRSUB** | `(unique, 0x100000e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5858f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x5858f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x5858f8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 54 | `0x5858fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 55 | `0x585908` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24050, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x58590c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 57 | `0x585910` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x585910` | **CBRANCH** | `` | `(ram, 0x585924, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x585914` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 60 | `0x585914` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x585918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x585918` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x58591c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 64 | `0x585920` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 65 | `0x585930` | **CALL** | `` | `(ram, 0x321ff0, 8), (unique, 0x10000158, 8)` | Direct function call |
| 66 | `0x585930` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 67 | `0x585930` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 563 | 595 | 32 |
| bVar1 | (register, 0x4000, 1) | ? | — | 47 | 556 | 509 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 133 | 581 | 448 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 158 | 583 | 425 |
| pOVar3 | (register, 0x4000, 8) | ? | — | 113 | 594 | 481 |
| pOVar3 | (register, 0x40a0, 8) | ? | — | 54 | 573 | 519 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 28

## Decompiler AST

Nodes: 148 | Edges: 147

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x585838 | — |
| block_1 | BlockNode | B1 | 0x58587c | — |
| block_2 | BlockNode | B2 | 0x58588c | — |
| block_3 | BlockNode | B3 | 0x585894 | — |
| block_4 | BlockNode | B4 | 0x5858b0 | — |
| block_5 | BlockNode | B5 | 0x5858d4 | — |
| block_6 | BlockNode | B6 | 0x5858d8 | — |
| block_7 | BlockNode | B7 | 0x5858f0 | — |
| block_8 | BlockNode | B8 | 0x585900 | — |
| block_9 | BlockNode | B9 | 0x585914 | — |
| block_10 | BlockNode | B10 | 0x585924 | — |
| stmt_0 | StmtNode | load | 0x58584c | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x58584c | 1 |
| expr_3 | ExprNode | (unique, 0x10000058, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x58584c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000058, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | store | 0x585864 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x10000140, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x585864 | 4 |
| expr_9 | ExprNode | (unique, 0x10000048, 8) (const, 0x0, 8), (const, 0x92f780, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x585864 | 5 |
| expr_11 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x585864 | 6 |
| expr_13 | ExprNode | (unique, 0x10000108, 8) (unique, 0x10000068, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x585864 | 7 |
| expr_15 | ExprNode | (unique, 0x10000140, 8) (unique, 0x10000048, 8) | — | — |
| stmt_16 | StmtNode | call | 0x585874 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x325980, 8), (unique, 0x10000050, 8), (register,... | — | — |
| stmt_18 | StmtNode | assignment | 0x585874 | 9 |
| expr_19 | ExprNode | (unique, 0x10000050, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x585878 | 10 |
| expr_21 | ExprNode | None (ram, 0x5858b0, 1), (unique, 0x10000043, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x585878 | 11 |
| expr_23 | ExprNode | (unique, 0x10000043, 1) (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | load | 0x58587c | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x58587c | 13 |
| expr_27 | ExprNode | (unique, 0x10000070, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x58587c | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x585880 | 15 |
| expr_31 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x585880 | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x585884 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x585888 | 18 |
| expr_37 | ExprNode | None (ram, 0x585894, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | call | 0x585890 | 19 |
| expr_39 | ExprNode | None (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x585894 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000148, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x585894 | 21 |
| expr_43 | ExprNode | (unique, 0x10000088, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x585894 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000088, 8), (const, 0xc, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x585894 | 23 |
| expr_47 | ExprNode | (unique, 0x10000148, 8) (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | call | 0x585898 | 24 |
| expr_49 | ExprNode | None (ram, 0x330df0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | store | 0x5858a4 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5858a4 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_54 | StmtNode | store | 0x5858a8 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5858a8 | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_58 | StmtNode | store | 0x5858ac | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5858ac | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_62 | StmtNode | store | 0x5858c4 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffb, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5858c4 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_66 | StmtNode | store | 0x5858c8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5858c8 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24078, 8) | — | — |
| stmt_70 | StmtNode | load | 0x5858cc | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5858cc | 36 |
| expr_73 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5858cc | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8), (const, 0x8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5858d0 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x5858d0 | 39 |
| expr_79 | ExprNode | None (ram, 0x5858d8, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | call | 0x5858d4 | 40 |
| expr_81 | ExprNode | None (ram, 0x3263a0, 8), (unique, 0x10000150, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5858d4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | store | 0x5858e0 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5858e0 | 43 |
| expr_87 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5858e0 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5858e4 | 45 |
| expr_91 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24048, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5858e8 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5858ec | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x5858ec | 48 |
| expr_97 | ExprNode | None (ram, 0x585900, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | load | 0x5858f0 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000e8, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5858f0 | 50 |
| expr_101 | ExprNode | (unique, 0x100000e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | load | 0x5858f4 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5858f4 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | call | 0x5858f8 | 53 |
| expr_107 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5858fc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x585908 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24050, 8) | — | — |
| stmt_112 | StmtNode | load | 0x58590c | 56 |
| expr_113 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x585910 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x585910 | 58 |
| expr_117 | ExprNode | None (ram, 0x585924, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | load | 0x585914 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x585914 | 60 |
| expr_121 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x585918 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x585918 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | call | 0x58591c | 63 |
| expr_127 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | store | 0x585920 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x585930 | 65 |
| expr_131 | ExprNode | None (ram, 0x321ff0, 8), (unique, 0x10000158, 8) | — | — |
| stmt_132 | StmtNode | return | 0x585930 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x585930 | 67 |
| expr_135 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x58584c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x58584c | (unique, 0x10000058, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x58584c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000058, 8), (const, 0x8, 8) | inferred |
| 3 | 0x585864 | *((unique, 0x10000108, 8)) = (unique, 0x10000140, 8) |  | (const, 0x1b1, 4), (unique, 0x10000108, 8), (unique, 0x10000140, 8) | exact |
| 4 | 0x585864 | (unique, 0x10000048, 8) = ptrsub((const, 0x0, 8), (const, 0x92f780, 8)) | (unique, 0x10000048, 8) | (const, 0x0, 8), (const, 0x92f780, 8) | inferred |
| 5 | 0x585864 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x585864 | (unique, 0x10000108, 8) = ptrsub((unique, 0x10000068, 8), (const, 0x0, 8)) | (unique, 0x10000108, 8) | (unique, 0x10000068, 8), (const, 0x0, 8) | inferred |
| 7 | 0x585864 | (unique, 0x10000140, 8) = cast((unique, 0x10000048, 8)) | (unique, 0x10000140, 8) | (unique, 0x10000048, 8) | inferred |
| 8 | 0x585874 | (register, 0x4000, 1) = (ram, 0x325980, 8)((unique, 0x10000050, 8), (register, 0x4008, 8), (const, 0xc2c80000, 4), (const, 0x23, 2), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x325980, 8), (unique, 0x10000050, 8), (register, 0x4008, 8),... | inferred |
| 9 | 0x585874 | (unique, 0x10000050, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x10000050, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 10 | 0x585878 | if ((unique, 0x10000043, 1)) goto (ram, 0x5858b0, 1) |  | (ram, 0x5858b0, 1), (unique, 0x10000043, 1) | inferred |
| 11 | 0x585878 | (unique, 0x10000043, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000043, 1) | (register, 0x4000, 1) | inferred |
| 12 | 0x58587c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x58587c | (unique, 0x10000070, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x58587c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 15 | 0x585880 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x585880 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 17 | 0x585884 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 18 | 0x585888 | if ((register, 0x108, 1)) goto (ram, 0x585894, 1) |  | (ram, 0x585894, 1), (register, 0x108, 1) | inferred |
| 19 | 0x585890 | (ram, 0x32e5f0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | inferred |
| 20 | 0x585894 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000148, 8) | exact |
| 21 | 0x585894 | (unique, 0x10000088, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 22 | 0x585894 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000088, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000088, 8), (const, 0xc, 8) | inferred |
| 23 | 0x585894 | (unique, 0x10000148, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000148, 8) | (unique, 0xc000, 8) | inferred |
| 24 | 0x585898 | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 25 | 0x5858a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 26 | 0x5858a4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 27 | 0x5858a8 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 28 | 0x5858a8 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 29 | 0x5858ac | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 30 | 0x5858ac | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 31 | 0x5858c4 | *((unique, 0xe300, 8)) = (const, 0xfffffffb, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffb, 4) | exact |
| 32 | 0x5858c4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 33 | 0x5858c8 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 34 | 0x5858c8 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24078, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24078, 8) | inferred |
| 35 | 0x5858cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x5858cc | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5858cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8), (const, 0x8, 8) | inferred |
| 38 | 0x5858d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5858d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5858d8, 1) |  | (ram, 0x5858d8, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x5858d4 | (ram, 0x3263a0, 8)((unique, 0x10000150, 8)) |  | (ram, 0x3263a0, 8), (unique, 0x10000150, 8) | inferred |
| 41 | 0x5858d4 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 42 | 0x5858e0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 43 | 0x5858e0 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x5858e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 45 | 0x5858e4 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24048, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24048, 8) | inferred |
| 46 | 0x5858e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 47 | 0x5858ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5858ec | if ((unique, 0x31600, 1)) goto (ram, 0x585900, 1) |  | (ram, 0x585900, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x5858f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000e8, 8) | exact |
| 50 | 0x5858f0 | (unique, 0x100000e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5858f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x5858f4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 53 | 0x5858f8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 54 | 0x5858fc | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 55 | 0x585908 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24050, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24050, 8) | inferred |
| 56 | 0x58590c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 57 | 0x585910 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x585910 | if ((unique, 0x31600, 1)) goto (ram, 0x585924, 1) |  | (ram, 0x585924, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x585914 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 60 | 0x585914 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x585918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x585918 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 63 | 0x58591c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 64 | 0x585920 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 65 | 0x585930 | (ram, 0x321ff0, 8)((unique, 0x10000158, 8)) |  | (ram, 0x321ff0, 8), (unique, 0x10000158, 8) | inferred |
| 66 | 0x585930 | return  |  | (const, 0x0, 8) | inferred |
| 67 | 0x585930 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x585838\n0x585878"]
    BB1["Block 1\n0x58587c\n0x585888"]
    BB2["Block 2\n0x58588c\n0x585890"]
    BB3["Block 3\n0x585894\n0x5858ac"]
    BB4["Block 4\n0x5858b0\n0x5858d0"]
    BB5["Block 5\n0x5858d4\n0x5858d4"]
    BB6["Block 6\n0x5858d8\n0x5858ec"]
    BB7["Block 7\n0x5858f0\n0x5858fc"]
    BB8["Block 8\n0x585900\n0x585910"]
    BB9["Block 9\n0x585914\n0x585920"]
    BB10["Block 10\n0x585924\n0x585930"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585838 | 0x585878 | 0 | 2 |
| 1 | 0x58587c | 0x585888 | 1 | 2 |
| 2 | 0x58588c | 0x585890 | 1 | 1 |
| 3 | 0x585894 | 0x5858ac | 2 | 1 |
| 4 | 0x5858b0 | 0x5858d0 | 2 | 2 |
| 5 | 0x5858d4 | 0x5858d4 | 1 | 1 |
| 6 | 0x5858d8 | 0x5858ec | 2 | 2 |
| 7 | 0x5858f0 | 0x5858fc | 1 | 1 |
| 8 | 0x585900 | 0x585910 | 2 | 2 |
| 9 | 0x585914 | 0x585920 | 1 | 1 |
| 10 | 0x585924 | 0x585930 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x585838\n0x58587b"]
    BB1["Block 1\n0x58587c\n0x58588b"]
    BB2["Block 2\n0x58588c\n0x585893"]
    BB3["Block 3\n0x585894\n0x5858af"]
    BB4["Block 4\n0x5858b0\n0x5858d3"]
    BB5["Block 5\n0x5858d4\n0x5858d7"]
    BB6["Block 6\n0x5858d8\n0x5858ef"]
    BB7["Block 7\n0x5858f0\n0x5858ff"]
    BB8["Block 8\n0x585900\n0x585913"]
    BB9["Block 9\n0x585914\n0x585923"]
    BB10["Block 10\n0x585924\n0x585933"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x585838 | 0x58587b | 17 |
| 1 | 0x58587c | 0x58588b | 4 |
| 2 | 0x58588c | 0x585893 | 2 |
| 3 | 0x585894 | 0x5858af | 7 |
| 4 | 0x5858b0 | 0x5858d3 | 9 |
| 5 | 0x5858d4 | 0x5858d7 | 1 |
| 6 | 0x5858d8 | 0x5858ef | 6 |
| 7 | 0x5858f0 | 0x5858ff | 4 |
| 8 | 0x585900 | 0x585913 | 5 |
| 9 | 0x585914 | 0x585923 | 4 |
| 10 | 0x585924 | 0x585933 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000108, 8) |
| call_arg | callee: (ram, 0x325980, 8) |
| call_arg | callee: (ram, 0x32e5f0, 8) |
| call_arg | callee: (ram, 0x330df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x3263a0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x321ff0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CAEStreamingChannel["~CAEStreamingChannel"]
    _CAEStreamingChannel_caller["~CAEStreamingChannel"]
    _CAEStreamingChannel_caller --> _CAEStreamingChannel
    RequestFade_callee["RequestFade"]
    _CAEStreamingChannel -->|"call"| RequestFade_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    _CAEStreamingChannel -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    _CAEStreamingChannel -->|"call"| alSourceStop_callee
    Release_callee["Release"]
    _CAEStreamingChannel -->|"call"| Release_callee
    None_callee[""]
    _CAEStreamingChannel --->|"indirect"| None_callee
    None_callee[""]
    _CAEStreamingChannel --->|"indirect"| None_callee
    _CAEAudioChannel_callee["~CAEAudioChannel"]
    _CAEStreamingChannel -->|"call"| _CAEAudioChannel_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CAEStreamingChannel` | `CAEStreamingChannel` | `0x585934` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RequestFade` | `CAESmoothFadeThread` | `0x325980` | `0x585874` | No | Yes | RequestFade |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x585890` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x585898` | No | Yes | alSourceStop |
| `Release` | `OALBase` | `0x3263a0` | `0x5858d4` | No | Yes | Release |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5858f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x58591c` | Yes | No |  |
| `~CAEAudioChannel` | `CAEAudioChannel` | `0x321ff0` | `0x585930` | No | Yes | ~CAEAudioChannel |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876e50` | — | — | INDIRECTION | No | Yes |
| `0x8c95d0` | — | — | DATA | No | Yes |
| `0x585944` | CAEStreamingChannel::~CAEStreamingChannel | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x92f780` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAEStreamingChannel::~CAEStreamingChannel | CAEStreamingChannel | WRITE | Yes | Yes |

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
