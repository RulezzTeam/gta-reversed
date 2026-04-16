# Function: `FillBuffer`

> **Qualified Name:** `CAEMP3Decoder::FillBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43928c` |
| **Signature** | `long FillBuffer(CAEMP3Decoder * this, void * dest, ulong destSize, int * done)` |
| **Return Type** | `long` |
| **Namespace** | `CAEMP3Decoder` |
| **Class** | `CAEMP3Decoder` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x43928c` .. `0x43938f` |

## Function Metadata

**Comment:**

AEMP3Decoder.cpp:130
DWARF DIE: 25e5aa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: long FillBuffer(CAEMP3Decoder * this, void * dest, ulong destSize, int * done)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x43928c
 * Qualified namespace: CAEMP3Decoder
 * Class / struct (namespace): CAEMP3Decoder
 * Signature: long FillBuffer(CAEMP3Decoder * this, void * dest, ulong destSize, int * done)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: mpg123_read @ 0x31ee80 | (global)
 * CALLEE: FillBuffer @ 0x327730 | CAEDataStream
 * CALLEE: mpg123_feed @ 0x32eca0 | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: int | int
 * TYPE: CAEMP3Decoder * | CAEMP3Decoder
 * TYPE: void * | void
 * TYPE: ulong | ulong
 */

/* AEMP3Decoder.cpp:130
   DWARF DIE: 25e5aa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: long FillBuffer(CAEMP3Decoder * this, void * dest, ulong destSize, int
   * done) */

long __thiscall CAEMP3Decoder::FillBuffer(CAEMP3Decoder *this,void *dest,ulong destSize,int *done)

{
  int iVar1;
  int iVar2;
  size_t size;
  ulong uVar3;
  ulong uVar4;
  size_t local_48;
  
                    /* Unresolved local var: uchar * destBuffer@[???]
                       Unresolved local var: int bs@[???]
                       Unresolved local var: ulong readSoFar@[???]
                       Unresolved local var: long readThisTime@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: int startTime@[???] */
  OS_TimeMS();
  uVar4 = 0;
  *done = 0;
  if (destSize != 0) {
    do {
      while( true ) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int toRead@[???]
                       Unresolved local var: size_t sizeDecompressed@[???]
                       Unresolved local var: int err@[???] */
        iVar1 = (int)destSize - (int)uVar4;
        iVar2 = this->frameSize;
        if (iVar1 <= this->frameSize) {
          iVar2 = iVar1;
        }
        iVar2 = mpg123_read(this->mh,dest,(long)iVar2,&local_48);
        if (iVar2 != -10) break;
                    /* Begin: inline uint Feed(CAEMP3Decoder * this, uint numBytes)
                       Unresolved local var: size_t readBytes@[???] */
        size = CAEDataStream::FillBuffer(this->m_pStream,this->dataBuffer,0x4000);
        if (size != 0) {
          mpg123_feed(this->mh,this->dataBuffer,size);
        }
        if ((int)size == 0) {
LAB_00439344:
          *done = 1;
          goto LAB_0043934c;
        }
        if (destSize <= uVar4) goto LAB_0043934c;
      }
      if (local_48 == 0) goto LAB_00439344;
      uVar4 = local_48 + uVar4;
      dest = (void *)((long)dest + local_48);
    } while (uVar4 < destSize);
  }
LAB_0043934c:
  uVar3 = (this->mi).rate * (long)this->channels;
  iVar2 = 0;
  if (uVar3 != 0) {
    iVar2 = (int)(((uVar4 >> 1) * 1000) / uVar3);
  }
  this->streamedTime = iVar2 + this->streamedTime;
  return uVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4392b4` | **CALL** | `` | `(ram, 0x32fe60, 8)` | Direct function call |
