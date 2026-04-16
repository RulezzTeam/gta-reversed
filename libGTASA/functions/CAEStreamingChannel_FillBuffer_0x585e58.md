# Function: `FillBuffer`

> **Qualified Name:** `CAEStreamingChannel::FillBuffer`

| Property | Value |
| -------- | ----- |
| **Address** | `0x585e58` |
| **Signature** | `ulong FillBuffer(CAEStreamingChannel * this, void * pBuf, ulong dwSize)` |
| **Return Type** | `ulong` |
| **Namespace** | `CAEStreamingChannel` |
| **Class** | `CAEStreamingChannel` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 171 |
| **Body Range** | `0x585e58` .. `0x586103` |

## Function Metadata

**Comment:**

AEStreamingChannel.cpp:845
DWARF DIE: 8fc6c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: ulong FillBuffer(CAEStreamingChannel * this, void * pBuf, ulong dwSize)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x585e58
 * Qualified namespace: CAEStreamingChannel
 * Class / struct (namespace): CAEStreamingChannel
 * Signature: ulong FillBuffer(CAEStreamingChannel * this, void * pBuf, ulong dwSize)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ObtainSource @ 0x322920 | OALSource
 * CALLEE: alGetSourcei @ 0x320e40 | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * TYPE: void * | void
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CAEStreamingDecoder * | CAEStreamingDecoder
 * TYPE: ushort * | ushort
 * TYPE: CAEStreamingChannel * | CAEStreamingChannel
 * TYPE: OALSource * | OALSource
 * TYPE: ALint * | ALint
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AEStreamingChannel.cpp:845
   DWARF DIE: 8fc6c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: ulong FillBuffer(CAEStreamingChannel * this, void * pBuf, ulong dwSize)
    */

ulong __thiscall CAEStreamingChannel::FillBuffer(CAEStreamingChannel *this,void *pBuf,ulong dwSize)

