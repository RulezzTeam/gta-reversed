# Function: `Play`

> **Qualified Name:** `CAEStreamingChannel::Play`

| Property | Value |
| -------- | ----- |
| **Address** | `0x586104` |
| **Signature** | `void Play(CAEStreamingChannel * this, Int16 StartOffsetMs, Int8 SoundFlags, float freqFac)` |
| **Return Type** | `void` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 61 |
| **Body Range** | `0x586104` .. `0x5861f7` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:736
DWARF DIE: 8fc7d9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Play(CAEStreamingChannel * this, Int16 StartOffsetMs, Int8 SoundFlags, float freqFac)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x586104
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: void Play(CAEStreamingChannel * this, Int16 StartOffsetMs, Int8 SoundFlags, float freqFac)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetOriginalFrequency @ 0x319e10 | CAEAudioChannel
 * CALLEE: CancelFade @ 0x32bb40 | CAESmoothFadeThread
 * CALLEE: UnqueueBuffers @ 0x32e5f0 | OALSource
 * CALLEE: alSourceStop @ 0x330df0 | (global)
 * CALLEE: SetVolume @ 0x325530 | OALSource
 * CALLEE: Play @ 0x3315d0 | OALSource
 * TYPE: int | int
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 * TYPE: CAEStreamingDecoder * | CAEStreamingDecoder
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: OALSource * | OALSource
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: float | float
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:736
   DWARF DIE: 8fc7d9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Play(CAEStreamingChannel * this, Int16 StartOffsetMs, Int8
   SoundFlags, float freqFac) */

void __thiscall
CAEStreamingChannel::Play
          (CAEStreamingChannel *this,Int16 StartOffsetMs,Int8 SoundFlags,float freqFac)