| 1 | `0x4392b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4392b8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3 | `0x4392bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x4392c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 5 | `0x4392c0` | **CBRANCH** | `` | `(ram, 0x43934c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x4392c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x4392c4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x4392c4` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x4392c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x4392c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x4392c8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40b0, 4), (register, 0x40a0, 4)` | Integer subtraction |
| 12 | `0x4392c8` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x4392c8` | **SUBPIECE** | `(register, 0x40b0, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 14 | `0x4392cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x4392cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4392d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4392d8` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x79a00, 4), (unique, 0x48f00, 4)` | Signed integer less-than-or-equal (<=) |
| 18 | `0x4392d8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4392d8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100000a1, 4), (unique, 0x100000a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x4392d8` | **COPY** | `(unique, 0x100000a1, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 21 | `0x4392d8` | **COPY** | `(unique, 0x100000a5, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 22 | `0x4392dc` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x3b200, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x4392e4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ee80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (re...` | Direct function call |
| 24 | `0x4392e4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4392e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xfffffff6, 4)` | Integer inequality comparison (!=) |
| 26 | `0x4392ec` | **CBRANCH** | `` | `(ram, 0x439328, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x4392f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 28 | `0x4392f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x4392f4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x4392f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x4392fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327730, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 32 | `0x4392fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x439304` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x439304` | **CBRANCH** | `` | `(ram, 0x439318, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x439308` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x439308` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x43930c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x43930c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x439314` | **CALL** | `` | `(ram, 0x32eca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 40 | `0x439314` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x439318` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 42 | `0x439318` | **CBRANCH** | `` | `(ram, 0x439344, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x439318` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x439318` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x43931c` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 8), (register, 0x40a0, 8)` | Unsigned integer less-than-or-equal (<=) |
| 46 | `0x439320` | **CBRANCH** | `` | `(ram, 0x4392c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 47 | `0x43932c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x43932c` | **CBRANCH** | `` | `(ram, 0x439344, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 49 | `0x439330` | **INT_ADD** | `(unique, 0x24100, 8)` | `(stack, 0xffffffffffffffb8, 8), (register, 0x40a0, 8)` | Integer addition |
| 50 | `0x439334` | **INT_ADD** | `(unique, 0x100000b1, 8)` | `(unique, 0x100000a9, 8), (stack, 0xffffffffffffffb8, 8)` | Integer addition |
| 51 | `0x439334` | **CAST** | `(unique, 0x100000a9, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 52 | `0x439334` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100000b1, 8)` | Type cast without changing bit representation |
| 53 | `0x439338` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x24100, 8), (register, 0x4010, 8)` | Unsigned integer less-than (<) |
| 54 | `0x43933c` | **CBRANCH** | `` | `(ram, 0x4392c4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x439348` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 4)` | Store value to memory address |
| 56 | `0x43934c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x43934c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x24100, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x43934c` | **PTRSUB** | `(unique, 0x10000071, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x43934c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000071, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x439350` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 61 | `0x439350` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x439350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x439354` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 64 | `0x439354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x439358` | **INT_RIGHT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Unsigned (logical) right bit shift |
| 66 | `0x439360` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3e8, 8)` | Integer multiplication |
| 67 | `0x439364` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8)` | Integer multiplication |
| 68 | `0x439368` | **INT_NOTEQUAL** | `(unique, 0x83000, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x439368` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x83000, 1)` | Conditional branch based on boolean condition |
| 70 | `0x439368` | **INT_DIV** | `(unique, 0x82f00, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Unsigned integer division |
| 71 | `0x439368` | **COPY** | `(unique, 0x82f00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x439368` | **SUBPIECE** | `(unique, 0x82f00, 4)` | `(unique, 0x82f00, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x439368` | **MULTIEQUAL** | `(unique, 0x82f00, 4)` | `(unique, 0x82f00, 4), (unique, 0x82f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x43936c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x82f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 75 | `0x439370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 76 | `0x439370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x439374` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 78 | `0x43938c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| size | (register, 0x4000, 8) | ? | — | 94 | 442 | 348 |
| iVar2 | (unique, 0x3b200, 4) | ? | — | 72 | 258 | 186 |
| iVar2 | (unique, 0x82f00, 4) | ? | — | 139 | 462 | 323 |
| iVar2 | (unique, 0x82f00, 4) | ? | — | 460 | 462 | 2 |
| iVar2 | (unique, 0x82f00, 4) | ? | — | 461 | 462 | 1 |
| iVar2 | (unique, 0x100000a1, 4) | ? | — | 258 | 553 | 295 |
| iVar2 | (unique, 0x100000a5, 4) | ? | — | 258 | 554 | 296 |
| iVar2 | (register, 0x4000, 4) | ? | — | 75 | 81 | 6 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 47 | 554 | 507 |
| this | (register, 0x4000, 8) | ? | — | 540 | 551 | 11 |
| dest | (unique, 0x24100, 8) | ? | — | 440 | 556 | 116 |
| dest | (register, 0x4008, 8) | ? | — | 440 | 440 | 0 |
| dest | (register, 0x40b8, 8) | ? | — | 75 | 555 | 480 |
| uVar4 | (unique, 0x24100, 8) | ? | — | 189 | 438 | 249 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 127 | 438 | 311 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 107 | 438 | 331 |
| uVar4 | (register, 0x40a0, 8) | ? | — | 38 | 438 | 400 |
| destSize | (register, 0x4010, 8) | ? | — | 42 | 439 | 397 |
| uVar3 | (register, 0x4048, 8) | ? | — | 130 | 134 | 4 |
| done | (register, 0x4018, 8) | ? | — | 41 | 181 | 140 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 463 | 463 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 463 | 469 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 464 | 469 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 184 | 469 | 285 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 465 | 467 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 466 | 467 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 467 | 469 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAEMP3Decoder * | 1 |
| dest | void * | 3 |
| destSize | ulong | 1 |
| done | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| size | typedef size_t ulong | (register, 0x4000, 8) |
| this | CAEMP3Decoder * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (unique, 0x3b200, 4) | 0x4392d8 | INT_SEXT@0x4392dc |
| iVar2 | (unique, 0x82f00, 4) | 0x439368 | INT_ADD@0x43936c |
| dest | (register, 0x40b8, 8) | 0x4392c4 | MULTIEQUAL@0x4392c4, CALL@0x4392e4, CAST@0x439334 |
| uVar4 | (register, 0x40a0, 8) | 0x43934c | INT_RIGHT@0x439358, COPY@0x439374 |
| uVar4 | (register, 0x40a0, 8) | 0x4392c4 | MULTIEQUAL@0x4392c4, SUBPIECE@0x4392c8, INT_ADD@0x439330, INT_LESSEQUAL@0x43931c, MULTI... |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x4392c4 | INDIRECT@0x4392e4 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x439318 | MULTIEQUAL@0x4392c4 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 82

## Decompiler AST

Nodes: 173 | Edges: 172

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x43928c | — |
| block_1 | BlockNode | B1 | 0x4392c4 | — |
| block_2 | BlockNode | B2 | 0x4392d8 | — |
| block_3 | BlockNode | B3 | 0x4392d8 | — |
| block_4 | BlockNode | B4 | 0x439328 | — |
| block_5 | BlockNode | B5 | 0x439330 | — |
| block_6 | BlockNode | B6 | 0x4392f0 | — |
| block_7 | BlockNode | B7 | 0x439308 | — |
| block_8 | BlockNode | B8 | 0x439318 | — |
| block_9 | BlockNode | B9 | 0x439344 | — |
| block_10 | BlockNode | B10 | 0x43931c | — |
| block_11 | BlockNode | B11 | 0x43934c | — |
| block_12 | BlockNode | B12 | 0x439368 | — |
| block_13 | BlockNode | B13 | 0x439368 | — |
| stmt_0 | StmtNode | call | 0x4392b4 | 0 |
| expr_1 | ExprNode | None (ram, 0x32fe60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4392b4 | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x25, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4392b8 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | store | 0x4392bc | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4392c0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x4392c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x43934c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x4392c4 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4392c4 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (unique, ... | — | — |
| stmt_16 | StmtNode | assignment | 0x4392c4 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (unique, ... | — | — |
| stmt_18 | StmtNode | assignment | 0x4392c4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_20 | StmtNode | assignment | 0x4392c4 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4392c8 | 11 |
| expr_23 | ExprNode | (unique, 0x79a00, 4) (register, 0x40b0, 4), (register, 0x40a0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4392c8 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4392c8 | 13 |
| expr_27 | ExprNode | (register, 0x40b0, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x4392cc | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4392cc | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4392d0 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4392d8 | 17 |
| expr_35 | ExprNode | (unique, 0x3d00, 1) (unique, 0x79a00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x4392d8 | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x4392d8 | 19 |
| expr_39 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100000a1, 4), (unique, 0x100000a5, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4392d8 | 20 |
| expr_41 | ExprNode | (unique, 0x100000a1, 4) (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4392d8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000a5, 4) (unique, 0x79a00, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4392dc | 22 |
| expr_45 | ExprNode | (register, 0x4010, 8) (unique, 0x3b200, 4) | — | — |
| stmt_46 | StmtNode | call | 0x4392e4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (ram, 0x31ee80, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_48 | StmtNode | assignment | 0x4392e4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x4b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4392e8 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xfffffff6, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x4392ec | 26 |
| expr_53 | ExprNode | None (ram, 0x439328, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | load | 0x4392f0 | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x4392f0 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_58 | StmtNode | load | 0x4392f4 | 29 |
| expr_59 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x4392f4 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_62 | StmtNode | call | 0x4392fc | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x327730, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_64 | StmtNode | assignment | 0x4392fc | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x439304 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x439304 | 34 |
| expr_69 | ExprNode | None (ram, 0x439318, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x439308 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x439308 | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_74 | StmtNode | load | 0x43930c | 37 |
| expr_75 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x43930c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_78 | StmtNode | call | 0x439314 | 39 |
| expr_79 | ExprNode | None (ram, 0x32eca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_80 | StmtNode | assignment | 0x439314 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x68, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x439318 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (register, 0x40c0, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x439318 | 42 |
| expr_85 | ExprNode | None (ram, 0x439344, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x439318 | 43 |
| expr_87 | ExprNode | (register, 0x40c0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x439318 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_90 | StmtNode | assignment | 0x43931c | 45 |
| expr_91 | ExprNode | (register, 0x105, 1) (register, 0x4010, 8), (register, 0x40a0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x439320 | 46 |
| expr_93 | ExprNode | None (ram, 0x4392c4, 1), (register, 0x105, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x43932c | 47 |
| expr_95 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x43932c | 48 |
| expr_97 | ExprNode | None (ram, 0x439344, 1), (unique, 0x31600, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x439330 | 49 |
| expr_99 | ExprNode | (unique, 0x24100, 8) (stack, 0xffffffffffffffb8, 8), (register, 0x40a0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x439334 | 50 |
| expr_101 | ExprNode | (unique, 0x100000b1, 8) (unique, 0x100000a9, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x439334 | 51 |
| expr_103 | ExprNode | (unique, 0x100000a9, 8) (register, 0x40b8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x439334 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b1, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x439338 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (unique, 0x24100, 8), (register, 0x4010, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x43933c | 54 |
| expr_109 | ExprNode | None (ram, 0x4392c4, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | store | 0x439348 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | load | 0x43934c | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x43934c | 57 |
| expr_115 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (unique, ... | — | — |
| stmt_116 | StmtNode | assignment | 0x43934c | 58 |
| expr_117 | ExprNode | (unique, 0x10000071, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x43934c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000071, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | load | 0x439350 | 60 |
| expr_121 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x439350 | 61 |
| expr_123 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x439350 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_126 | StmtNode | load | 0x439354 | 63 |
| expr_127 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x439354 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x439358 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x439360 | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x3e8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x439364 | 67 |
| expr_135 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4050, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x439368 | 68 |
| expr_137 | ExprNode | (unique, 0x83000, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x439368 | 69 |
| expr_139 | ExprNode | None (const, 0x2, 1), (unique, 0x83000, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x439368 | 70 |
| expr_141 | ExprNode | (unique, 0x82f00, 8) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x439368 | 71 |
| expr_143 | ExprNode | (unique, 0x82f00, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x439368 | 72 |
| expr_145 | ExprNode | (unique, 0x82f00, 4) (unique, 0x82f00, 8), (const, 0x0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x439368 | 73 |
| expr_147 | ExprNode | (unique, 0x82f00, 4) (unique, 0x82f00, 4), (unique, 0x82f00, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x43936c | 74 |
| expr_149 | ExprNode | (unique, 0x23d00, 4) (unique, 0x82f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_150 | StmtNode | store | 0x439370 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x439370 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x439374 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_156 | StmtNode | return | 0x43938c | 78 |
| expr_157 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4392b4 | (ram, 0x32fe60, 8)() |  | (ram, 0x32fe60, 8) | inferred |
| 1 | 0x4392b4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x25, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x25, 4) | inferred |
| 2 | 0x4392b8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 3 | 0x4392bc | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 4 | 0x4392c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4392c0 | if ((unique, 0x31600, 1)) goto (ram, 0x43934c, 1) |  | (ram, 0x43934c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x4392c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x4392c4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x24100, 8) | inferred |
| 8 | 0x4392c4 | (register, 0x40b8, 8) = phi((register, 0x4008, 8), (register, 0x40b8, 8), (unique, 0x24100, 8)) | (register, 0x40b8, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (unique, 0x24100, 8) | inferred |
| 9 | 0x4392c4 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (st... | inferred |
| 10 | 0x4392c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x4392c8 | (unique, 0x79a00, 4) = (register, 0x40b0, 4) - (register, 0x40a0, 4) | (unique, 0x79a00, 4) | (register, 0x40b0, 4), (register, 0x40a0, 4) | exact |
| 12 | 0x4392c8 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 13 | 0x4392c8 | (register, 0x40b0, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x40b0, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 14 | 0x4392cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x4392cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 16 | 0x4392d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 17 | 0x4392d8 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x79a00, 4), (unique, 0x48f00, 4)) | (unique, 0x3d00, 1) | (unique, 0x79a00, 4), (unique, 0x48f00, 4) | inferred |
| 18 | 0x4392d8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 19 | 0x4392d8 | (unique, 0x3b200, 4) = phi((unique, 0x100000a1, 4), (unique, 0x100000a5, 4)) | (unique, 0x3b200, 4) | (unique, 0x100000a1, 4), (unique, 0x100000a5, 4) | inferred |
| 20 | 0x4392d8 | (unique, 0x100000a1, 4) = copy((unique, 0x48f00, 4)) | (unique, 0x100000a1, 4) | (unique, 0x48f00, 4) | inferred |
| 21 | 0x4392d8 | (unique, 0x100000a5, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x100000a5, 4) | (unique, 0x79a00, 4) | inferred |
| 22 | 0x4392dc | (register, 0x4010, 8) = int_sext((unique, 0x3b200, 4)) | (register, 0x4010, 8) | (unique, 0x3b200, 4) | inferred |
| 23 | 0x4392e4 | (register, 0x4000, 4) = (ram, 0x31ee80, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (ram, 0x31ee80, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 24 | 0x4392e4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x4b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x4b, 4) | inferred |
| 25 | 0x4392e8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xfffffff6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xfffffff6, 4) | inferred |
| 26 | 0x4392ec | if ((register, 0x108, 1)) goto (ram, 0x439328, 1) |  | (ram, 0x439328, 1), (register, 0x108, 1) | inferred |
| 27 | 0x4392f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 28 | 0x4392f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 29 | 0x4392f4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x4392f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 31 | 0x4392fc | (register, 0x4000, 8) = (ram, 0x327730, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x327730, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 32 | 0x4392fc | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x5e, 4) | inferred |
| 33 | 0x439304 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x439304 | if ((unique, 0x31600, 1)) goto (ram, 0x439318, 1) |  | (ram, 0x439318, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x439308 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x439308 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 37 | 0x43930c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x43930c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 39 | 0x439314 | (ram, 0x32eca0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x32eca0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 40 | 0x439314 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x68, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x68, 4) | inferred |
| 41 | 0x439318 | (unique, 0x31500, 1) = int_equal((register, 0x40c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40c0, 4), (const, 0x0, 4) | inferred |
| 42 | 0x439318 | if ((unique, 0x31500, 1)) goto (ram, 0x439344, 1) |  | (ram, 0x439344, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x439318 | (register, 0x40c0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 44 | 0x439318 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 45 | 0x43931c | (register, 0x105, 1) = int_lessequal((register, 0x4010, 8), (register, 0x40a0, 8)) | (register, 0x105, 1) | (register, 0x4010, 8), (register, 0x40a0, 8) | inferred |
| 46 | 0x439320 | if ((register, 0x105, 1)) goto (ram, 0x4392c4, 1) |  | (ram, 0x4392c4, 1), (register, 0x105, 1) | inferred |
| 47 | 0x43932c | (unique, 0x31600, 1) = int_equal((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 48 | 0x43932c | if ((unique, 0x31600, 1)) goto (ram, 0x439344, 1) |  | (ram, 0x439344, 1), (unique, 0x31600, 1) | inferred |
| 49 | 0x439330 | (unique, 0x24100, 8) = (stack, 0xffffffffffffffb8, 8) + (register, 0x40a0, 8) | (unique, 0x24100, 8) | (stack, 0xffffffffffffffb8, 8), (register, 0x40a0, 8) | exact |
| 50 | 0x439334 | (unique, 0x100000b1, 8) = (unique, 0x100000a9, 8) + (stack, 0xffffffffffffffb8, 8) | (unique, 0x100000b1, 8) | (unique, 0x100000a9, 8), (stack, 0xffffffffffffffb8, 8) | exact |
| 51 | 0x439334 | (unique, 0x100000a9, 8) = cast((register, 0x40b8, 8)) | (unique, 0x100000a9, 8) | (register, 0x40b8, 8) | inferred |
| 52 | 0x439334 | (unique, 0x24100, 8) = cast((unique, 0x100000b1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b1, 8) | inferred |
| 53 | 0x439338 | (register, 0x105, 1) = int_less((unique, 0x24100, 8), (register, 0x4010, 8)) | (register, 0x105, 1) | (unique, 0x24100, 8), (register, 0x4010, 8) | inferred |
| 54 | 0x43933c | if ((register, 0x105, 1)) goto (ram, 0x4392c4, 1) |  | (ram, 0x4392c4, 1), (register, 0x105, 1) | inferred |
| 55 | 0x439348 | *((register, 0x4018, 8)) = (const, 0x1, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x1, 4) | exact |
| 56 | 0x43934c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x43934c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x24100, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (unique, 0x24100, 8),... | inferred |
| 58 | 0x43934c | (unique, 0x10000071, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0x10000071, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 59 | 0x43934c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000071, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000071, 8), (const, 0x8, 8) | inferred |
| 60 | 0x439350 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 61 | 0x439350 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 62 | 0x439350 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 63 | 0x439354 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 64 | 0x439354 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 65 | 0x439358 | (register, 0x4040, 8) = int_right((register, 0x40a0, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 66 | 0x439360 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x3e8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x3e8, 8) | inferred |
| 67 | 0x439364 | (register, 0x4048, 8) = int_mult((register, 0x4048, 8), (register, 0x4050, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4050, 8) | inferred |
| 68 | 0x439368 | (unique, 0x83000, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x83000, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 69 | 0x439368 | if ((unique, 0x83000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x83000, 1) | inferred |
| 70 | 0x439368 | (unique, 0x82f00, 8) = int_div((register, 0x4040, 8), (register, 0x4048, 8)) | (unique, 0x82f00, 8) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 71 | 0x439368 | (unique, 0x82f00, 4) = copy((const, 0x0, 4)) | (unique, 0x82f00, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x439368 | (unique, 0x82f00, 4) = subpiece((unique, 0x82f00, 8), (const, 0x0, 4)) | (unique, 0x82f00, 4) | (unique, 0x82f00, 8), (const, 0x0, 4) | inferred |
| 73 | 0x439368 | (unique, 0x82f00, 4) = phi((unique, 0x82f00, 4), (unique, 0x82f00, 4)) | (unique, 0x82f00, 4) | (unique, 0x82f00, 4), (unique, 0x82f00, 4) | inferred |
| 74 | 0x43936c | (unique, 0x23d00, 4) = (unique, 0x82f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x82f00, 4), (unique, 0x48f00, 4) | exact |
| 75 | 0x439370 | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 76 | 0x439370 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 77 | 0x439374 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 78 | 0x43938c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x43928c\n0x4392c0"]
    BB1["Block 1\n0x4392c4\n0x4392d8"]
    BB2["Block 2\n0x4392d8\n0x4392d8"]
    BB3["Block 3\n0x4392d8\n0x4392ec"]
    BB4["Block 4\n0x439328\n0x43932c"]
    BB5["Block 5\n0x439330\n0x43933c"]
    BB6["Block 6\n0x4392f0\n0x439304"]
    BB7["Block 7\n0x439308\n0x439314"]
    BB8["Block 8\n0x439318\n0x439318"]
    BB9["Block 9\n0x439344\n0x439348"]
    BB10["Block 10\n0x43931c\n0x439320"]
    BB11["Block 11\n0x43934c\n0x439368"]
    BB12["Block 12\n0x439368\n0x439368"]
    BB13["Block 13\n0x439368\n0x43938c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB1
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB1
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43928c | 0x4392c0 | 0 | 2 |
| 1 | 0x4392c4 | 0x4392d8 | 3 | 2 |
| 2 | 0x4392d8 | 0x4392d8 | 1 | 1 |
| 3 | 0x4392d8 | 0x4392ec | 2 | 2 |
| 4 | 0x439328 | 0x43932c | 1 | 2 |
| 5 | 0x439330 | 0x43933c | 1 | 2 |
| 6 | 0x4392f0 | 0x439304 | 1 | 2 |
| 7 | 0x439308 | 0x439314 | 1 | 1 |
| 8 | 0x439318 | 0x439318 | 2 | 2 |
| 9 | 0x439344 | 0x439348 | 2 | 1 |
| 10 | 0x43931c | 0x439320 | 1 | 2 |
| 11 | 0x43934c | 0x439368 | 4 | 2 |
| 12 | 0x439368 | 0x439368 | 1 | 1 |
| 13 | 0x439368 | 0x43938c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x43928c\n0x4392c3"]
    BB1["Block 1\n0x4392c4\n0x4392ef"]
    BB2["Block 2\n0x4392f0\n0x439307"]
    BB3["Block 3\n0x439308\n0x439317"]
    BB4["Block 4\n0x439318\n0x43931b"]
    BB5["Block 5\n0x43931c\n0x439323"]
    BB6["Block 6\n0x439324\n0x439327"]
    BB7["Block 7\n0x439328\n0x43932f"]
    BB8["Block 8\n0x439330\n0x43933f"]
    BB9["Block 9\n0x439340\n0x439343"]
    BB10["Block 10\n0x439344\n0x43934b"]
    BB11["Block 11\n0x43934c\n0x43938f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB1
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x43928c | 0x4392c3 | 14 |
| 1 | 0x4392c4 | 0x4392ef | 11 |
| 2 | 0x4392f0 | 0x439307 | 6 |
| 3 | 0x439308 | 0x439317 | 4 |
| 4 | 0x439318 | 0x43931b | 1 |
| 5 | 0x43931c | 0x439323 | 2 |
| 6 | 0x439324 | 0x439327 | 1 |
| 7 | 0x439328 | 0x43932f | 2 |
| 8 | 0x439330 | 0x43933f | 4 |
| 9 | 0x439340 | 0x439343 | 1 |
| 10 | 0x439344 | 0x43934b | 2 |
| 11 | 0x43934c | 0x43938f | 17 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 3 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAEMP3Decoder * |
| parameter | dest | void * |
| parameter | destSize | ulong |
| parameter | done | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fe60, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x31ee80, 8) |
| call_arg | callee: (ram, 0x327730, 8) |
| call_arg | callee: (ram, 0x32eca0, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    FillBuffer["FillBuffer"]
    OS_TimeMS_callee["OS_TimeMS"]
    FillBuffer -->|"call"| OS_TimeMS_callee
    mpg123_read_callee["mpg123_read"]
    FillBuffer -->|"call"| mpg123_read_callee
    FillBuffer_callee["FillBuffer"]
    FillBuffer -->|"call"| FillBuffer_callee
    mpg123_feed_callee["mpg123_feed"]
    FillBuffer -->|"call"| mpg123_feed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x4392b4` | No | Yes | OS_TimeMS |
| `mpg123_read` | `—` | `0x31ee80` | `0x4392e4` | No | Yes | mpg123_read |
| `FillBuffer` | `CAEDataStream` | `0x327730` | `0x4392fc` | No | Yes | FillBuffer |
| `mpg123_feed` | `—` | `0x32eca0` | `0x439314` | No | Yes | mpg123_feed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86df38` | — | — | INDIRECTION | No | Yes |
| `0x8a4ec0` | — | — | DATA | No | Yes |
| `0x924df8` | — | — | DATA | No | Yes |

## Class Context: `CAEMP3Decoder`

```mermaid
classDiagram
    class CAEMP3Decoder {
        CAEStreamingDecoder super_CAEStreamingDecoder
        bool m_bInitialised
        bool m_bEnforceMinLength
        undefined ?
        undefined ?
        DecodeEntireFile()
        CAEMP3Decoder()
        CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
        virtual ~CAEMP3Decoder()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x924de0`