{
  CAEStreamingDecoder **ppCVar1;
  CAEStreamingDecoder **ppCVar2;
  void *__dest;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  CAEStreamingDecoder *pCVar7;
  ushort *puVar8;
  ulong uVar9;
  OALSource *this_00;
  ALint *value;
  ulong uVar10;
  int local_44;
  
                    /* Unresolved local var: ulong read@[???]
                       Unresolved local var: int done@[???] */
  ppCVar1 = &this->m_pCurrentStream;
  uVar3 = (*(*ppCVar1)->_vptr_CAEStreamingDecoder[1])();
  uVar9 = (ulong)uVar3;
  if (local_44 != 0) {
    if ((this->super_CAEAudioChannel).field_0x34 == '\0') {
      ppCVar2 = &this->m_pNextStream;
      if (*ppCVar2 == (CAEStreamingDecoder *)0x0) {
        this_00 = (this->super_CAEAudioChannel).oalSource;
                    /* Begin: inline ALint GetState(OALSource * this, bool force) */
        OALSource::ObtainSource(this_00);
        value = &this_00->curState;
        *value = 0x1014;
        alGetSourcei(*(ALuint *)&(this_00->super_OALBase).field_0xc,0x1010,value);
        if (*value != 0x1012) {
          this->m_trackStatus = -4;
          pCVar7 = *ppCVar1;
          goto joined_r0x005860fc;
        }
      }
      else {
        iVar4 = (*(*ppCVar1)->_vptr_CAEStreamingDecoder[5])();
        iVar5 = (*(*ppCVar2)->_vptr_CAEStreamingDecoder[5])(*ppCVar2);
        if (iVar4 == iVar5) {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: unsigned short * curSample@[???]
                       Unresolved local var: uint toRead@[???] */
          if (*ppCVar1 != (CAEStreamingDecoder *)0x0) {
            (*(*ppCVar1)->_vptr_CAEStreamingDecoder[7])();
          }
          pCVar7 = *ppCVar2;
          *ppCVar1 = pCVar7;
          *ppCVar2 = (CAEStreamingDecoder *)0x0;
          if (1 < uVar9) {
            puVar8 = (ushort *)((long)pBuf + uVar9);
            do {
              puVar8 = puVar8 + -1;
                    /* Begin: inline bool IsBadSample(unsigned short value) */
              uVar3 = *puVar8 & 0xff00;
              if (((uVar3 < 0xf801) && (0x7ff < uVar3)) && ((*puVar8 & 0xff) - 8 < 0xf1)) break;
              uVar9 = uVar9 - 2;
            } while (1 < uVar9);
          }
          uVar3 = (int)dwSize - (int)uVar9;
          if (0x47f < uVar3) {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: ulong chopFront@[???]
                       Unresolved local var: ulong amountRead@[???]
                       Unresolved local var: ulong lastRead@[???]
                       Unresolved local var: unsigned short * curSample@[???] */
            __dest = (void *)(uVar9 + (long)pBuf);
            uVar3 = (*pCVar7->_vptr_CAEStreamingDecoder[1])
                              (pCVar7,__dest,(ulong)((uVar3 / 0x480) * 0x480),&local_44);
            uVar6 = (ulong)uVar3;
            if (uVar6 != 0) {
              uVar10 = 0;
              do {
                    /* Begin: inline bool IsBadSample(unsigned short value) */
                uVar3 = *(ushort *)((long)__dest + uVar10) & 0xff00;
                if (((uVar3 < 0xf801) && (0x7ff < uVar3)) &&
                   ((*(ushort *)((long)__dest + uVar10) & 0xff) - 8 < 0xf1)) {
                  memmove(__dest,(void *)((long)__dest + uVar10),uVar6 - uVar10);
                  uVar9 = (uVar6 + uVar9) - uVar10;
                  pCVar7 = *ppCVar1;
                  goto joined_r0x005860fc;
                }
                uVar10 = uVar10 + 2;
              } while (uVar10 < uVar6);
            }
          }
        }
        else {
          memset((void *)(uVar9 + (long)pBuf),0,dwSize - uVar9);
          (this->super_CAEAudioChannel).field_0x36 = 1;
          uVar9 = dwSize;
        }
      }
    }
    else {
      local_44 = 0;
      if (uVar9 < dwSize) {
        do {
          (*(*ppCVar1)->_vptr_CAEStreamingDecoder[4])(*ppCVar1,1);
          uVar3 = (*(*ppCVar1)->_vptr_CAEStreamingDecoder[1])
                            (*ppCVar1,uVar9 + (long)pBuf,dwSize - uVar9,&local_44);
          uVar9 = uVar3 + uVar9;
          if (dwSize <= uVar9) break;
        } while (local_44 == 0);
      }
    }
  }
  pCVar7 = *ppCVar1;
joined_r0x005860fc:
  if (pCVar7 != (CAEStreamingDecoder *)0x0) {
    uVar3 = (*pCVar7->_vptr_CAEStreamingDecoder[3])();
    this->m_lStreamTime = (ulong)uVar3;
  }
  return uVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x585e7c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24048, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x585e80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 2 | `0x585e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8)` | Load value from memory address |
| 3 | `0x585e90` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x585e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x585e94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x585e98` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x585e98` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 8 | `0x585e98` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x585ea4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 10 | `0x585ea4` | **CBRANCH** | `` | `(ram, 0x5860a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x585ea4` | **COPY** | `(unique, 0x1000023f, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 12 | `0x585ea8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x585ea8` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x585ea8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000100, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x585eac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 16 | `0x585eac` | **CBRANCH** | `` | `(ram, 0x585f04, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 17 | `0x585eb0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (register, 0x4010, 8)` | Unsigned integer less-than (<) |
| 18 | `0x585eb4` | **COPY** | `(stack, 0xffffffffffffffbc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x585eb8` | **CBRANCH** | `` | `(ram, 0x5860a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 20 | `0x585eb8` | **COPY** | `(unique, 0x10000247, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 21 | `0x585ebc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 22 | `0x585ebc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x585ebc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x585ec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000110, 8)` | Load value from memory address |
| 25 | `0x585ec4` | **PTRSUB** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x585ec8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x585ec8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x585ecc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x585ecc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x61, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x585ed0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 31 | `0x585ed4` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x40a0, 8), (unique, 0x1000026f, 8)` | Integer addition |
| 32 | `0x585ed4` | **CAST** | `(unique, 0x1000026f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 33 | `0x585ed8` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x40a0, 8)` | Integer subtraction |
| 34 | `0x585edc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x585ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 36 | `0x585ee0` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x585ee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x585ee4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x585ee8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (...` | Indirect (virtual/computed) function call |
| 40 | `0x585ee8` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x585ee8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x585eec` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | Integer addition |
| 43 | `0x585ef0` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4010, 8), (unique, 0x24100, 8)` | Unsigned integer less-than-or-equal (<=) |
| 44 | `0x585ef4` | **CBRANCH** | `` | `(ram, 0x5860a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 45 | `0x585ef4` | **COPY** | `(unique, 0x1000024f, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 46 | `0x585efc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 47 | `0x585efc` | **CBRANCH** | `` | `(ram, 0x585ebc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x585f0c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0x24050, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x585f10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 50 | `0x585f14` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x585f14` | **CBRANCH** | `` | `(ram, 0x586038, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x585f18` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 53 | `0x585f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 54 | `0x585f1c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x585f20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x585f20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x585f24` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x585f24` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x585f28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 60 | `0x585f30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 61 | `0x585f30` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x585f38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x585f38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x585f3c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x585f3c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x585f40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 67 | `0x585f44` | **CBRANCH** | `` | `(ram, 0x586088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x585f48` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 69 | `0x585f4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 70 | `0x585f4c` | **CBRANCH** | `` | `(ram, 0x585f5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 71 | `0x585f50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000140, 8)` | Load value from memory address |
| 72 | `0x585f50` | **PTRSUB** | `(unique, 0x10000140, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x585f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x585f54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x585f58` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x585f58` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x585f5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 78 | `0x585f5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x585f60` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 80 | `0x585f64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 81 | `0x585f68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 82 | `0x585f6c` | **CBRANCH** | `` | `(ram, 0x585fb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 83 | `0x585f70` | **INT_ADD** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (register, 0x4000, 8)` | Integer addition |
| 84 | `0x585f70` | **CAST** | `(unique, 0x10000287, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 85 | `0x585f70` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000028f, 8)` | Type cast without changing bit representation |
| 86 | `0x585f74` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x100000dc, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x585f7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 88 | `0x585f7c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x585f7c` | **MULTIEQUAL** | `(unique, 0x100000dc, 8)` | `(unique, 0x24100, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x585f80` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff00, 4)` | Bitwise AND |
| 91 | `0x585f80` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 92 | `0x585f88` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0xf801, 4)` | Unsigned integer less-than (<) |
| 93 | `0x585f88` | **CBRANCH** | `` | `(ram, 0x585fa4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 94 | `0x585f8c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7ff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 95 | `0x585f90` | **CBRANCH** | `` | `(ram, 0x585fa4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 96 | `0x585f94` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xff, 4)` | Bitwise AND |
| 97 | `0x585f98` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer subtraction |
| 98 | `0x585f9c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xf1, 4)` | Unsigned integer less-than (<) |
| 99 | `0x585fa0` | **CBRANCH** | `` | `(ram, 0x585fb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 100 | `0x585fa4` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8)` | Integer subtraction |
| 101 | `0x585fb0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 8), (register, 0x40a0, 8)` | Unsigned integer less-than (<) |
| 102 | `0x585fb0` | **CBRANCH** | `` | `(ram, 0x585f7c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 103 | `0x585fb4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x40a8, 4), (register, 0x40a0, 4)` | Integer subtraction |
| 104 | `0x585fb4` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 105 | `0x585fb4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x585fb4` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x4010, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x585fb8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x47f, 4), (unique, 0x79a00, 4)` | Unsigned integer less-than (<) |
| 108 | `0x585fbc` | **CBRANCH** | `` | `(ram, 0x5860a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 109 | `0x585fbc` | **COPY** | `(unique, 0x10000257, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 110 | `0x585fc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000150, 8)` | Load value from memory address |
| 111 | `0x585fc0` | **PTRSUB** | `(unique, 0x10000150, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x585fd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x585fd0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 114 | `0x585fd8` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x79a00, 4), (const, 0x480, 4)` | Unsigned integer division |
| 115 | `0x585fdc` | **INT_ADD** | `(unique, 0x1000029f, 8)` | `(register, 0x40a0, 8), (unique, 0x10000297, 8)` | Integer addition |
| 116 | `0x585fdc` | **CAST** | `(unique, 0x10000297, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 117 | `0x585fdc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000029f, 8)` | Type cast without changing bit representation |
| 118 | `0x585fe0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(register, 0x4040, 4), (const, 0x480, 4)` | Integer multiplication |
| 119 | `0x585fe0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x4fd00, 4)` | Zero-extend integer to a larger bit-width |
| 120 | `0x585fe4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x585fec` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (...` | Indirect (virtual/computed) function call |
| 122 | `0x585fec` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 123 | `0x585fec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x585ff4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x585ff4` | **CBRANCH** | `` | `(ram, 0x5860a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x585ff4` | **COPY** | `(unique, 0x1000025f, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 127 | `0x585ff8` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 128 | `0x586000` | **INT_ADD** | `(unique, 0x100002af, 8)` | `(unique, 0x100002a7, 8), (register, 0x40b8, 8)` | Integer addition |
| 129 | `0x586000` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 130 | `0x586000` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x586000` | **CAST** | `(unique, 0x100002a7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 132 | `0x586000` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100002af, 8)` | Type cast without changing bit representation |
| 133 | `0x586004` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff00, 4)` | Bitwise AND |
| 134 | `0x586004` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a900, 2)` | Zero-extend integer to a larger bit-width |
| 135 | `0x58600c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0xf801, 4)` | Unsigned integer less-than (<) |
| 136 | `0x58600c` | **CBRANCH** | `` | `(ram, 0x586028, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 137 | `0x586010` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x7ff, 4), (unique, 0x24300, 4)` | Unsigned integer less-than (<) |
| 138 | `0x586014` | **CBRANCH** | `` | `(ram, 0x586028, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 139 | `0x586018` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4048, 4), (const, 0xff, 4)` | Bitwise AND |
| 140 | `0x58601c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Integer subtraction |
| 141 | `0x586020` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0xf1, 4)` | Unsigned integer less-than (<) |
| 142 | `0x586024` | **CBRANCH** | `` | `(ram, 0x5860e0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 143 | `0x586028` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8)` | Integer addition |
| 144 | `0x586030` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | Unsigned integer less-than (<) |
| 145 | `0x586030` | **CBRANCH** | `` | `(ram, 0x586000, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 146 | `0x586038` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x586038` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x586038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000160, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x586040` | **CALL** | `` | `(ram, 0x322920, 8), (register, 0x40a8, 8)` | Direct function call |
| 150 | `0x586040` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x586048` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x1014, 4)` | Store value to memory address |
| 152 | `0x586048` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x58604c` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c7, 8)` | Load value from memory address |
| 154 | `0x58604c` | **PTRSUB** | `(unique, 0x10000178, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x58604c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000178, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x58604c` | **CAST** | `(unique, 0x100002c7, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 157 | `0x586058` | **CALL** | `` | `(ram, 0x320e40, 8), (unique, 0x49100, 4), (const, 0x1010, 4), (regist...` | Direct function call |
| 158 | `0x586058` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x58605c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 160 | `0x586064` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1012, 4)` | Integer inequality comparison (!=) |
| 161 | `0x586068` | **CBRANCH** | `` | `(ram, 0x5860a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x586078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffc, 4)` | Store value to memory address |
| 163 | `0x586078` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24058, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x58607c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 165 | `0x586088` | **INT_ADD** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (unique, 0x10000277, 8)` | Integer addition |
| 166 | `0x586088` | **CAST** | `(unique, 0x10000277, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 167 | `0x586088` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000027f, 8)` | Type cast without changing bit representation |
| 168 | `0x58608c` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4000, 8)` | Integer subtraction |
| 169 | `0x586094` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register,...` | Direct function call |
| 170 | `0x586094` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x58609c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 172 | `0x58609c` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x58609c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000190, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5860a0` | **COPY** | `(unique, 0x10000267, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 175 | `0x5860a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 176 | `0x5860a4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x1000023f, 8), (unique, 0x10000247, 8), (unique, 0x1000024f...` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5860a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5860ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a0, 8)` | Load value from memory address |
| 179 | `0x5860ac` | **PTRSUB** | `(unique, 0x100001a0, 8)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x5860b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x5860b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x5860b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 183 | `0x5860b4` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 184 | `0x5860b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(unique, 0x1000023b, 4), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5860c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 186 | `0x5860c0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0x24060, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x5860c4` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x1000022a, 8)` | Direct copy/assignment of a value |
| 188 | `0x5860dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 189 | `0x5860e0` | **INT_ADD** | `(unique, 0x100002bf, 8)` | `(unique, 0x100002b7, 8), (register, 0x40b8, 8)` | Integer addition |
| 190 | `0x5860e0` | **CAST** | `(unique, 0x100002b7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 191 | `0x5860e0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002bf, 8)` | Type cast without changing bit representation |
| 192 | `0x5860e4` | **INT_SUB** | `(register, 0x4010, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 193 | `0x5860ec` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (regi...` | Direct function call |
| 194 | `0x5860ec` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5860f0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | Integer addition |
| 196 | `0x5860f4` | **INT_SUB** | `(register, 0x40a0, 8)` | `(unique, 0x24100, 8), (register, 0x40b8, 8)` | Integer subtraction |
| 197 | `0x5860f8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 198 | `0x5860fc` | **INT_NOTEQUAL** | `(unique, 0x1000023a, 1)` | `(unique, 0x10000232, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 199 | `0x5860fc` | **CBRANCH** | `` | `(ram, 0x5860ac, 1), (unique, 0x1000023a, 1)` | Conditional branch based on boolean condition |
| 200 | `0x5860fc` | **MULTIEQUAL** | `(unique, 0x1000022a, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x5860fc` | **MULTIEQUAL** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x5860fc` | **MULTIEQUAL** | `(unique, 0x1000023b, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_DIV | Unsigned integer division |
| INT_MULT | Integer multiplication |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| __dest | (unique, 0x24100, 8) | ? | — | 396 | 1542 | 1146 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 286 | 301 | 15 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 410 | 425 | 15 |
| uVar3 | (unique, 0x79a00, 4) | ? | — | 343 | 1104 | 761 |
| uVar3 | (register, 0x4000, 4) | ? | — | 63 | 1011 | 948 |
| uVar3 | (register, 0x4000, 4) | ? | — | 121 | 1015 | 894 |
| uVar3 | (register, 0x4000, 4) | ? | — | 396 | 1023 | 627 |
| uVar3 | (register, 0x4000, 4) | ? | — | 155 | 1025 | 870 |
| iVar4 | (register, 0x4000, 4) | ? | — | 219 | 235 | 16 |
| pBuf | (register, 0x4008, 8) | ? | — | 1533 | 1538 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 230 | 235 | 5 |
| uVar6 | (register, 0x4000, 8) | ? | — | 398 | 1023 | 625 |
| dwSize | (register, 0x4010, 8) | ? | — | 75 | 1532 | 1457 |
| pCVar7 | (unique, 0x10000232, 8) | ? | — | 493 | 1524 | 1031 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 254 | 1490 | 1236 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 492 | 1524 | 1032 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 146 | 1524 | 1378 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 557 | 1524 | 967 |
| puVar8 | (unique, 0x24100, 8) | ? | — | 1295 | 1537 | 242 |
| puVar8 | (unique, 0x100000dc, 8) | ? | — | 1295 | 1489 | 194 |
| puVar8 | (register, 0x4040, 8) | ? | — | 284 | 1489 | 1205 |
| uVar9 | (unique, 0x24100, 8) | ? | — | 125 | 1529 | 1404 |
| uVar9 | (unique, 0x1000022a, 8) | ? | — | 166 | 1523 | 1357 |
| uVar9 | (unique, 0x1000023f, 8) | ? | — | 1235 | 1527 | 292 |
| uVar9 | (unique, 0x10000247, 8) | ? | — | 1235 | 1528 | 293 |
| uVar9 | (unique, 0x1000024f, 8) | ? | — | 1235 | 1529 | 294 |
| uVar9 | (unique, 0x10000257, 8) | ? | — | 1235 | 1530 | 295 |
| uVar9 | (unique, 0x1000025f, 8) | ? | — | 1235 | 1531 | 296 |
| uVar9 | (unique, 0x10000267, 8) | ? | — | 1235 | 1532 | 297 |
| uVar9 | (register, 0x4000, 8) | ? | — | 75 | 1528 | 1453 |
| uVar9 | (register, 0x40a0, 8) | ? | — | 490 | 1523 | 1033 |
| uVar9 | (register, 0x40a0, 8) | ? | — | 103 | 1236 | 1133 |
| uVar9 | (register, 0x40a0, 8) | ? | — | 1235 | 1523 | 288 |
| uVar9 | (register, 0x40a0, 8) | ? | — | 380 | 1531 | 1151 |
| uVar9 | (register, 0x40a0, 8) | ? | — | 328 | 1234 | 906 |
| uVar9 | (register, 0x40a0, 8) | ? | — | 328 | 1234 | 906 |
| local_44 | (unique, 0x1000023b, 4) | ? | — | 1324 | 1526 | 202 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1313 | 1313 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 68 | 1327 | 1259 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 86 | 1329 | 1243 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1322 | 1329 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1322 | 1323 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 142 | 1329 | 1187 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1316 | 1317 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1317 | 1328 | 11 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1319 | 1328 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1320 | 1328 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1320 | 1327 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1314 | 1315 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1315 | 1526 | 211 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1318 | 1327 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1327 | 1526 | 199 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1324 | 1324 | 0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1321 | 1526 | 205 |
| ppCVar1 | (unique, 0x24100, 8) | ? | — | 47 | 1478 | 1431 |
| ppCVar2 | (unique, 0x24100, 8) | ? | — | 208 | 1485 | 1277 |
| this | (register, 0x4000, 8) | ? | — | 1478 | 1501 | 23 |
| this_00 | (register, 0x40a8, 8) | ? | — | 514 | 1495 | 981 |
| value | (register, 0x40a8, 8) | ? | — | 521 | 1494 | 973 |
| uVar10 | (unique, 0x23700, 8) | ? | — | 455 | 1244 | 789 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 407 | 1244 | 837 |
| uVar10 | (register, 0x40b8, 8) | ? | — | 400 | 1244 | 844 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pBuf | void * | 1 |
| dwSize | ulong | 1 |
| this | CAEStreamingChannel * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar6 | ulong | (register, 0x4000, 8) |
| pCVar7 | CAEStreamingDecoder * | (register, 0x4000, 8) |
| pCVar7 | CAEStreamingDecoder * | (register, 0x4000, 8) |
| pCVar7 | CAEStreamingDecoder * | (register, 0x4000, 8) |
| pCVar7 | CAEStreamingDecoder * | (register, 0x4000, 8) |
| uVar9 | ulong | (register, 0x4000, 8) |
| this | CAEStreamingChannel * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (unique, 0x10000232, 8) | 0x5860fc | INT_NOTEQUAL@0x5860fc, PTRSUB@0x5860ac |
| puVar8 | (unique, 0x100000dc, 8) | 0x585f7c | PTRADD@0x585f74 |
| uVar9 | (unique, 0x1000022a, 8) | 0x5860fc | COPY@0x5860c4 |
| uVar9 | (register, 0x40a0, 8) | 0x585ebc | INT_ADD@0x585ed4, INT_SUB@0x585ed8, INT_ADD@0x585eec |
| uVar9 | (register, 0x40a0, 8) | 0x5860a4 | MULTIEQUAL@0x5860fc |
| uVar9 | (register, 0x40a0, 8) | 0x585fb4 | SUBPIECE@0x585fb4, COPY@0x585fbc, INT_ADD@0x585fdc, COPY@0x585ff4, INT_ADD@0x5860f0, MU... |
| uVar9 | (register, 0x40a0, 8) | 0x585f7c | INT_SUB@0x585fa4, MULTIEQUAL@0x585fb4 |
| local_44 | (unique, 0x1000023b, 4) | 0x5860fc | INDIRECT@0x5860b4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x585ebc | INDIRECT@0x585ecc |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x585f5c | INDIRECT@0x585fec, MULTIEQUAL@0x5860a4 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x5860a4 | MULTIEQUAL@0x5860fc |
| uVar10 | (register, 0x40b8, 8) | 0x586000 | INT_ADD@0x586000, INT_ADD@0x5860e0, INT_SUB@0x5860e4, INT_SUB@0x5860f4, INT_ADD@0x586028 |

### SSA Def-Use Graph

Nodes: 62 | Edges: 203

## Decompiler AST

Nodes: 437 | Edges: 436

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x585e58 | — |
| block_1 | BlockNode | B1 | 0x585ea8 | — |
| block_2 | BlockNode | B2 | 0x585eb0 | — |
| block_3 | BlockNode | B3 | 0x585ebc | — |
| block_4 | BlockNode | B4 | 0x585ef8 | — |
| block_5 | BlockNode | B5 | 0x585f04 | — |
| block_6 | BlockNode | B6 | 0x585f18 | — |
| block_7 | BlockNode | B7 | 0x586088 | — |
| block_8 | BlockNode | B8 | 0x585f48 | — |
| block_9 | BlockNode | B9 | 0x585f50 | — |
| block_10 | BlockNode | B10 | 0x585f5c | — |
| block_11 | BlockNode | B11 | 0x585f70 | — |
| block_12 | BlockNode | B12 | 0x585f7c | — |
| block_13 | BlockNode | B13 | 0x585f8c | — |
| block_14 | BlockNode | B14 | 0x585f94 | — |
| block_15 | BlockNode | B15 | 0x585fa4 | — |
| block_16 | BlockNode | B16 | 0x585fb4 | — |
| block_17 | BlockNode | B17 | 0x585fc0 | — |
| block_18 | BlockNode | B18 | 0x585ff8 | — |
| block_19 | BlockNode | B19 | 0x586000 | — |
| block_20 | BlockNode | B20 | 0x586010 | — |
| block_21 | BlockNode | B21 | 0x586018 | — |
| block_22 | BlockNode | B22 | 0x5860e0 | — |
| block_23 | BlockNode | B23 | 0x586028 | — |
| block_24 | BlockNode | B24 | 0x586038 | — |
| block_25 | BlockNode | B25 | 0x58606c | — |
| block_26 | BlockNode | B26 | 0x5860a4 | — |
| block_27 | BlockNode | B27 | 0x5860fc | — |
| block_28 | BlockNode | B28 | 0x5860ac | — |
| block_29 | BlockNode | B29 | 0x5860c4 | — |
| stmt_0 | StmtNode | assignment | 0x585e7c | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24048, 8) | — | — |
| stmt_2 | StmtNode | load | 0x585e80 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_4 | StmtNode | load | 0x585e90 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x585e90 | 3 |
| expr_7 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x585e94 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x585e94 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x585e98 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x585e98 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x585e98 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x585ea4 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffbc, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x585ea4 | 10 |
| expr_21 | ExprNode | None (ram, 0x5860a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x585ea4 | 11 |
| expr_23 | ExprNode | (unique, 0x1000023f, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x585ea8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x585ea8 | 13 |
| expr_27 | ExprNode | (unique, 0x10000100, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x585ea8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000100, 8), (const, 0x34, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x585eac | 15 |
| expr_31 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x585eac | 16 |
| expr_33 | ExprNode | None (ram, 0x585f04, 1), (unique, 0x31500, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x585eb0 | 17 |
| expr_35 | ExprNode | (register, 0x105, 1) (register, 0x4000, 8), (register, 0x4010, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x585eb4 | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffbc, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x585eb8 | 19 |
| expr_39 | ExprNode | None (ram, 0x5860a4, 1), (register, 0x105, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x585eb8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000247, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | load | 0x585ebc | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x585ebc | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (unique, 0x24100, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x585ebc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_48 | StmtNode | load | 0x585ec4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000110, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x585ec4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x585ec8 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x585ec8 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x585ecc | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x585ecc | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x61, 4) | — | — |
| stmt_60 | StmtNode | load | 0x585ed0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x585ed4 | 31 |
| expr_63 | ExprNode | (unique, 0x24100, 8) (register, 0x40a0, 8), (unique, 0x1000026f, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x585ed4 | 32 |
| expr_65 | ExprNode | (unique, 0x1000026f, 8) (register, 0x4008, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x585ed8 | 33 |
| expr_67 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x40a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x585edc | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_70 | StmtNode | load | 0x585ee0 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x585ee0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x585ee4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x585ee4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x585ee8 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_80 | StmtNode | assignment | 0x585ee8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x585ee8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x79, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x585eec | 42 |
| expr_85 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x585ef0 | 43 |
| expr_87 | ExprNode | (register, 0x105, 1) (register, 0x4010, 8), (unique, 0x24100, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x585ef4 | 44 |
| expr_89 | ExprNode | None (ram, 0x5860a4, 1), (register, 0x105, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x585ef4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x24100, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x585efc | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffbc, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x585efc | 47 |
| expr_95 | ExprNode | None (ram, 0x585ebc, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x585f0c | 48 |
| expr_97 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0x24050, 8) | — | — |
| stmt_98 | StmtNode | load | 0x585f10 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x585f14 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x585f14 | 51 |
| expr_103 | ExprNode | None (ram, 0x586038, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x585f18 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_106 | StmtNode | load | 0x585f1c | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x585f1c | 54 |
| expr_109 | ExprNode | (unique, 0x10000130, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x585f20 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x585f20 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x585f24 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x585f24 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4) | — | — |
| stmt_118 | StmtNode | load | 0x585f28 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | load | 0x585f30 | 60 |
| expr_121 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x585f30 | 61 |
| expr_123 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x585f38 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x585f38 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x585f3c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x585f3c | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe6, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x585f40 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x585f44 | 67 |
| expr_135 | ExprNode | None (ram, 0x586088, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | load | 0x585f48 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x585f4c | 69 |
| expr_139 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x585f4c | 70 |
| expr_141 | ExprNode | None (ram, 0x585f5c, 1), (unique, 0x31600, 1) | — | — |
| stmt_142 | StmtNode | load | 0x585f50 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000140, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x585f50 | 72 |
| expr_145 | ExprNode | (unique, 0x10000140, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x585f54 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x585f54 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x585f58 | 75 |
| expr_151 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x585f58 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4) | — | — |
| stmt_154 | StmtNode | load | 0x585f5c | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x585f5c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x585f60 | 79 |
| expr_159 | ExprNode | (register, 0x105, 1) (const, 0x1, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | store | 0x585f64 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | store | 0x585f68 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x585f6c | 82 |
| expr_165 | ExprNode | None (ram, 0x585fb4, 1), (register, 0x105, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x585f70 | 83 |
| expr_167 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x10000287, 8), (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x585f70 | 84 |
| expr_169 | ExprNode | (unique, 0x10000287, 8) (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x585f70 | 85 |
| expr_171 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000028f, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x585f74 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x100000dc, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_174 | StmtNode | load | 0x585f7c | 87 |
| expr_175 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x585f7c | 88 |
| expr_177 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x585f7c | 89 |
| expr_179 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x585f80 | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xff00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x585f80 | 91 |
| expr_183 | ExprNode | (register, 0x4050, 4) (unique, 0x4a500, 2) | — | — |
| stmt_184 | StmtNode | assignment | 0x585f88 | 92 |
| expr_185 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0xf801, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x585f88 | 93 |
| expr_187 | ExprNode | None (ram, 0x585fa4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x585f8c | 94 |
| expr_189 | ExprNode | (register, 0x105, 1) (const, 0x7ff, 4), (unique, 0x24300, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x585f90 | 95 |
| expr_191 | ExprNode | None (ram, 0x585fa4, 1), (register, 0x105, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x585f94 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (register, 0x4050, 4), (const, 0xff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x585f98 | 97 |
| expr_195 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x585f9c | 98 |
| expr_197 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xf1, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x585fa0 | 99 |
| expr_199 | ExprNode | None (ram, 0x585fb4, 1), (register, 0x105, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x585fa4 | 100 |
| expr_201 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (const, 0x2, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x585fb0 | 101 |
| expr_203 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 8), (register, 0x40a0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x585fb0 | 102 |
| expr_205 | ExprNode | None (ram, 0x585f7c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x585fb4 | 103 |
| expr_207 | ExprNode | (unique, 0x79a00, 4) (register, 0x40a8, 4), (register, 0x40a0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x585fb4 | 104 |
| expr_209 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x585fb4 | 105 |
| expr_211 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_212 | StmtNode | assignment | 0x585fb4 | 106 |
| expr_213 | ExprNode | (register, 0x40a8, 4) (register, 0x4010, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x585fb8 | 107 |
| expr_215 | ExprNode | (register, 0x105, 1) (const, 0x47f, 4), (unique, 0x79a00, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x585fbc | 108 |
| expr_217 | ExprNode | None (ram, 0x5860a4, 1), (register, 0x105, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x585fbc | 109 |
| expr_219 | ExprNode | (unique, 0x10000257, 8) (register, 0x40a0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x585fc0 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000150, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x585fc0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000150, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x585fd0 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x585fd0 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x585fd8 | 114 |
| expr_229 | ExprNode | (register, 0x4040, 4) (unique, 0x79a00, 4), (const, 0x480, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x585fdc | 115 |
| expr_231 | ExprNode | (unique, 0x1000029f, 8) (register, 0x40a0, 8), (unique, 0x10000297, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x585fdc | 116 |
| expr_233 | ExprNode | (unique, 0x10000297, 8) (register, 0x4008, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x585fdc | 117 |
| expr_235 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000029f, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x585fe0 | 118 |
| expr_237 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4040, 4), (const, 0x480, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x585fe0 | 119 |
| expr_239 | ExprNode | (register, 0x4010, 8) (unique, 0x4fd00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x585fe4 | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_242 | StmtNode | call | 0x585fec | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_244 | StmtNode | assignment | 0x585fec | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x585fec | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x18c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x585ff4 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x585ff4 | 125 |
| expr_251 | ExprNode | None (ram, 0x5860a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x585ff4 | 126 |
| expr_253 | ExprNode | (unique, 0x1000025f, 8) (register, 0x40a0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x585ff8 | 127 |
| expr_255 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x586000 | 128 |
| expr_257 | ExprNode | (unique, 0x100002af, 8) (unique, 0x100002a7, 8), (register, 0x40b8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x586000 | 129 |
| expr_259 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x586000 | 130 |
| expr_261 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x586000 | 131 |
| expr_263 | ExprNode | (unique, 0x100002a7, 8) (unique, 0x24100, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x586000 | 132 |
| expr_265 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002af, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x586004 | 133 |
| expr_267 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xff00, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x586004 | 134 |
| expr_269 | ExprNode | (register, 0x4048, 4) (unique, 0x4a900, 2) | — | — |
| stmt_270 | StmtNode | assignment | 0x58600c | 135 |
| expr_271 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0xf801, 4) | — | — |
| stmt_272 | StmtNode | branch | 0x58600c | 136 |
| expr_273 | ExprNode | None (ram, 0x586028, 1), (unique, 0x1d00, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x586010 | 137 |
| expr_275 | ExprNode | (register, 0x105, 1) (const, 0x7ff, 4), (unique, 0x24300, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x586014 | 138 |
| expr_277 | ExprNode | None (ram, 0x586028, 1), (register, 0x105, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x586018 | 139 |
| expr_279 | ExprNode | (unique, 0x24300, 4) (register, 0x4048, 4), (const, 0xff, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x58601c | 140 |
| expr_281 | ExprNode | (unique, 0x78c00, 4) (unique, 0x24300, 4), (const, 0x8, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x586020 | 141 |
| expr_283 | ExprNode | (register, 0x105, 1) (unique, 0x78c00, 4), (const, 0xf1, 4) | — | — |
| stmt_284 | StmtNode | branch | 0x586024 | 142 |
| expr_285 | ExprNode | None (ram, 0x5860e0, 1), (register, 0x105, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x586028 | 143 |
| expr_287 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x2, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x586030 | 144 |
| expr_289 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23700, 8), (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x586030 | 145 |
| expr_291 | ExprNode | None (ram, 0x586000, 1), (unique, 0x1d00, 1) | — | — |
| stmt_292 | StmtNode | load | 0x586038 | 146 |
| expr_293 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x586038 | 147 |
| expr_295 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x586038 | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000160, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | call | 0x586040 | 149 |
| expr_299 | ExprNode | None (ram, 0x322920, 8), (register, 0x40a8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x586040 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x205, 4) | — | — |
| stmt_302 | StmtNode | store | 0x586048 | 151 |
| expr_303 | ExprNode | None (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x1014, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x586048 | 152 |
| expr_305 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (const, 0x38, 8) | — | — |
| stmt_306 | StmtNode | load | 0x58604c | 153 |
| expr_307 | ExprNode | (unique, 0x49100, 4) (const, 0x1b1, 4), (unique, 0x100002c7, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x58604c | 154 |
| expr_309 | ExprNode | (unique, 0x10000178, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x58604c | 155 |
| expr_311 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000178, 8), (const, 0xc, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x58604c | 156 |
| expr_313 | ExprNode | (unique, 0x100002c7, 8) (unique, 0xcb00, 8) | — | — |
| stmt_314 | StmtNode | call | 0x586058 | 157 |
| expr_315 | ExprNode | None (ram, 0x320e40, 8), (unique, 0x49100, 4), (const, 0x1010, 4), (register,... | — | — |
| stmt_316 | StmtNode | assignment | 0x586058 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x210, 4) | — | — |
| stmt_318 | StmtNode | load | 0x58605c | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x586064 | 160 |
| expr_321 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1012, 4) | — | — |
| stmt_322 | StmtNode | branch | 0x586068 | 161 |
| expr_323 | ExprNode | None (ram, 0x5860a4, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | store | 0x586078 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffc, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x586078 | 163 |
| expr_327 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24058, 8) | — | — |
| stmt_328 | StmtNode | load | 0x58607c | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x586088 | 165 |
| expr_331 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (unique, 0x10000277, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x586088 | 166 |
| expr_333 | ExprNode | (unique, 0x10000277, 8) (register, 0x4008, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x586088 | 167 |
| expr_335 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000027f, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x58608c | 168 |
| expr_337 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (register, 0x4000, 8) | — | — |
| stmt_338 | StmtNode | call | 0x586094 | 169 |
| expr_339 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (register, 0x... | — | — |
| stmt_340 | StmtNode | assignment | 0x586094 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4) | — | — |
| stmt_342 | StmtNode | store | 0x58609c | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x58609c | 172 |
| expr_345 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x58609c | 173 |
| expr_347 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000190, 8), (const, 0x36, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5860a0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000267, 8) (register, 0x4010, 8) | — | — |
| stmt_350 | StmtNode | load | 0x5860a4 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5860a4 | 176 |
| expr_353 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000023f, 8), (unique, 0x10000247, 8), (uniq... | — | — |
| stmt_354 | StmtNode | assignment | 0x5860a4 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | load | 0x5860ac | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5860ac | 179 |
| expr_359 | ExprNode | (unique, 0x100001a0, 8) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | load | 0x5860b0 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5860b0 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_364 | StmtNode | call | 0x5860b4 | 182 |
| expr_365 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x5860b4 | 183 |
| expr_367 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5860b4 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffbc, 4) (unique, 0x1000023b, 4), (const, 0x9b, 4) | — | — |
| stmt_370 | StmtNode | store | 0x5860c0 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5860c0 | 186 |
| expr_373 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0x24060, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x5860c4 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 8) (unique, 0x1000022a, 8) | — | — |
| stmt_376 | StmtNode | return | 0x5860dc | 188 |
| expr_377 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5860e0 | 189 |
| expr_379 | ExprNode | (unique, 0x100002bf, 8) (unique, 0x100002b7, 8), (register, 0x40b8, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x5860e0 | 190 |
| expr_381 | ExprNode | (unique, 0x100002b7, 8) (unique, 0x24100, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5860e0 | 191 |
| expr_383 | ExprNode | (unique, 0x24100, 8) (unique, 0x100002bf, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5860e4 | 192 |
| expr_385 | ExprNode | (register, 0x4010, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_386 | StmtNode | call | 0x5860ec | 193 |
| expr_387 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (registe... | — | — |
| stmt_388 | StmtNode | assignment | 0x5860ec | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1e2, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5860f0 | 195 |
| expr_391 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x5860f4 | 196 |
| expr_393 | ExprNode | (register, 0x40a0, 8) (unique, 0x24100, 8), (register, 0x40b8, 8) | — | — |
| stmt_394 | StmtNode | load | 0x5860f8 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x5860fc | 198 |
| expr_397 | ExprNode | (unique, 0x1000023a, 1) (unique, 0x10000232, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x5860fc | 199 |
| expr_399 | ExprNode | None (ram, 0x5860ac, 1), (unique, 0x1000023a, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x5860fc | 200 |
| expr_401 | ExprNode | (unique, 0x1000022a, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (regist... | — | — |
| stmt_402 | StmtNode | assignment | 0x5860fc | 201 |
| expr_403 | ExprNode | (unique, 0x10000232, 8) (register, 0x4000, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_404 | StmtNode | assignment | 0x5860fc | 202 |
| expr_405 | ExprNode | (unique, 0x1000023b, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xfffffffffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x585e7c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24048, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24048, 8) | inferred |
| 1 | 0x585e80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 2 | 0x585e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f8, 8) | exact |
| 3 | 0x585e90 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x585e94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x585e94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 6 | 0x585e98 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 7 | 0x585e98 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x585e98 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x3f, 4) | inferred |
| 9 | 0x585ea4 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0x0, 4) | inferred |
| 10 | 0x585ea4 | if ((unique, 0x31500, 1)) goto (ram, 0x5860a4, 1) |  | (ram, 0x5860a4, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x585ea4 | (unique, 0x1000023f, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000023f, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x585ea8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x585ea8 | (unique, 0x10000100, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000100, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x585ea8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000100, 8), (const, 0x34, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000100, 8), (const, 0x34, 8) | inferred |
| 15 | 0x585eac | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 16 | 0x585eac | if ((unique, 0x31500, 1)) goto (ram, 0x585f04, 1) |  | (ram, 0x585f04, 1), (unique, 0x31500, 1) | inferred |
| 17 | 0x585eb0 | (register, 0x105, 1) = int_less((register, 0x4000, 8), (register, 0x4010, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (register, 0x4010, 8) | inferred |
| 18 | 0x585eb4 | (stack, 0xffffffffffffffbc, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffbc, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x585eb8 | if ((register, 0x105, 1)) goto (ram, 0x5860a4, 1) |  | (ram, 0x5860a4, 1), (register, 0x105, 1) | inferred |
| 20 | 0x585eb8 | (unique, 0x10000247, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000247, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x585ebc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 22 | 0x585ebc | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (unique, 0x24100, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (unique, 0x24100, 8) | inferred |
| 23 | 0x585ebc | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 24 | 0x585ec4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000110, 8) | exact |
| 25 | 0x585ec4 | (unique, 0x10000110, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x585ec8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x585ec8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 28 | 0x585ecc | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 29 | 0x585ecc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x61, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x61, 4) | inferred |
| 30 | 0x585ed0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 31 | 0x585ed4 | (unique, 0x24100, 8) = (register, 0x40a0, 8) + (unique, 0x1000026f, 8) | (unique, 0x24100, 8) | (register, 0x40a0, 8), (unique, 0x1000026f, 8) | exact |
| 32 | 0x585ed4 | (unique, 0x1000026f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000026f, 8) | (register, 0x4008, 8) | inferred |
| 33 | 0x585ed8 | (register, 0x4010, 8) = (register, 0x4010, 8) - (register, 0x40a0, 8) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x40a0, 8) | exact |
| 34 | 0x585edc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 35 | 0x585ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 36 | 0x585ee0 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x585ee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x585ee4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 39 | 0x585ee8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8),... | inferred |
| 40 | 0x585ee8 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 41 | 0x585ee8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x79, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x79, 4) | inferred |
| 42 | 0x585eec | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x40a0, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | exact |
| 43 | 0x585ef0 | (register, 0x105, 1) = int_lessequal((register, 0x4010, 8), (unique, 0x24100, 8)) | (register, 0x105, 1) | (register, 0x4010, 8), (unique, 0x24100, 8) | inferred |
| 44 | 0x585ef4 | if ((register, 0x105, 1)) goto (ram, 0x5860a4, 1) |  | (ram, 0x5860a4, 1), (register, 0x105, 1) | inferred |
| 45 | 0x585ef4 | (unique, 0x1000024f, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000024f, 8) | (unique, 0x24100, 8) | inferred |
| 46 | 0x585efc | (unique, 0x31500, 1) = int_equal((stack, 0xffffffffffffffbc, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffbc, 4), (const, 0x0, 4) | inferred |
| 47 | 0x585efc | if ((unique, 0x31500, 1)) goto (ram, 0x585ebc, 1) |  | (ram, 0x585ebc, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x585f0c | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0x24050, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0x24050, 8) | inferred |
| 49 | 0x585f10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 50 | 0x585f14 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x585f14 | if ((unique, 0x31600, 1)) goto (ram, 0x586038, 1) |  | (ram, 0x586038, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x585f18 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 53 | 0x585f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 54 | 0x585f1c | (unique, 0x10000130, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x585f20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x585f20 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 57 | 0x585f24 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 58 | 0x585f24 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xdb, 4) | inferred |
| 59 | 0x585f28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 60 | 0x585f30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 61 | 0x585f30 | (unique, 0x10000138, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 62 | 0x585f38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x585f38 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 64 | 0x585f3c | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 65 | 0x585f3c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe6, 4) | inferred |
| 66 | 0x585f40 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 67 | 0x585f44 | if ((register, 0x108, 1)) goto (ram, 0x586088, 1) |  | (ram, 0x586088, 1), (register, 0x108, 1) | inferred |
| 68 | 0x585f48 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 69 | 0x585f4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x585f4c | if ((unique, 0x31600, 1)) goto (ram, 0x585f5c, 1) |  | (ram, 0x585f5c, 1), (unique, 0x31600, 1) | inferred |
| 71 | 0x585f50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000140, 8) | exact |
| 72 | 0x585f50 | (unique, 0x10000140, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000140, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x585f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x585f54 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 75 | 0x585f58 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 76 | 0x585f58 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfc, 4) | inferred |
| 77 | 0x585f5c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 78 | 0x585f5c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 79 | 0x585f60 | (register, 0x105, 1) = int_less((const, 0x1, 8), (register, 0x4000, 8)) | (register, 0x105, 1) | (const, 0x1, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x585f64 | *((unique, 0x24100, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8) | exact |
| 81 | 0x585f68 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 82 | 0x585f6c | if ((register, 0x105, 1)) goto (ram, 0x585fb4, 1) |  | (ram, 0x585fb4, 1), (register, 0x105, 1) | inferred |
| 83 | 0x585f70 | (unique, 0x1000028f, 8) = (unique, 0x10000287, 8) + (register, 0x4000, 8) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (register, 0x4000, 8) | exact |
| 84 | 0x585f70 | (unique, 0x10000287, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000287, 8) | (register, 0x4008, 8) | inferred |
| 85 | 0x585f70 | (unique, 0x24100, 8) = cast((unique, 0x1000028f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000028f, 8) | inferred |
| 86 | 0x585f74 | (register, 0x4040, 8) = ptradd((unique, 0x100000dc, 8), (const, 0xffffffffffffffff, 8), (const, 0x2, 8)) | (register, 0x4040, 8) | (unique, 0x100000dc, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 87 | 0x585f7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 88 | 0x585f7c | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 89 | 0x585f7c | (unique, 0x100000dc, 8) = phi((unique, 0x24100, 8), (register, 0x4040, 8)) | (unique, 0x100000dc, 8) | (unique, 0x24100, 8), (register, 0x4040, 8) | inferred |
| 90 | 0x585f80 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff00, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff00, 4) | inferred |
| 91 | 0x585f80 | (register, 0x4050, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4050, 4) | (unique, 0x4a500, 2) | inferred |
| 92 | 0x585f88 | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0xf801, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0xf801, 4) | inferred |
| 93 | 0x585f88 | if ((unique, 0x1d00, 1)) goto (ram, 0x585fa4, 1) |  | (ram, 0x585fa4, 1), (unique, 0x1d00, 1) | inferred |
| 94 | 0x585f8c | (register, 0x105, 1) = int_less((const, 0x7ff, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x7ff, 4), (unique, 0x24300, 4) | inferred |
| 95 | 0x585f90 | if ((register, 0x105, 1)) goto (ram, 0x585fa4, 1) |  | (ram, 0x585fa4, 1), (register, 0x105, 1) | inferred |
| 96 | 0x585f94 | (unique, 0x24300, 4) = int_and((register, 0x4050, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4050, 4), (const, 0xff, 4) | inferred |
| 97 | 0x585f98 | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | exact |
| 98 | 0x585f9c | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xf1, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xf1, 4) | inferred |
| 99 | 0x585fa0 | if ((register, 0x105, 1)) goto (ram, 0x585fb4, 1) |  | (ram, 0x585fb4, 1), (register, 0x105, 1) | inferred |
| 100 | 0x585fa4 | (register, 0x40a0, 8) = (register, 0x40a0, 8) - (const, 0x2, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x2, 8) | exact |
| 101 | 0x585fb0 | (unique, 0x1d00, 1) = int_less((const, 0x1, 8), (register, 0x40a0, 8)) | (unique, 0x1d00, 1) | (const, 0x1, 8), (register, 0x40a0, 8) | inferred |
| 102 | 0x585fb0 | if ((unique, 0x1d00, 1)) goto (ram, 0x585f7c, 1) |  | (ram, 0x585f7c, 1), (unique, 0x1d00, 1) | inferred |
| 103 | 0x585fb4 | (unique, 0x79a00, 4) = (register, 0x40a8, 4) - (register, 0x40a0, 4) | (unique, 0x79a00, 4) | (register, 0x40a8, 4), (register, 0x40a0, 4) | exact |
| 104 | 0x585fb4 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 105 | 0x585fb4 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 106 | 0x585fb4 | (register, 0x40a8, 4) = subpiece((register, 0x4010, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x4010, 8), (const, 0x0, 4) | inferred |
| 107 | 0x585fb8 | (register, 0x105, 1) = int_less((const, 0x47f, 4), (unique, 0x79a00, 4)) | (register, 0x105, 1) | (const, 0x47f, 4), (unique, 0x79a00, 4) | inferred |
| 108 | 0x585fbc | if ((register, 0x105, 1)) goto (ram, 0x5860a4, 1) |  | (ram, 0x5860a4, 1), (register, 0x105, 1) | inferred |
| 109 | 0x585fbc | (unique, 0x10000257, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000257, 8) | (register, 0x40a0, 8) | inferred |
| 110 | 0x585fc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000150, 8) | exact |
| 111 | 0x585fc0 | (unique, 0x10000150, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000150, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x585fd0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x585fd0 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 114 | 0x585fd8 | (register, 0x4040, 4) = int_div((unique, 0x79a00, 4), (const, 0x480, 4)) | (register, 0x4040, 4) | (unique, 0x79a00, 4), (const, 0x480, 4) | inferred |
| 115 | 0x585fdc | (unique, 0x1000029f, 8) = (register, 0x40a0, 8) + (unique, 0x10000297, 8) | (unique, 0x1000029f, 8) | (register, 0x40a0, 8), (unique, 0x10000297, 8) | exact |
| 116 | 0x585fdc | (unique, 0x10000297, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000297, 8) | (register, 0x4008, 8) | inferred |
| 117 | 0x585fdc | (unique, 0x24100, 8) = cast((unique, 0x1000029f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000029f, 8) | inferred |
| 118 | 0x585fe0 | (unique, 0x4fd00, 4) = int_mult((register, 0x4040, 4), (const, 0x480, 4)) | (unique, 0x4fd00, 4) | (register, 0x4040, 4), (const, 0x480, 4) | inferred |
| 119 | 0x585fe0 | (register, 0x4010, 8) = int_zext((unique, 0x4fd00, 4)) | (register, 0x4010, 8) | (unique, 0x4fd00, 4) | inferred |
| 120 | 0x585fe4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 121 | 0x585fec | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x4010, 8), (unique, 0x23700, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4000, 8), (unique, 0x24100, 8),... | inferred |
| 122 | 0x585fec | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 123 | 0x585fec | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x18c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x18c, 4) | inferred |
| 124 | 0x585ff4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 125 | 0x585ff4 | if ((unique, 0x31600, 1)) goto (ram, 0x5860a4, 1) |  | (ram, 0x5860a4, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x585ff4 | (unique, 0x1000025f, 8) = copy((register, 0x40a0, 8)) | (unique, 0x1000025f, 8) | (register, 0x40a0, 8) | inferred |
| 127 | 0x585ff8 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 128 | 0x586000 | (unique, 0x100002af, 8) = (unique, 0x100002a7, 8) + (register, 0x40b8, 8) | (unique, 0x100002af, 8) | (unique, 0x100002a7, 8), (register, 0x40b8, 8) | exact |
| 129 | 0x586000 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 130 | 0x586000 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 131 | 0x586000 | (unique, 0x100002a7, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002a7, 8) | (unique, 0x24100, 8) | inferred |
| 132 | 0x586000 | (unique, 0xe300, 8) = cast((unique, 0x100002af, 8)) | (unique, 0xe300, 8) | (unique, 0x100002af, 8) | inferred |
| 133 | 0x586004 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xff00, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xff00, 4) | inferred |
| 134 | 0x586004 | (register, 0x4048, 4) = int_zext((unique, 0x4a900, 2)) | (register, 0x4048, 4) | (unique, 0x4a900, 2) | inferred |
| 135 | 0x58600c | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0xf801, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0xf801, 4) | inferred |
| 136 | 0x58600c | if ((unique, 0x1d00, 1)) goto (ram, 0x586028, 1) |  | (ram, 0x586028, 1), (unique, 0x1d00, 1) | inferred |
| 137 | 0x586010 | (register, 0x105, 1) = int_less((const, 0x7ff, 4), (unique, 0x24300, 4)) | (register, 0x105, 1) | (const, 0x7ff, 4), (unique, 0x24300, 4) | inferred |
| 138 | 0x586014 | if ((register, 0x105, 1)) goto (ram, 0x586028, 1) |  | (ram, 0x586028, 1), (register, 0x105, 1) | inferred |
| 139 | 0x586018 | (unique, 0x24300, 4) = int_and((register, 0x4048, 4), (const, 0xff, 4)) | (unique, 0x24300, 4) | (register, 0x4048, 4), (const, 0xff, 4) | inferred |
| 140 | 0x58601c | (unique, 0x78c00, 4) = (unique, 0x24300, 4) - (const, 0x8, 4) | (unique, 0x78c00, 4) | (unique, 0x24300, 4), (const, 0x8, 4) | exact |
| 141 | 0x586020 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0xf1, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0xf1, 4) | inferred |
| 142 | 0x586024 | if ((register, 0x105, 1)) goto (ram, 0x5860e0, 1) |  | (ram, 0x5860e0, 1), (register, 0x105, 1) | inferred |
| 143 | 0x586028 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x2, 8) | exact |
| 144 | 0x586030 | (unique, 0x1d00, 1) = int_less((unique, 0x23700, 8), (register, 0x4000, 8)) | (unique, 0x1d00, 1) | (unique, 0x23700, 8), (register, 0x4000, 8) | inferred |
| 145 | 0x586030 | if ((unique, 0x1d00, 1)) goto (ram, 0x586000, 1) |  | (ram, 0x586000, 1), (unique, 0x1d00, 1) | inferred |
| 146 | 0x586038 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x586038 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x586038 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000160, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000160, 8), (const, 0x8, 8) | inferred |
| 149 | 0x586040 | (ram, 0x322920, 8)((register, 0x40a8, 8)) |  | (ram, 0x322920, 8), (register, 0x40a8, 8) | inferred |
| 150 | 0x586040 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x205, 4) | inferred |
| 151 | 0x586048 | *((register, 0x40a8, 8)) = (const, 0x1014, 4) |  | (const, 0x1b1, 4), (register, 0x40a8, 8), (const, 0x1014, 4) | exact |
| 152 | 0x586048 | (register, 0x40a8, 8) = ptrsub((register, 0x40a8, 8), (const, 0x38, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x38, 8) | inferred |
| 153 | 0x58604c | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100002c7, 8) | exact |
| 154 | 0x58604c | (unique, 0x10000178, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000178, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 155 | 0x58604c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000178, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000178, 8), (const, 0xc, 8) | inferred |
| 156 | 0x58604c | (unique, 0x100002c7, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002c7, 8) | (unique, 0xcb00, 8) | inferred |
| 157 | 0x586058 | (ram, 0x320e40, 8)((unique, 0x49100, 4), (const, 0x1010, 4), (register, 0x40a8, 8)) |  | (ram, 0x320e40, 8), (unique, 0x49100, 4), (const, 0x1010, 4), (regi... | inferred |
| 158 | 0x586058 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x210, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x210, 4) | inferred |
| 159 | 0x58605c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 160 | 0x586064 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1012, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1012, 4) | inferred |
| 161 | 0x586068 | if ((register, 0x108, 1)) goto (ram, 0x5860a4, 1) |  | (ram, 0x5860a4, 1), (register, 0x108, 1) | inferred |
| 162 | 0x586078 | *((unique, 0xe300, 8)) = (const, 0xfffffffc, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0xfffffffc, 4) | exact |
| 163 | 0x586078 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24058, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24058, 8) | inferred |
| 164 | 0x58607c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 165 | 0x586088 | (unique, 0x1000027f, 8) = (register, 0x4000, 8) + (unique, 0x10000277, 8) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (unique, 0x10000277, 8) | exact |
| 166 | 0x586088 | (unique, 0x10000277, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000277, 8) | (register, 0x4008, 8) | inferred |
| 167 | 0x586088 | (unique, 0x24100, 8) = cast((unique, 0x1000027f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000027f, 8) | inferred |
| 168 | 0x58608c | (register, 0x4010, 8) = (register, 0x4010, 8) - (register, 0x4000, 8) | (register, 0x4010, 8) | (register, 0x4010, 8), (register, 0x4000, 8) | exact |
| 169 | 0x586094 | (ram, 0x31fff0, 8)((unique, 0x24100, 8), (const, 0x0, 4), (register, 0x4010, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x24100, 8), (const, 0x0, 4), (registe... | inferred |
| 170 | 0x586094 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1fb, 4) | inferred |
| 171 | 0x58609c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 172 | 0x58609c | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 173 | 0x58609c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000190, 8), (const, 0x36, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000190, 8), (const, 0x36, 8) | inferred |
| 174 | 0x5860a0 | (unique, 0x10000267, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000267, 8) | (register, 0x4010, 8) | inferred |
| 175 | 0x5860a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 176 | 0x5860a4 | (register, 0x40a0, 8) = phi((unique, 0x1000023f, 8), (unique, 0x10000247, 8), (unique, 0x1000024f, 8), (unique, 0x10000257, 8), (unique, 0x1000025f, 8), (unique, 0x10000267, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (unique, 0x1000023f, 8), (unique, 0x10000247, 8), (unique, 0x100002... | inferred |
| 177 | 0x5860a4 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 178 | 0x5860ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a0, 8) | exact |
| 179 | 0x5860ac | (unique, 0x100001a0, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x100001a0, 8) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 180 | 0x5860b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x5860b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 182 | 0x5860b4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 183 | 0x5860b4 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 184 | 0x5860b4 | (stack, 0xffffffffffffffbc, 4) = indirect((unique, 0x1000023b, 4), (const, 0x9b, 4)) | (stack, 0xffffffffffffffbc, 4) | (unique, 0x1000023b, 4), (const, 0x9b, 4) | inferred |
| 185 | 0x5860c0 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 186 | 0x5860c0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0x24060, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0x24060, 8) | inferred |
| 187 | 0x5860c4 | (register, 0x4000, 8) = copy((unique, 0x1000022a, 8)) | (register, 0x4000, 8) | (unique, 0x1000022a, 8) | inferred |
| 188 | 0x5860dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 189 | 0x5860e0 | (unique, 0x100002bf, 8) = (unique, 0x100002b7, 8) + (register, 0x40b8, 8) | (unique, 0x100002bf, 8) | (unique, 0x100002b7, 8), (register, 0x40b8, 8) | exact |
| 190 | 0x5860e0 | (unique, 0x100002b7, 8) = cast((unique, 0x24100, 8)) | (unique, 0x100002b7, 8) | (unique, 0x24100, 8) | inferred |
| 191 | 0x5860e0 | (unique, 0x24100, 8) = cast((unique, 0x100002bf, 8)) | (unique, 0x24100, 8) | (unique, 0x100002bf, 8) | inferred |
| 192 | 0x5860e4 | (register, 0x4010, 8) = (register, 0x4000, 8) - (register, 0x40b8, 8) | (register, 0x4010, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | exact |
| 193 | 0x5860ec | (ram, 0x328e30, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (re... | inferred |
| 194 | 0x5860ec | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1e2, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1e2, 4) | inferred |
| 195 | 0x5860f0 | (unique, 0x24100, 8) = (register, 0x4000, 8) + (register, 0x40a0, 8) | (unique, 0x24100, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | exact |
| 196 | 0x5860f4 | (register, 0x40a0, 8) = (unique, 0x24100, 8) - (register, 0x40b8, 8) | (register, 0x40a0, 8) | (unique, 0x24100, 8), (register, 0x40b8, 8) | exact |
| 197 | 0x5860f8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 198 | 0x5860fc | (unique, 0x1000023a, 1) = int_notequal((unique, 0x10000232, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 1) | (unique, 0x10000232, 8), (const, 0x0, 8) | inferred |
| 199 | 0x5860fc | if ((unique, 0x1000023a, 1)) goto (ram, 0x5860ac, 1) |  | (ram, 0x5860ac, 1), (unique, 0x1000023a, 1) | inferred |
| 200 | 0x5860fc | (unique, 0x1000022a, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)) | (unique, 0x1000022a, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 201 | 0x5860fc | (unique, 0x10000232, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 202 | 0x5860fc | (unique, 0x1000023b, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (unique, 0x1000023b, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x585e58\n0x585ea4"]
    BB1["Block 1\n0x585ea8\n0x585eac"]
    BB2["Block 2\n0x585eb0\n0x585eb8"]
    BB3["Block 3\n0x585ebc\n0x585ef4"]
    BB4["Block 4\n0x585ef8\n0x585efc"]
    BB5["Block 5\n0x585f04\n0x585f14"]
    BB6["Block 6\n0x585f18\n0x585f44"]
    BB7["Block 7\n0x586088\n0x5860a0"]
    BB8["Block 8\n0x585f48\n0x585f4c"]
    BB9["Block 9\n0x585f50\n0x585f58"]
    BB10["Block 10\n0x585f5c\n0x585f6c"]
    BB11["Block 11\n0x585f70\n0x585f78"]
    BB12["Block 12\n0x585f7c\n0x585f88"]
    BB13["Block 13\n0x585f8c\n0x585f90"]
    BB14["Block 14\n0x585f94\n0x585fa0"]
    BB15["Block 15\n0x585fa4\n0x585fb0"]
    BB16["Block 16\n0x585fb4\n0x585fbc"]
    BB17["Block 17\n0x585fc0\n0x585ff4"]
    BB18["Block 18\n0x585ff8\n0x585ffc"]
    BB19["Block 19\n0x586000\n0x58600c"]
    BB20["Block 20\n0x586010\n0x586014"]
    BB21["Block 21\n0x586018\n0x586024"]
    BB22["Block 22\n0x5860e0\n0x5860fc"]
    BB23["Block 23\n0x586028\n0x586030"]
    BB24["Block 24\n0x586038\n0x586068"]
    BB25["Block 25\n0x58606c\n0x586080"]
    BB26["Block 26\n0x5860a4\n0x5860a8"]
    BB27["Block 27\n0x5860fc\n0x5860fc"]
    BB28["Block 28\n0x5860ac\n0x5860c0"]
    BB29["Block 29\n0x5860c4\n0x5860dc"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB26
    BB4 -->|"branch false"| BB26
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB24
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB26
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB12
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB19
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x585e58 | 0x585ea4 | 0 | 2 |
| 1 | 0x585ea8 | 0x585eac | 1 | 2 |
| 2 | 0x585eb0 | 0x585eb8 | 1 | 2 |
| 3 | 0x585ebc | 0x585ef4 | 2 | 2 |
| 4 | 0x585ef8 | 0x585efc | 1 | 2 |
| 5 | 0x585f04 | 0x585f14 | 1 | 2 |
| 6 | 0x585f18 | 0x585f44 | 1 | 2 |
| 7 | 0x586088 | 0x5860a0 | 1 | 1 |
| 8 | 0x585f48 | 0x585f4c | 1 | 2 |
| 9 | 0x585f50 | 0x585f58 | 1 | 1 |
| 10 | 0x585f5c | 0x585f6c | 2 | 2 |
| 11 | 0x585f70 | 0x585f78 | 1 | 1 |
| 12 | 0x585f7c | 0x585f88 | 2 | 2 |
| 13 | 0x585f8c | 0x585f90 | 1 | 2 |
| 14 | 0x585f94 | 0x585fa0 | 1 | 2 |
| 15 | 0x585fa4 | 0x585fb0 | 3 | 2 |
| 16 | 0x585fb4 | 0x585fbc | 3 | 2 |
| 17 | 0x585fc0 | 0x585ff4 | 1 | 2 |
| 18 | 0x585ff8 | 0x585ffc | 1 | 1 |
| 19 | 0x586000 | 0x58600c | 2 | 2 |
| 20 | 0x586010 | 0x586014 | 1 | 2 |
| 21 | 0x586018 | 0x586024 | 1 | 2 |
| 22 | 0x5860e0 | 0x5860fc | 1 | 1 |
| 23 | 0x586028 | 0x586030 | 3 | 2 |
| 24 | 0x586038 | 0x586068 | 1 | 2 |
| 25 | 0x58606c | 0x586080 | 1 | 1 |
| 26 | 0x5860a4 | 0x5860a8 | 9 | 1 |
| 27 | 0x5860fc | 0x5860fc | 3 | 2 |
| 28 | 0x5860ac | 0x5860c0 | 1 | 1 |
| 29 | 0x5860c4 | 0x5860dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 33 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x585e58\n0x585ea7"]
    BB1["Block 1\n0x585ea8\n0x585eaf"]
    BB2["Block 2\n0x585eb0\n0x585ebb"]
    BB3["Block 3\n0x585ebc\n0x585ef7"]
    BB4["Block 4\n0x585ef8\n0x585eff"]
    BB5["Block 5\n0x585f00\n0x585f03"]
    BB6["Block 6\n0x585f04\n0x585f17"]
    BB7["Block 7\n0x585f18\n0x585f47"]
    BB8["Block 8\n0x585f48\n0x585f4f"]
    BB9["Block 9\n0x585f50\n0x585f5b"]
    BB10["Block 10\n0x585f5c\n0x585f6f"]
    BB11["Block 11\n0x585f70\n0x585f7b"]
    BB12["Block 12\n0x585f7c\n0x585f8b"]
    BB13["Block 13\n0x585f8c\n0x585f93"]
    BB14["Block 14\n0x585f94\n0x585fa3"]
    BB15["Block 15\n0x585fa4\n0x585fb3"]
    BB16["Block 16\n0x585fb4\n0x585fbf"]
    BB17["Block 17\n0x585fc0\n0x585ff7"]
    BB18["Block 18\n0x585ff8\n0x585fff"]
    BB19["Block 19\n0x586000\n0x58600f"]
    BB20["Block 20\n0x586010\n0x586017"]
    BB21["Block 21\n0x586018\n0x586027"]
    BB22["Block 22\n0x586028\n0x586033"]
    BB23["Block 23\n0x586034\n0x586037"]
    BB24["Block 24\n0x586038\n0x58606b"]
    BB25["Block 25\n0x58606c\n0x586083"]
    BB26["Block 26\n0x586084\n0x586087"]
    BB27["Block 27\n0x586088\n0x5860a3"]
    BB28["Block 28\n0x5860a4\n0x5860ab"]
    BB29["Block 29\n0x5860ac\n0x5860c3"]
    BB30["Block 30\n0x5860c4\n0x5860df"]
    BB31["Block 31\n0x5860e0\n0x5860ff"]
    BB32["Block 32\n0x586100\n0x586103"]
    BB0 -->|"CONDITIONAL JUMP"| BB28
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB28
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB28
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB28
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB27
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB12
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB28
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB28
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB19
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB28
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"CONDITIONAL JUMP"| BB29
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x585e58 | 0x585ea7 | 20 |
| 1 | 0x585ea8 | 0x585eaf | 2 |
| 2 | 0x585eb0 | 0x585ebb | 3 |
| 3 | 0x585ebc | 0x585ef7 | 15 |
| 4 | 0x585ef8 | 0x585eff | 2 |
| 5 | 0x585f00 | 0x585f03 | 1 |
| 6 | 0x585f04 | 0x585f17 | 5 |
| 7 | 0x585f18 | 0x585f47 | 12 |
| 8 | 0x585f48 | 0x585f4f | 2 |
| 9 | 0x585f50 | 0x585f5b | 3 |
| 10 | 0x585f5c | 0x585f6f | 5 |
| 11 | 0x585f70 | 0x585f7b | 3 |
| 12 | 0x585f7c | 0x585f8b | 4 |
| 13 | 0x585f8c | 0x585f93 | 2 |
| 14 | 0x585f94 | 0x585fa3 | 4 |
| 15 | 0x585fa4 | 0x585fb3 | 4 |
| 16 | 0x585fb4 | 0x585fbf | 3 |
| 17 | 0x585fc0 | 0x585ff7 | 14 |
| 18 | 0x585ff8 | 0x585fff | 2 |
| 19 | 0x586000 | 0x58600f | 4 |
| 20 | 0x586010 | 0x586017 | 2 |
| 21 | 0x586018 | 0x586027 | 4 |
| 22 | 0x586028 | 0x586033 | 3 |
| 23 | 0x586034 | 0x586037 | 1 |
| 24 | 0x586038 | 0x58606b | 13 |
| 25 | 0x58606c | 0x586083 | 6 |
| 26 | 0x586084 | 0x586087 | 1 |
| 27 | 0x586088 | 0x5860a3 | 7 |
| 28 | 0x5860a4 | 0x5860ab | 2 |
| 29 | 0x5860ac | 0x5860c3 | 6 |
| 30 | 0x5860c4 | 0x5860df | 7 |
| 31 | 0x5860e0 | 0x5860ff | 8 |
| 32 | 0x586100 | 0x586103 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 1 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 10 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 19 | 23 |
| 5 | 24 |
| 24 | 25 |
| 0 | 26 |
| 0 | 27 |
| 27 | 28 |
| 27 | 29 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pBuf | void * |
| parameter | dwSize | ulong |
| parameter | this | CAEStreamingChannel * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x322920, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| call_arg | callee: (ram, 0x320e40, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x328e30, 8) |

## Call Graph

```mermaid
flowchart LR
    FillBuffer["FillBuffer"]
    Service_caller["Service"]
    Service_caller --> FillBuffer
    PrepareStream_caller["PrepareStream"]
    PrepareStream_caller --> FillBuffer
    None_callee[""]
    FillBuffer --->|"indirect"| None_callee
    None_callee[""]
    FillBuffer --->|"indirect"| None_callee
    None_callee[""]
    FillBuffer --->|"indirect"| None_callee
    None_callee[""]
    FillBuffer --->|"indirect"| None_callee
    None_callee[""]
    FillBuffer --->|"indirect"| None_callee
    None_callee[""]
    FillBuffer --->|"indirect"| None_callee
    None_callee[""]
    FillBuffer --->|"indirect"| None_callee
    ObtainSource_callee["ObtainSource"]
    FillBuffer -->|"call"| ObtainSource_callee
    alGetSourcei_callee["alGetSourcei"]
    FillBuffer -->|"call"| alGetSourcei_callee
    memset_callee["memset"]
    FillBuffer -->|"call"| memset_callee
    None_callee[""]
    FillBuffer --->|"indirect"| None_callee
    memmove_callee["memmove"]
    FillBuffer -->|"call"| memmove_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAEStreamingChannel` | `0x586240` |
| `PrepareStream` | `CAEStreamingChannel` | `0x585c10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x585e98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x585ecc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x585ee8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x585f24` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x585f3c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x585f58` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x585fec` | Yes | No |  |
| `ObtainSource` | `OALSource` | `0x322920` | `0x586040` | No | Yes | ObtainSource |
| `alGetSourcei` | `—` | `0x320e40` | `0x586058` | No | Yes | alGetSourcei |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x586094` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5860b4` | Yes | No |  |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x5860ec` | No | Yes | memmove |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876ea8` | — | — | INDIRECTION | No | Yes |
| `0x8c9718` | — | — | DATA | No | Yes |
| `0x585d34` | CAEStreamingChannel::PrepareStream | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586488` | CAEStreamingChannel::Service | CAEStreamingChannel | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CAEStreamingChannel::FillBuffer | CAEStreamingChannel | WRITE | Yes | Yes |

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