{
  int *piVar1;
  int iVar2;
  UInt32 frequency;
  CAEStreamingDecoder *pCVar3;
  OALSource *this_00;
  
  pCVar3 = this->m_pCurrentStream;
  if ((pCVar3 != (CAEStreamingDecoder *)0x0) &&
     ((this->super_CAEAudioChannel).oalSource != (OALSource *)0x0)) {
    frequency = (*pCVar3->_vptr_CAEStreamingDecoder[5])(pCVar3,(ulong)(ushort)StartOffsetMs);
    CAEAudioChannel::SetOriginalFrequency(&this->super_CAEAudioChannel,frequency);
    piVar1 = &this->m_trackStatus;
    iVar2 = *piVar1;
    if ((iVar2 != -7) && ((this->super_CAEAudioChannel).field_0x34 = SoundFlags & 1, iVar2 == -5)) {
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
    *piVar1 = -1;
    OALSource::SetVolume
              ((this->super_CAEAudioChannel).oalSource,(this->super_CAEAudioChannel).m_fVol);
    OALSource::Play((this->super_CAEAudioChannel).oalSource);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x586104` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x10000152, 2)` | Zero-extend integer to a larger bit-width |
| 1 | `0x586104` | **CAST** | `(unique, 0x10000152, 2)` | `(register, 0x4008, 2)` | Type cast without changing bit representation |
| 2 | `0x586120` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3 | `0x586120` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24048, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x586128` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x586128` | **CBRANCH** | `` | `(ram, 0x5861e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x58612c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x58612c` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x58612c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000005a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x586130` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x586130` | **CBRANCH** | `` | `(ram, 0x5861e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x586134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8)` | Load value from memory address |
| 12 | `0x586134` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x586138` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x586138` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x58613c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 16 | `0x586148` | **CALL** | `` | `(ram, 0x319e10, 8), (unique, 0x10000154, 8), (register, 0x4000, 4)` | Direct function call |
| 17 | `0x586148` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 18 | `0x586154` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x586158` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 20 | `0x58615c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffff9, 4)` | Integer inequality comparison (!=) |
| 21 | `0x586160` | **CBRANCH** | `` | `(ram, 0x5861c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x586164` | **INT_AND** | `(unique, 0x74700, 1)` | `(register, 0x4010, 1), (const, 0x1, 1)` | Bitwise AND |
| 23 | `0x586168` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xfffffffb, 4)` | Integer equality comparison (==) |
| 24 | `0x58616c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 25 | `0x58616c` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x58616c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000007a, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x586170` | **CBRANCH** | `` | `(ram, 0x5861c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x586178` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x586178` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x586178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000008a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x586180` | **CALL** | `` | `(ram, 0x32bb40, 8), (unique, 0x1000004a, 8), (register, 0x4008, 8)` | Direct function call |
| 32 | `0x586180` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0xcaa3d8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x586184` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 34 | `0x586184` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x586184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x586188` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 37 | `0x586188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x58618c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 39 | `0x586190` | **CBRANCH** | `` | `(ram, 0x58619c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x586198` | **CALL** | `` | `(ram, 0x32e5f0, 8), (register, 0x40a0, 8)` | Direct function call |
| 41 | `0x58619c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 42 | `0x58619c` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x58619c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000b2, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x58619c` | **CAST** | `(unique, 0x1000015c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 45 | `0x5861a0` | **CALL** | `` | `(ram, 0x330df0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 46 | `0x5861b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 47 | `0x5861b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5861b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4)` | Store value to memory address |
| 49 | `0x5861b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5861b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 51 | `0x5861b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5861bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffa, 4)` | Store value to memory address |
| 53 | `0x5861c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 54 | `0x5861c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x5861c8` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5861c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5861cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x5861cc` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5861cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ea, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5861d0` | **CALL** | `` | `(ram, 0x325530, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 61 | `0x5861d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x5861d4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5861d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5861e4` | **CALL** | `` | `(ram, 0x3315d0, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x5861e4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x5861f4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x48f00, 4) | ? | — | 62 | 82 | 20 |
| piVar1 | (unique, 0x24100, 8) | ? | — | 62 | 497 | 435 |
| this | (register, 0x4000, 8) | ? | — | 493 | 526 | 33 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 31 | 496 | 465 |
| frequency | (register, 0x4000, 4) | ? | — | 45 | 49 | 4 |
| this_00 | (register, 0x40a0, 8) | ? | — | 100 | 509 | 409 |
| StartOffsetMs | (register, 0x4008, 2) | ? | — | 525 | 525 | 0 |
| freqFac | (register, 0x5000, 4) | ? | — | — | — | — |
| SoundFlags | (register, 0x4010, 1) | ? | — | 75 | 75 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEStreamingChannel * | 1 |
| StartOffsetMs | typedef Int16 sword | 1 |
| freqFac | float | 1 |
| SoundFlags | typedef Int8 char | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 32

## Decompiler AST

Nodes: 144 | Edges: 143

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x586104 | — |
| block_1 | BlockNode | B1 | 0x58612c | — |
| block_2 | BlockNode | B2 | 0x5861e8 | — |
| block_3 | BlockNode | B3 | 0x586134 | — |
| block_4 | BlockNode | B4 | 0x586164 | — |
| block_5 | BlockNode | B5 | 0x586174 | — |
| block_6 | BlockNode | B6 | 0x586194 | — |
| block_7 | BlockNode | B7 | 0x58619c | — |
| block_8 | BlockNode | B8 | 0x5861c0 | — |
| stmt_0 | StmtNode | assignment | 0x586104 | 0 |
| expr_1 | ExprNode | (register, 0x4008, 8) (unique, 0x10000152, 2) | — | — |
| stmt_2 | StmtNode | assignment | 0x586104 | 1 |
| expr_3 | ExprNode | (unique, 0x10000152, 2) (register, 0x4008, 2) | — | — |
| stmt_4 | StmtNode | load | 0x586120 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x586120 | 3 |
| expr_7 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24048, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x586128 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x586128 | 5 |
| expr_11 | ExprNode | None (ram, 0x5861e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x58612c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x58612c | 7 |
| expr_15 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x58612c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000005a, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x586130 | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x586130 | 10 |
| expr_21 | ExprNode | None (ram, 0x5861e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | load | 0x586134 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006a, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x586134 | 12 |
| expr_25 | ExprNode | (unique, 0x1000006a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x586138 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x586138 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x58613c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_32 | StmtNode | call | 0x586148 | 16 |
| expr_33 | ExprNode | None (ram, 0x319e10, 8), (unique, 0x10000154, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x586148 | 17 |
| expr_35 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x586154 | 18 |
| expr_37 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_38 | StmtNode | load | 0x586158 | 19 |
| expr_39 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x58615c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffff9, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x586160 | 21 |
| expr_43 | ExprNode | None (ram, 0x5861c0, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x586164 | 22 |
| expr_45 | ExprNode | (unique, 0x74700, 1) (register, 0x4010, 1), (const, 0x1, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x586168 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | — | — |
| stmt_48 | StmtNode | store | 0x58616c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x58616c | 25 |
| expr_51 | ExprNode | (unique, 0x1000007a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x58616c | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000007a, 8), (const, 0x34, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x586170 | 27 |
| expr_55 | ExprNode | None (ram, 0x5861c0, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x586178 | 28 |
| expr_57 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x586178 | 29 |
| expr_59 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x586178 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000008a, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x586180 | 31 |
| expr_63 | ExprNode | None (ram, 0x32bb40, 8), (unique, 0x1000004a, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x586180 | 32 |
| expr_65 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0xcaa3d8, 8) | — | — |
| stmt_66 | StmtNode | load | 0x586184 | 33 |
| expr_67 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x586184 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x586184 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009a, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x586188 | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x586188 | 37 |
| expr_75 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x58618c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x586190 | 39 |
| expr_79 | ExprNode | None (ram, 0x58619c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | call | 0x586198 | 40 |
| expr_81 | ExprNode | None (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | — | — |
| stmt_82 | StmtNode | load | 0x58619c | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x58619c | 42 |
| expr_85 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x58619c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000b2, 8), (const, 0xc, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x58619c | 44 |
| expr_89 | ExprNode | (unique, 0x1000015c, 8) (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | call | 0x5861a0 | 45 |
| expr_91 | ExprNode | None (ram, 0x330df0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | store | 0x5861b0 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5861b0 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x30, 8) | — | — |
| stmt_96 | StmtNode | store | 0x5861b4 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5861b4 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x38, 8) | — | — |
| stmt_100 | StmtNode | store | 0x5861b8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5861b8 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x3c, 8) | — | — |
| stmt_104 | StmtNode | store | 0x5861bc | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffa, 4) | — | — |
| stmt_106 | StmtNode | store | 0x5861c4 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_108 | StmtNode | load | 0x5861c8 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5861c8 | 55 |
| expr_111 | ExprNode | (unique, 0x100000da, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5861c8 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000da, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x5861cc | 57 |
| expr_115 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5861cc | 58 |
| expr_117 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5861cc | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ea, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | call | 0x5861d0 | 60 |
| expr_121 | ExprNode | None (ram, 0x325530, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_122 | StmtNode | load | 0x5861d4 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5861d4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5861d4 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x5861e4 | 64 |
| expr_129 | ExprNode | None (ram, 0x3315d0, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | return | 0x5861e4 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | return | 0x5861f4 | 66 |
| expr_133 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x586104 | (register, 0x4008, 8) = int_zext((unique, 0x10000152, 2)) | (register, 0x4008, 8) | (unique, 0x10000152, 2) | inferred |
| 1 | 0x586104 | (unique, 0x10000152, 2) = cast((register, 0x4008, 2)) | (unique, 0x10000152, 2) | (register, 0x4008, 2) | inferred |
| 2 | 0x586120 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 3 | 0x586120 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24048, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24048, 8) | inferred |
| 4 | 0x586128 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x586128 | if ((unique, 0x31600, 1)) goto (ram, 0x5861e8, 1) |  | (ram, 0x5861e8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x58612c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x58612c | (unique, 0x1000005a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x58612c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000005a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000005a, 8), (const, 0x8, 8) | inferred |
| 9 | 0x586130 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x586130 | if ((unique, 0x31600, 1)) goto (ram, 0x5861e8, 1) |  | (ram, 0x5861e8, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x586134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006a, 8) | exact |
| 12 | 0x586134 | (unique, 0x1000006a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x586138 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x586138 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 15 | 0x58613c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 16 | 0x586148 | (ram, 0x319e10, 8)((unique, 0x10000154, 8), (register, 0x4000, 4)) |  | (ram, 0x319e10, 8), (unique, 0x10000154, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x586148 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 18 | 0x586154 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 19 | 0x586158 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 20 | 0x58615c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xfffffff9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffff9, 4) | inferred |
| 21 | 0x586160 | if ((register, 0x108, 1)) goto (ram, 0x5861c0, 1) |  | (ram, 0x5861c0, 1), (register, 0x108, 1) | inferred |
| 22 | 0x586164 | (unique, 0x74700, 1) = int_and((register, 0x4010, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (register, 0x4010, 1), (const, 0x1, 1) | inferred |
| 23 | 0x586168 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xfffffffb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xfffffffb, 4) | inferred |
| 24 | 0x58616c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 25 | 0x58616c | (unique, 0x1000007a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x58616c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000007a, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000007a, 8), (const, 0x34, 8) | inferred |
| 27 | 0x586170 | if ((register, 0x108, 1)) goto (ram, 0x5861c0, 1) |  | (ram, 0x5861c0, 1), (register, 0x108, 1) | inferred |
| 28 | 0x586178 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x586178 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x586178 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000008a, 8), (const, 0x8, 8) | inferred |
| 31 | 0x586180 | (ram, 0x32bb40, 8)((unique, 0x1000004a, 8), (register, 0x4008, 8)) |  | (ram, 0x32bb40, 8), (unique, 0x1000004a, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x586180 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0xcaa3d8, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0xcaa3d8, 8) | inferred |
| 33 | 0x586184 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 34 | 0x586184 | (unique, 0x1000009a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x586184 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009a, 8), (const, 0x8, 8) | inferred |
| 36 | 0x586188 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 37 | 0x586188 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 38 | 0x58618c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 39 | 0x586190 | if ((register, 0x108, 1)) goto (ram, 0x58619c, 1) |  | (ram, 0x58619c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x586198 | (ram, 0x32e5f0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e5f0, 8), (register, 0x40a0, 8) | inferred |
| 41 | 0x58619c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 42 | 0x58619c | (unique, 0x100000b2, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 43 | 0x58619c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100000b2, 8), (const, 0xc, 8) | inferred |
| 44 | 0x58619c | (unique, 0x1000015c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000015c, 8) | (unique, 0xc000, 8) | inferred |
| 45 | 0x5861a0 | (ram, 0x330df0, 8)((unique, 0x48f00, 4)) |  | (ram, 0x330df0, 8), (unique, 0x48f00, 4) | inferred |
| 46 | 0x5861b0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 47 | 0x5861b0 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x30, 8) | inferred |
| 48 | 0x5861b4 | *((unique, 0xc000, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x1014, 4) | exact |
| 49 | 0x5861b4 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x38, 8) | inferred |
| 50 | 0x5861b8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 51 | 0x5861b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x3c, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x3c, 8) | inferred |
| 52 | 0x5861bc | *((unique, 0x24100, 8)) = (const, 0xfffffffa, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xfffffffa, 4) | exact |
| 53 | 0x5861c4 | *((unique, 0x24100, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0xffffffff, 4) | exact |
| 54 | 0x5861c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x5861c8 | (unique, 0x100000da, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5861c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000da, 8), (const, 0x8, 8) | inferred |
| 57 | 0x5861cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x5861cc | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x5861cc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ea, 8), (const, 0x20, 8) | inferred |
| 60 | 0x5861d0 | (ram, 0x325530, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x325530, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 61 | 0x5861d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x5861d4 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5861d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8), (const, 0x8, 8) | inferred |
| 64 | 0x5861e4 | (ram, 0x3315d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3315d0, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x5861e4 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x5861f4 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x586104\n0x586128"]
    BB1["Block 1\n0x58612c\n0x586130"]
    BB2["Block 2\n0x5861e8\n0x5861f4"]
    BB3["Block 3\n0x586134\n0x586160"]
    BB4["Block 4\n0x586164\n0x586170"]
    BB5["Block 5\n0x586174\n0x586190"]
    BB6["Block 6\n0x586194\n0x586198"]
    BB7["Block 7\n0x58619c\n0x5861bc"]
    BB8["Block 8\n0x5861c0\n0x5861e4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x586104 | 0x586128 | 0 | 2 |
| 1 | 0x58612c | 0x586130 | 1 | 2 |
| 2 | 0x5861e8 | 0x5861f4 | 2 | 0 |
| 3 | 0x586134 | 0x586160 | 1 | 2 |
| 4 | 0x586164 | 0x586170 | 1 | 2 |
| 5 | 0x586174 | 0x586190 | 1 | 2 |
| 6 | 0x586194 | 0x586198 | 1 | 1 |
| 7 | 0x58619c | 0x5861bc | 2 | 1 |
| 8 | 0x5861c0 | 0x5861e4 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x586104\n0x58612b"]
    BB1["Block 1\n0x58612c\n0x586133"]
    BB2["Block 2\n0x586134\n0x586163"]
    BB3["Block 3\n0x586164\n0x586173"]
    BB4["Block 4\n0x586174\n0x586193"]
    BB5["Block 5\n0x586194\n0x58619b"]
    BB6["Block 6\n0x58619c\n0x5861bf"]
    BB7["Block 7\n0x5861c0\n0x5861e7"]
    BB8["Block 8\n0x5861e8\n0x5861f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x586104 | 0x58612b | 10 |
| 1 | 0x58612c | 0x586133 | 2 |
| 2 | 0x586134 | 0x586163 | 12 |
| 3 | 0x586164 | 0x586173 | 4 |
| 4 | 0x586174 | 0x586193 | 8 |
| 5 | 0x586194 | 0x58619b | 2 |
| 6 | 0x58619c | 0x5861bf | 9 |
| 7 | 0x5861c0 | 0x5861e7 | 10 |
| 8 | 0x5861e8 | 0x5861f7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 3 | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEStreamingChannel * |
| parameter | StartOffsetMs | typedef Int16 sword |
| parameter | freqFac | float |
| parameter | SoundFlags | typedef Int8 char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319e10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32bb40, 8) |
| call_arg | callee: (ram, 0x32e5f0, 8) |
| call_arg | callee: (ram, 0x330df0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x325530, 8) |
| call_arg | callee: (ram, 0x3315d0, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Play["Play"]
    None_callee[""]
    Play --->|"indirect"| None_callee
    SetOriginalFrequency_callee["SetOriginalFrequency"]
    Play -->|"call"| SetOriginalFrequency_callee
    CancelFade_callee["CancelFade"]
    Play -->|"call"| CancelFade_callee
    UnqueueBuffers_callee["UnqueueBuffers"]
    Play -->|"call"| UnqueueBuffers_callee
    alSourceStop_callee["alSourceStop"]
    Play -->|"call"| alSourceStop_callee
    SetVolume_callee["SetVolume"]
    Play -->|"call"| SetVolume_callee
    Play_callee["Play"]
    Play -->|"call"| Play_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x58613c` | Yes | No |  |
| `SetOriginalFrequency` | `CAEAudioChannel` | `0x319e10` | `0x586148` | No | Yes | SetOriginalFrequency |
| `CancelFade` | `CAESmoothFadeThread` | `0x32bb40` | `0x586180` | No | Yes | CancelFade |
| `UnqueueBuffers` | `OALSource` | `0x32e5f0` | `0x586198` | No | Yes | UnqueueBuffers |
| `alSourceStop` | `—` | `0x330df0` | `0x5861a0` | No | Yes | alSourceStop |
| `SetVolume` | `OALSource` | `0x325530` | `0x5861d0` | No | Yes | SetVolume |
| `Play` | `OALSource` | `0x3315d0` | `0x5861e4` | No | Yes | Play |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876eb0` | — | — | INDIRECTION | No | Yes |
| `0x8c9740` | — | — | DATA | No | Yes |
| `0x92f7b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAEStreamingChannel::Play | CAEStreamingChannel | WRITE | Yes | Yes |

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
