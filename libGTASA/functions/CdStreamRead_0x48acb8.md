# Function: `CdStreamRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48acb8` |
| **Signature** | `int CdStreamRead(int cid, void * pBuffer, uint posn, uint size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 50 |
| **Body Range** | `0x48acb8` .. `0x48ad7f` |

## Function Metadata

**Comment:**

eecdstream_osw.cpp:175
DWARF DIE: 444102
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x48acb8
 * Signature: int CdStreamRead(int cid, void * pBuffer, uint posn, uint size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: OS_SemaphorePost @ 0x32e800 | (global)
 * TYPE: CdStreamReadInfo * | CdStreamReadInfo
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: void * | void
 */

/* eecdstream_osw.cpp:175
   DWARF DIE: 444102
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int CdStreamRead(int cid,void *pBuffer,uint posn,uint size)

{
  int iVar1;
  CdStreamReadInfo *pCVar2;
  CdStreamReadInfo *pCVar3;
  
                    /* Unresolved local var: CdStreamReadInfo * pReadInfo@[???]
                       Unresolved local var: int rtn@[???]
                       Unresolved local var: OSFile hFile@[???] */
  pCVar2 = gpReadInfo;
  lastPosnRead = size + posn;
  gpReadInfo[cid].hImgFile = gImgHandleArray[posn >> 0x18];
  if (pCVar2[cid].size != 0) {
    return 0;
  }
  if (pCVar2[cid].loading != '\0') {
    return 0;
  }
  pCVar3 = pCVar2 + cid;
                    /* Begin: inline void AddToQueue(Queue * pQ, int value) */
  pCVar3->error = 0;
  pCVar3->posn = posn & 0xffffff;
  pCVar2[cid].size = size;
  pCVar3->pBuffer = pBuffer;
  pCVar3->sync = '\0';
  gChannelRequestQ.pMem[gChannelRequestQ.last] = cid;
  iVar1 = 0;
  if (gChannelRequestQ.size != 0) {
    iVar1 = (gChannelRequestQ.last + 1) / gChannelRequestQ.size;
  }
  gChannelRequestQ.last = (gChannelRequestQ.last + 1) - iVar1 * gChannelRequestQ.size;
  OS_SemaphorePost(cdSemaphore);
  return 1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x48acb8` | **COPY** | `(unique, 0x100000b8, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 1 | `0x48acc0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x4010, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 2 | `0x48accc` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3 | `0x48accc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x48accc` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(const, 0x0, 8), (const, 0x9eaa40, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x48accc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000010, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x48acd0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4018, 4), (register, 0x4010, 4)` | Integer addition |
| 7 | `0x48ace0` | **INT_SEXT** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x48ace0` | **INT_SEXT** | `(unique, 0x10000048, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x48ace4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8)` | Store value to memory address |
| 10 | `0x48ace4` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x48ace4` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x48ace4` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x48ace4` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x48ace4` | **INDIRECT** | `(ram, 0x9eab40, 4)` | `(unique, 0x23d00, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x48ace4` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x48ace4` | **PTRADD** | `(unique, 0x10000050, 8)` | `(ram, 0x9eaa18, 8), (unique, 0x10000040, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x48ace4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x48ace8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 19 | `0x48ace8` | **PTRADD** | `(unique, 0x10000060, 8)` | `(unique, 0x100000b8, 8), (unique, 0x10000048, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x48ace8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10000060, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x48acec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x48acec` | **CBRANCH** | `` | `(ram, 0x48acf8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x48acf4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 24 | `0x48acf4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 25 | `0x48acf4` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 26 | `0x48acf4` | **COPY** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8)` | Direct copy/assignment of a value |
| 27 | `0x48acf4` | **COPY** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4)` | Direct copy/assignment of a value |
| 28 | `0x48acf4` | **COPY** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4)` | Direct copy/assignment of a value |
| 29 | `0x48acf4` | **COPY** | `(ram, 0x9eab40, 4)` | `(ram, 0x9eab40, 4)` | Direct copy/assignment of a value |
| 30 | `0x48acf4` | **COPY** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8)` | Direct copy/assignment of a value |
| 31 | `0x48acf8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 32 | `0x48acf8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 33 | `0x48ad04` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x48ad04` | **PTRADD** | `(unique, 0x10000078, 8)` | `(unique, 0x100000b8, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x48ad04` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000078, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x48ad08` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 37 | `0x48ad08` | **CBRANCH** | `` | `(ram, 0x48ad14, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x48ad10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 39 | `0x48ad10` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 40 | `0x48ad10` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 41 | `0x48ad10` | **COPY** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8)` | Direct copy/assignment of a value |
| 42 | `0x48ad10` | **COPY** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4)` | Direct copy/assignment of a value |
| 43 | `0x48ad10` | **COPY** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4)` | Direct copy/assignment of a value |
| 44 | `0x48ad10` | **COPY** | `(ram, 0x9eab40, 4)` | `(ram, 0x9eab40, 4)` | Direct copy/assignment of a value |
| 45 | `0x48ad10` | **COPY** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8)` | Direct copy/assignment of a value |
| 46 | `0x48ad20` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4010, 4), (const, 0xffffff, 4)` | Bitwise AND |
| 47 | `0x48ad24` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x100000b8, 8), (register, 0x4050, 8), (const, 0x30, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x48ad30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 49 | `0x48ad30` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x48ad30` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x48ad30` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x48ad30` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x48ad30` | **INDIRECT** | `(ram, 0x9eab40, 4)` | `(ram, 0x9eab40, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x48ad30` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x48ad30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x48ad34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 57 | `0x48ad34` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x48ad34` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x48ad34` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x48ad34` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x48ad34` | **INDIRECT** | `(ram, 0x9eab40, 4)` | `(ram, 0x9eab40, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x48ad34` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x48ad34` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x48ad38` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4018, 4)` | Store value to memory address |
| 65 | `0x48ad38` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x48ad38` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x48ad38` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x48ad38` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x48ad38` | **INDIRECT** | `(ram, 0x9eab40, 4)` | `(ram, 0x9eab40, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x48ad38` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x48ad3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 72 | `0x48ad3c` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x48ad3c` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x48ad3c` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x48ad3c` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x48ad3c` | **INDIRECT** | `(ram, 0x9eab40, 4)` | `(ram, 0x9eab40, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x48ad3c` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x48ad3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x48ad40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x48ad40` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x48ad40` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x48ad40` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x48ad40` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x48ad40` | **INDIRECT** | `(ram, 0x9eab40, 4)` | `(ram, 0x9eab40, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x48ad40` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x48ad40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x48ad48` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0x9eaa2c, 4)` | Sign-extend integer to a larger bit-width |
| 88 | `0x48ad50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 89 | `0x48ad50` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x48ad50` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x48ad50` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x48ad50` | **INDIRECT** | `(ram, 0x9eab40, 4)` | `(ram, 0x9eab40, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x48ad50` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x48ad50` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9eaa20, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x48ad5c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0x9eaa2c, 4), (const, 0x1, 4)` | Integer addition |
| 96 | `0x48ad64` | **COPY** | `(unique, 0x6bf00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x48ad64` | **INT_NOTEQUAL** | `(unique, 0x6c000, 1)` | `(ram, 0x9eaa30, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 98 | `0x48ad64` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x6c000, 1)` | Conditional branch based on boolean condition |
| 99 | `0x48ad64` | **INT_SDIV** | `(unique, 0x6bf00, 4)` | `(unique, 0x22f00, 4), (ram, 0x9eaa30, 4)` | Signed integer division |
| 100 | `0x48ad64` | **MULTIEQUAL** | `(unique, 0x6bf00, 4)` | `(unique, 0x6bf00, 4), (unique, 0x6bf00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x48ad68` | **INT_MULT** | `(unique, 0x55500, 4)` | `(unique, 0x6bf00, 4), (ram, 0x9eaa30, 4)` | Integer multiplication |
| 102 | `0x48ad68` | **INT_SUB** | `(unique, 0x55700, 4)` | `(unique, 0x22f00, 4), (unique, 0x55500, 4)` | Integer subtraction |
| 103 | `0x48ad70` | **CALL** | `` | `(ram, 0x32e800, 8), (ram, 0x9eaa08, 8)` | Direct function call |
| 104 | `0x48ad70` | **INDIRECT** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x48ad70` | **INDIRECT** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x48ad70` | **INDIRECT** | `(ram, 0x9eaa2c, 4)` | `(unique, 0x55700, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x48ad70` | **INDIRECT** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x48ad70` | **INDIRECT** | `(ram, 0x9eab40, 4)` | `(ram, 0x9eab40, 4), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x48ad70` | **INDIRECT** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x48ad7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 111 | `0x48ad7c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 112 | `0x48ad7c` | **COPY** | `(ram, 0x9eaa18, 8)` | `(ram, 0x9eaa18, 8)` | Direct copy/assignment of a value |
| 113 | `0x48ad7c` | **COPY** | `(ram, 0x9eaa20, 8)` | `(ram, 0x9eaa20, 8)` | Direct copy/assignment of a value |
| 114 | `0x48ad7c` | **COPY** | `(ram, 0x9eaa2c, 4)` | `(ram, 0x9eaa2c, 4)` | Direct copy/assignment of a value |
| 115 | `0x48ad7c` | **COPY** | `(ram, 0x9eaa30, 4)` | `(ram, 0x9eaa30, 4)` | Direct copy/assignment of a value |
| 116 | `0x48ad7c` | **COPY** | `(ram, 0x9eab40, 4)` | `(ram, 0x9eab40, 4)` | Direct copy/assignment of a value |
| 117 | `0x48ad7c` | **COPY** | `(ram, 0x9eaa08, 8)` | `(ram, 0x9eaa08, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| INT_AND | Bitwise AND |
| INT_SDIV | Signed integer division |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_MULT | Integer multiplication |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4048, 8) | ? | — | 298 | 302 | 4 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 127 | 149 | 22 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 122 | 149 | 27 |
| iVar1 | (unique, 0x6bf00, 4) | ? | — | 125 | 149 | 24 |
| pCVar2 | (unique, 0x100000b8, 8) | ? | — | 293 | 306 | 13 |
| cid | (register, 0x4000, 4) | ? | — | 107 | 305 | 198 |
| posn | (register, 0x4010, 4) | ? | — | 2 | 71 | 69 |
| pBuffer | (register, 0x4008, 8) | ? | — | 91 | 91 | 0 |
| size | (register, 0x4018, 4) | ? | — | 21 | 89 | 68 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cid | int | 1 |
| posn | uint | 1 |
| pBuffer | void * | 1 |
| size | uint | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| cid | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x6bf00, 4) | 0x48ad64 | INT_MULT@0x48ad68 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 26

## Decompiler AST

Nodes: 244 | Edges: 243

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x48acb8 | — |
| block_1 | BlockNode | B1 | 0x48acf8 | — |
| block_2 | BlockNode | B2 | 0x48ad14 | — |
| block_3 | BlockNode | B3 | 0x48ad64 | — |
| block_4 | BlockNode | B4 | 0x48ad64 | — |
| block_5 | BlockNode | B5 | 0x48ad0c | — |
| block_6 | BlockNode | B6 | 0x48acf0 | — |
| stmt_0 | StmtNode | assignment | 0x48acb8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000b8, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x48acc0 | 1 |
| expr_3 | ExprNode | (unique, 0x50c00, 4) (register, 0x4010, 4), (const, 0x18, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x48accc | 2 |
| expr_5 | ExprNode | (unique, 0xab00, 8) (unique, 0x50c00, 4) | — | — |
| stmt_6 | StmtNode | load | 0x48accc | 3 |
| expr_7 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x48accc | 4 |
| expr_9 | ExprNode | (unique, 0x10000010, 8) (const, 0x0, 8), (const, 0x9eaa40, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x48accc | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000010, 8), (unique, 0xab00, 8), (const, 0x8... | — | — |
| stmt_12 | StmtNode | assignment | 0x48acd0 | 6 |
| expr_13 | ExprNode | (unique, 0x23d00, 4) (register, 0x4018, 4), (register, 0x4010, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x48ace0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x48ace0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000048, 8) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | store | 0x48ace4 | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x48ace4 | 10 |
| expr_21 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x48ace4 | 11 |
| expr_23 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x48ace4 | 12 |
| expr_25 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x48ace4 | 13 |
| expr_27 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x48ace4 | 14 |
| expr_29 | ExprNode | (ram, 0x9eab40, 4) (unique, 0x23d00, 4), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x48ace4 | 15 |
| expr_31 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x48ace4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000050, 8) (ram, 0x9eaa18, 8), (unique, 0x10000040, 8), (const, ... | — | — |
| stmt_34 | StmtNode | assignment | 0x48ace4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000050, 8), (const, 0x28, 8) | — | — |
| stmt_36 | StmtNode | load | 0x48ace8 | 18 |
| expr_37 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x48ace8 | 19 |
| expr_39 | ExprNode | (unique, 0x10000060, 8) (unique, 0x100000b8, 8), (unique, 0x10000048, 8), (co... | — | — |
| stmt_40 | StmtNode | assignment | 0x48ace8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x10000060, 8), (const, 0x4, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x48acec | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (unique, 0x49300, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x48acec | 22 |
| expr_45 | ExprNode | None (ram, 0x48acf8, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | return | 0x48acf4 | 23 |
| expr_47 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x48acf4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x48acf4 | 25 |
| expr_51 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x48acf4 | 26 |
| expr_53 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x48acf4 | 27 |
| expr_55 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x48acf4 | 28 |
| expr_57 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x48acf4 | 29 |
| expr_59 | ExprNode | (ram, 0x9eab40, 4) (ram, 0x9eab40, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x48acf4 | 30 |
| expr_61 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x48acf8 | 31 |
| expr_63 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x48acf8 | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | load | 0x48ad04 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x48ad04 | 34 |
| expr_69 | ExprNode | (unique, 0x10000078, 8) (unique, 0x100000b8, 8), (register, 0x4050, 8), (cons... | — | — |
| stmt_70 | StmtNode | assignment | 0x48ad04 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000078, 8), (const, 0x12, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x48ad08 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x48ad08 | 37 |
| expr_75 | ExprNode | None (ram, 0x48ad14, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | return | 0x48ad10 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x48ad10 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x48ad10 | 40 |
| expr_81 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x48ad10 | 41 |
| expr_83 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x48ad10 | 42 |
| expr_85 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x48ad10 | 43 |
| expr_87 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x48ad10 | 44 |
| expr_89 | ExprNode | (ram, 0x9eab40, 4) (ram, 0x9eab40, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x48ad10 | 45 |
| expr_91 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x48ad20 | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (register, 0x4010, 4), (const, 0xffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x48ad24 | 47 |
| expr_95 | ExprNode | (register, 0x4048, 8) (unique, 0x100000b8, 8), (register, 0x4050, 8), (const,... | — | — |
| stmt_96 | StmtNode | store | 0x48ad30 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x48ad30 | 49 |
| expr_99 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x55, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x48ad30 | 50 |
| expr_101 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x55, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x48ad30 | 51 |
| expr_103 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0x55, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x48ad30 | 52 |
| expr_105 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x55, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x48ad30 | 53 |
| expr_107 | ExprNode | (ram, 0x9eab40, 4) (ram, 0x9eab40, 4), (const, 0x55, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x48ad30 | 54 |
| expr_109 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x55, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x48ad30 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_112 | StmtNode | store | 0x48ad34 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x24300, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x48ad34 | 57 |
| expr_115 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x57, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x48ad34 | 58 |
| expr_117 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x57, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x48ad34 | 59 |
| expr_119 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0x57, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x48ad34 | 60 |
| expr_121 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x57, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x48ad34 | 61 |
| expr_123 | ExprNode | (ram, 0x9eab40, 4) (ram, 0x9eab40, 4), (const, 0x57, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x48ad34 | 62 |
| expr_125 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x57, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x48ad34 | 63 |
| expr_127 | ExprNode | (unique, 0x10000098, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x48ad38 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4018, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x48ad38 | 65 |
| expr_131 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x59, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x48ad38 | 66 |
| expr_133 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x59, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x48ad38 | 67 |
| expr_135 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0x59, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x48ad38 | 68 |
| expr_137 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x59, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x48ad38 | 69 |
| expr_139 | ExprNode | (ram, 0x9eab40, 4) (ram, 0x9eab40, 4), (const, 0x59, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x48ad38 | 70 |
| expr_141 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x59, 4) | — | — |
| stmt_142 | StmtNode | store | 0x48ad3c | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x48ad3c | 72 |
| expr_145 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x5b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x48ad3c | 73 |
| expr_147 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x5b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x48ad3c | 74 |
| expr_149 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0x5b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x48ad3c | 75 |
| expr_151 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x5b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x48ad3c | 76 |
| expr_153 | ExprNode | (ram, 0x9eab40, 4) (ram, 0x9eab40, 4), (const, 0x5b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x48ad3c | 77 |
| expr_155 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x5b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x48ad3c | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | store | 0x48ad40 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x48ad40 | 80 |
| expr_161 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x5f, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x48ad40 | 81 |
| expr_163 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x5f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x48ad40 | 82 |
| expr_165 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4), (const, 0x5f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x48ad40 | 83 |
| expr_167 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x5f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x48ad40 | 84 |
| expr_169 | ExprNode | (ram, 0x9eab40, 4) (ram, 0x9eab40, 4), (const, 0x5f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x48ad40 | 85 |
| expr_171 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x5f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x48ad40 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x11, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x48ad48 | 87 |
| expr_175 | ExprNode | (register, 0x4048, 8) (ram, 0x9eaa2c, 4) | — | — |
| stmt_176 | StmtNode | store | 0x48ad50 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x48ad50 | 89 |
| expr_179 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x6b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x48ad50 | 90 |
| expr_181 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x6b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x48ad50 | 91 |
| expr_183 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x6b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x48ad50 | 92 |
| expr_185 | ExprNode | (ram, 0x9eab40, 4) (ram, 0x9eab40, 4), (const, 0x6b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x48ad50 | 93 |
| expr_187 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x6b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x48ad50 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (ram, 0x9eaa20, 8), (register, 0x4048, 8), (const, 0x4, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x48ad5c | 95 |
| expr_191 | ExprNode | (unique, 0x22f00, 4) (ram, 0x9eaa2c, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x48ad64 | 96 |
| expr_193 | ExprNode | (unique, 0x6bf00, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x48ad64 | 97 |
| expr_195 | ExprNode | (unique, 0x6c000, 1) (ram, 0x9eaa30, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x48ad64 | 98 |
| expr_197 | ExprNode | None (const, 0x2, 1), (unique, 0x6c000, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x48ad64 | 99 |
| expr_199 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x22f00, 4), (ram, 0x9eaa30, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x48ad64 | 100 |
| expr_201 | ExprNode | (unique, 0x6bf00, 4) (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x48ad68 | 101 |
| expr_203 | ExprNode | (unique, 0x55500, 4) (unique, 0x6bf00, 4), (ram, 0x9eaa30, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x48ad68 | 102 |
| expr_205 | ExprNode | (unique, 0x55700, 4) (unique, 0x22f00, 4), (unique, 0x55500, 4) | — | — |
| stmt_206 | StmtNode | call | 0x48ad70 | 103 |
| expr_207 | ExprNode | None (ram, 0x32e800, 8), (ram, 0x9eaa08, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x48ad70 | 104 |
| expr_209 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8), (const, 0x85, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x48ad70 | 105 |
| expr_211 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8), (const, 0x85, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x48ad70 | 106 |
| expr_213 | ExprNode | (ram, 0x9eaa2c, 4) (unique, 0x55700, 4), (const, 0x85, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x48ad70 | 107 |
| expr_215 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4), (const, 0x85, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x48ad70 | 108 |
| expr_217 | ExprNode | (ram, 0x9eab40, 4) (ram, 0x9eab40, 4), (const, 0x85, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x48ad70 | 109 |
| expr_219 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8), (const, 0x85, 4) | — | — |
| stmt_220 | StmtNode | return | 0x48ad7c | 110 |
| expr_221 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x48ad7c | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x48ad7c | 112 |
| expr_225 | ExprNode | (ram, 0x9eaa18, 8) (ram, 0x9eaa18, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x48ad7c | 113 |
| expr_227 | ExprNode | (ram, 0x9eaa20, 8) (ram, 0x9eaa20, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x48ad7c | 114 |
| expr_229 | ExprNode | (ram, 0x9eaa2c, 4) (ram, 0x9eaa2c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x48ad7c | 115 |
| expr_231 | ExprNode | (ram, 0x9eaa30, 4) (ram, 0x9eaa30, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x48ad7c | 116 |
| expr_233 | ExprNode | (ram, 0x9eab40, 4) (ram, 0x9eab40, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x48ad7c | 117 |
| expr_235 | ExprNode | (ram, 0x9eaa08, 8) (ram, 0x9eaa08, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x48acb8 | (unique, 0x100000b8, 8) = copy((ram, 0x9eaa18, 8)) | (unique, 0x100000b8, 8) | (ram, 0x9eaa18, 8) | inferred |
| 1 | 0x48acc0 | (unique, 0x50c00, 4) = int_right((register, 0x4010, 4), (const, 0x18, 4)) | (unique, 0x50c00, 4) | (register, 0x4010, 4), (const, 0x18, 4) | inferred |
| 2 | 0x48accc | (unique, 0xab00, 8) = int_zext((unique, 0x50c00, 4)) | (unique, 0xab00, 8) | (unique, 0x50c00, 4) | inferred |
| 3 | 0x48accc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x48accc | (unique, 0x10000010, 8) = ptrsub((const, 0x0, 8), (const, 0x9eaa40, 8)) | (unique, 0x10000010, 8) | (const, 0x0, 8), (const, 0x9eaa40, 8) | inferred |
| 5 | 0x48accc | (unique, 0xe300, 8) = ptradd((unique, 0x10000010, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000010, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 6 | 0x48acd0 | (unique, 0x23d00, 4) = (register, 0x4018, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (register, 0x4018, 4), (register, 0x4010, 4) | exact |
| 7 | 0x48ace0 | (unique, 0x10000040, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000040, 8) | (register, 0x4000, 4) | inferred |
| 8 | 0x48ace0 | (unique, 0x10000048, 8) = int_sext((register, 0x4000, 4)) | (unique, 0x10000048, 8) | (register, 0x4000, 4) | inferred |
| 9 | 0x48ace4 | *((unique, 0xc200, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4058, 8) | exact |
| 10 | 0x48ace4 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x24, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x24, 4) | inferred |
| 11 | 0x48ace4 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x24, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x24, 4) | inferred |
| 12 | 0x48ace4 | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0x24, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0x24, 4) | inferred |
| 13 | 0x48ace4 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x24, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x24, 4) | inferred |
| 14 | 0x48ace4 | (ram, 0x9eab40, 4) = indirect((unique, 0x23d00, 4), (const, 0x24, 4)) | (ram, 0x9eab40, 4) | (unique, 0x23d00, 4), (const, 0x24, 4) | inferred |
| 15 | 0x48ace4 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x24, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x24, 4) | inferred |
| 16 | 0x48ace4 | (unique, 0x10000050, 8) = ptradd((ram, 0x9eaa18, 8), (unique, 0x10000040, 8), (const, 0x30, 8)) | (unique, 0x10000050, 8) | (ram, 0x9eaa18, 8), (unique, 0x10000040, 8), (const, 0x30, 8) | inferred |
| 17 | 0x48ace4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000050, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000050, 8), (const, 0x28, 8) | inferred |
| 18 | 0x48ace8 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 19 | 0x48ace8 | (unique, 0x10000060, 8) = ptradd((unique, 0x100000b8, 8), (unique, 0x10000048, 8), (const, 0x30, 8)) | (unique, 0x10000060, 8) | (unique, 0x100000b8, 8), (unique, 0x10000048, 8), (const, 0x30, 8) | inferred |
| 20 | 0x48ace8 | (register, 0x4040, 8) = ptrsub((unique, 0x10000060, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000060, 8), (const, 0x4, 8) | inferred |
| 21 | 0x48acec | (unique, 0x31500, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 22 | 0x48acec | if ((unique, 0x31500, 1)) goto (ram, 0x48acf8, 1) |  | (ram, 0x48acf8, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x48acf4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 24 | 0x48acf4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 25 | 0x48acf4 | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |
| 26 | 0x48acf4 | (ram, 0x9eaa20, 8) = copy((ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8) | inferred |
| 27 | 0x48acf4 | (ram, 0x9eaa2c, 4) = copy((ram, 0x9eaa2c, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4) | inferred |
| 28 | 0x48acf4 | (ram, 0x9eaa30, 4) = copy((ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4) | inferred |
| 29 | 0x48acf4 | (ram, 0x9eab40, 4) = copy((ram, 0x9eab40, 4)) | (ram, 0x9eab40, 4) | (ram, 0x9eab40, 4) | inferred |
| 30 | 0x48acf4 | (ram, 0x9eaa08, 8) = copy((ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8) | inferred |
| 31 | 0x48acf8 | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 32 | 0x48acf8 | (register, 0x4050, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4050, 8) | (register, 0x4000, 4) | inferred |
| 33 | 0x48ad04 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x48ad04 | (unique, 0x10000078, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x10000078, 8) | (unique, 0x100000b8, 8), (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 35 | 0x48ad04 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x12, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000078, 8), (const, 0x12, 8) | inferred |
| 36 | 0x48ad08 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x48ad08 | if ((unique, 0x31500, 1)) goto (ram, 0x48ad14, 1) |  | (ram, 0x48ad14, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x48ad10 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 39 | 0x48ad10 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 40 | 0x48ad10 | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |
| 41 | 0x48ad10 | (ram, 0x9eaa20, 8) = copy((ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8) | inferred |
| 42 | 0x48ad10 | (ram, 0x9eaa2c, 4) = copy((ram, 0x9eaa2c, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4) | inferred |
| 43 | 0x48ad10 | (ram, 0x9eaa30, 4) = copy((ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4) | inferred |
| 44 | 0x48ad10 | (ram, 0x9eab40, 4) = copy((ram, 0x9eab40, 4)) | (ram, 0x9eab40, 4) | (ram, 0x9eab40, 4) | inferred |
| 45 | 0x48ad10 | (ram, 0x9eaa08, 8) = copy((ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8) | inferred |
| 46 | 0x48ad20 | (unique, 0x24300, 4) = int_and((register, 0x4010, 4), (const, 0xffffff, 4)) | (unique, 0x24300, 4) | (register, 0x4010, 4), (const, 0xffffff, 4) | inferred |
| 47 | 0x48ad24 | (register, 0x4048, 8) = ptradd((unique, 0x100000b8, 8), (register, 0x4050, 8), (const, 0x30, 8)) | (register, 0x4048, 8) | (unique, 0x100000b8, 8), (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 48 | 0x48ad30 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 49 | 0x48ad30 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x55, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x55, 4) | inferred |
| 50 | 0x48ad30 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x55, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x55, 4) | inferred |
| 51 | 0x48ad30 | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0x55, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0x55, 4) | inferred |
| 52 | 0x48ad30 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x55, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x55, 4) | inferred |
| 53 | 0x48ad30 | (ram, 0x9eab40, 4) = indirect((ram, 0x9eab40, 4), (const, 0x55, 4)) | (ram, 0x9eab40, 4) | (ram, 0x9eab40, 4), (const, 0x55, 4) | inferred |
| 54 | 0x48ad30 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x55, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x55, 4) | inferred |
| 55 | 0x48ad30 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 56 | 0x48ad34 | *((unique, 0x10000098, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0x10000098, 8), (unique, 0x24300, 4) | exact |
| 57 | 0x48ad34 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x57, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x57, 4) | inferred |
| 58 | 0x48ad34 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x57, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x57, 4) | inferred |
| 59 | 0x48ad34 | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0x57, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0x57, 4) | inferred |
| 60 | 0x48ad34 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x57, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x57, 4) | inferred |
| 61 | 0x48ad34 | (ram, 0x9eab40, 4) = indirect((ram, 0x9eab40, 4), (const, 0x57, 4)) | (ram, 0x9eab40, 4) | (ram, 0x9eab40, 4), (const, 0x57, 4) | inferred |
| 62 | 0x48ad34 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x57, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x57, 4) | inferred |
| 63 | 0x48ad34 | (unique, 0x10000098, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 64 | 0x48ad38 | *((register, 0x4040, 8)) = (register, 0x4018, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4018, 4) | exact |
| 65 | 0x48ad38 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x59, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x59, 4) | inferred |
| 66 | 0x48ad38 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x59, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x59, 4) | inferred |
| 67 | 0x48ad38 | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0x59, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0x59, 4) | inferred |
| 68 | 0x48ad38 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x59, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x59, 4) | inferred |
| 69 | 0x48ad38 | (ram, 0x9eab40, 4) = indirect((ram, 0x9eab40, 4), (const, 0x59, 4)) | (ram, 0x9eab40, 4) | (ram, 0x9eab40, 4), (const, 0x59, 4) | inferred |
| 70 | 0x48ad38 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x59, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x59, 4) | inferred |
| 71 | 0x48ad3c | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 72 | 0x48ad3c | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x5b, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x5b, 4) | inferred |
| 73 | 0x48ad3c | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x5b, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x5b, 4) | inferred |
| 74 | 0x48ad3c | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0x5b, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0x5b, 4) | inferred |
| 75 | 0x48ad3c | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x5b, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x5b, 4) | inferred |
| 76 | 0x48ad3c | (ram, 0x9eab40, 4) = indirect((ram, 0x9eab40, 4), (const, 0x5b, 4)) | (ram, 0x9eab40, 4) | (ram, 0x9eab40, 4), (const, 0x5b, 4) | inferred |
| 77 | 0x48ad3c | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x5b, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x5b, 4) | inferred |
| 78 | 0x48ad3c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 79 | 0x48ad40 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 80 | 0x48ad40 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x5f, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x5f, 4) | inferred |
| 81 | 0x48ad40 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x5f, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x5f, 4) | inferred |
| 82 | 0x48ad40 | (ram, 0x9eaa2c, 4) = indirect((ram, 0x9eaa2c, 4), (const, 0x5f, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4), (const, 0x5f, 4) | inferred |
| 83 | 0x48ad40 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x5f, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x5f, 4) | inferred |
| 84 | 0x48ad40 | (ram, 0x9eab40, 4) = indirect((ram, 0x9eab40, 4), (const, 0x5f, 4)) | (ram, 0x9eab40, 4) | (ram, 0x9eab40, 4), (const, 0x5f, 4) | inferred |
| 85 | 0x48ad40 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x5f, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x5f, 4) | inferred |
| 86 | 0x48ad40 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x11, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x11, 8) | inferred |
| 87 | 0x48ad48 | (register, 0x4048, 8) = int_sext((ram, 0x9eaa2c, 4)) | (register, 0x4048, 8) | (ram, 0x9eaa2c, 4) | inferred |
| 88 | 0x48ad50 | *((unique, 0xe300, 8)) = (register, 0x4000, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4) | exact |
| 89 | 0x48ad50 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x6b, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x6b, 4) | inferred |
| 90 | 0x48ad50 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x6b, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x6b, 4) | inferred |
| 91 | 0x48ad50 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x6b, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x6b, 4) | inferred |
| 92 | 0x48ad50 | (ram, 0x9eab40, 4) = indirect((ram, 0x9eab40, 4), (const, 0x6b, 4)) | (ram, 0x9eab40, 4) | (ram, 0x9eab40, 4), (const, 0x6b, 4) | inferred |
| 93 | 0x48ad50 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x6b, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x6b, 4) | inferred |
| 94 | 0x48ad50 | (unique, 0xe300, 8) = ptradd((ram, 0x9eaa20, 8), (register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (ram, 0x9eaa20, 8), (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 95 | 0x48ad5c | (unique, 0x22f00, 4) = (ram, 0x9eaa2c, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (ram, 0x9eaa2c, 4), (const, 0x1, 4) | exact |
| 96 | 0x48ad64 | (unique, 0x6bf00, 4) = copy((const, 0x0, 4)) | (unique, 0x6bf00, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x48ad64 | (unique, 0x6c000, 1) = int_notequal((ram, 0x9eaa30, 4), (const, 0x0, 4)) | (unique, 0x6c000, 1) | (ram, 0x9eaa30, 4), (const, 0x0, 4) | inferred |
| 98 | 0x48ad64 | if ((unique, 0x6c000, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x6c000, 1) | inferred |
| 99 | 0x48ad64 | (unique, 0x6bf00, 4) = int_sdiv((unique, 0x22f00, 4), (ram, 0x9eaa30, 4)) | (unique, 0x6bf00, 4) | (unique, 0x22f00, 4), (ram, 0x9eaa30, 4) | inferred |
| 100 | 0x48ad64 | (unique, 0x6bf00, 4) = phi((unique, 0x6bf00, 4), (unique, 0x6bf00, 4)) | (unique, 0x6bf00, 4) | (unique, 0x6bf00, 4), (unique, 0x6bf00, 4) | inferred |
| 101 | 0x48ad68 | (unique, 0x55500, 4) = int_mult((unique, 0x6bf00, 4), (ram, 0x9eaa30, 4)) | (unique, 0x55500, 4) | (unique, 0x6bf00, 4), (ram, 0x9eaa30, 4) | inferred |
| 102 | 0x48ad68 | (unique, 0x55700, 4) = (unique, 0x22f00, 4) - (unique, 0x55500, 4) | (unique, 0x55700, 4) | (unique, 0x22f00, 4), (unique, 0x55500, 4) | exact |
| 103 | 0x48ad70 | (ram, 0x32e800, 8)((ram, 0x9eaa08, 8)) |  | (ram, 0x32e800, 8), (ram, 0x9eaa08, 8) | inferred |
| 104 | 0x48ad70 | (ram, 0x9eaa18, 8) = indirect((ram, 0x9eaa18, 8), (const, 0x85, 4)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8), (const, 0x85, 4) | inferred |
| 105 | 0x48ad70 | (ram, 0x9eaa20, 8) = indirect((ram, 0x9eaa20, 8), (const, 0x85, 4)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8), (const, 0x85, 4) | inferred |
| 106 | 0x48ad70 | (ram, 0x9eaa2c, 4) = indirect((unique, 0x55700, 4), (const, 0x85, 4)) | (ram, 0x9eaa2c, 4) | (unique, 0x55700, 4), (const, 0x85, 4) | inferred |
| 107 | 0x48ad70 | (ram, 0x9eaa30, 4) = indirect((ram, 0x9eaa30, 4), (const, 0x85, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4), (const, 0x85, 4) | inferred |
| 108 | 0x48ad70 | (ram, 0x9eab40, 4) = indirect((ram, 0x9eab40, 4), (const, 0x85, 4)) | (ram, 0x9eab40, 4) | (ram, 0x9eab40, 4), (const, 0x85, 4) | inferred |
| 109 | 0x48ad70 | (ram, 0x9eaa08, 8) = indirect((ram, 0x9eaa08, 8), (const, 0x85, 4)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8), (const, 0x85, 4) | inferred |
| 110 | 0x48ad7c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 111 | 0x48ad7c | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 112 | 0x48ad7c | (ram, 0x9eaa18, 8) = copy((ram, 0x9eaa18, 8)) | (ram, 0x9eaa18, 8) | (ram, 0x9eaa18, 8) | inferred |
| 113 | 0x48ad7c | (ram, 0x9eaa20, 8) = copy((ram, 0x9eaa20, 8)) | (ram, 0x9eaa20, 8) | (ram, 0x9eaa20, 8) | inferred |
| 114 | 0x48ad7c | (ram, 0x9eaa2c, 4) = copy((ram, 0x9eaa2c, 4)) | (ram, 0x9eaa2c, 4) | (ram, 0x9eaa2c, 4) | inferred |
| 115 | 0x48ad7c | (ram, 0x9eaa30, 4) = copy((ram, 0x9eaa30, 4)) | (ram, 0x9eaa30, 4) | (ram, 0x9eaa30, 4) | inferred |
| 116 | 0x48ad7c | (ram, 0x9eab40, 4) = copy((ram, 0x9eab40, 4)) | (ram, 0x9eab40, 4) | (ram, 0x9eab40, 4) | inferred |
| 117 | 0x48ad7c | (ram, 0x9eaa08, 8) = copy((ram, 0x9eaa08, 8)) | (ram, 0x9eaa08, 8) | (ram, 0x9eaa08, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x48acb8\n0x48acec"]
    BB1["Block 1\n0x48acf8\n0x48ad08"]
    BB2["Block 2\n0x48ad14\n0x48ad64"]
    BB3["Block 3\n0x48ad64\n0x48ad64"]
    BB4["Block 4\n0x48ad64\n0x48ad7c"]
    BB5["Block 5\n0x48ad0c\n0x48ad10"]
    BB6["Block 6\n0x48acf0\n0x48acf4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48acb8 | 0x48acec | 0 | 2 |
| 1 | 0x48acf8 | 0x48ad08 | 1 | 2 |
| 2 | 0x48ad14 | 0x48ad64 | 1 | 2 |
| 3 | 0x48ad64 | 0x48ad64 | 1 | 1 |
| 4 | 0x48ad64 | 0x48ad7c | 2 | 0 |
| 5 | 0x48ad0c | 0x48ad10 | 1 | 0 |
| 6 | 0x48acf0 | 0x48acf4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x48acb8\n0x48acef"]
    BB1["Block 1\n0x48acf0\n0x48acf7"]
    BB2["Block 2\n0x48acf8\n0x48ad0b"]
    BB3["Block 3\n0x48ad0c\n0x48ad13"]
    BB4["Block 4\n0x48ad14\n0x48ad7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x48acb8 | 0x48acef | 14 |
| 1 | 0x48acf0 | 0x48acf7 | 2 |
| 2 | 0x48acf8 | 0x48ad0b | 5 |
| 3 | 0x48ad0c | 0x48ad13 | 2 |
| 4 | 0x48ad14 | 0x48ad7f | 27 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 5 |
| 0 | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cid | int |
| parameter | posn | uint |
| parameter | pBuffer | void * |
| parameter | size | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000098, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32e800, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CdStreamRead["CdStreamRead"]
    CdStreamRead_caller["CdStreamRead"]
    CdStreamRead_caller --> CdStreamRead
    OS_SemaphorePost_callee["OS_SemaphorePost"]
    CdStreamRead -->|"call"| OS_SemaphorePost_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CdStreamRead` | `—` | `0x323c20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `OS_SemaphorePost` | `—` | `0x32e800` | `0x48ad70` | No | Yes | OS_SemaphorePost |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942ec0` | — | — | DATA | No | Yes |
| `0x323c2c` | CdStreamRead | — | COMPUTED_CALL | Yes | Yes |
| `0x8702f8` | — | — | INDIRECTION | No | Yes |
| `0x8ae370` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9ea000` | — | CdStreamRead | — | DATA | Yes | Yes |
