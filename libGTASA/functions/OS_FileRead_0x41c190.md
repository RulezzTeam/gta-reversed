# Function: `OS_FileRead`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c190` |
| **Signature** | `OSFileError OS_FileRead(OSFile file, void * buffer, int numBytes)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 149 |
| **Body Range** | `0x41c190` .. `0x41c3e3` |

## Function Metadata

**Comment:**

ANDFile.cpp:408
DWARF DIE: 238161
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c190
 * Signature: OSFileError OS_FileRead(OSFile file, void * buffer, int numBytes)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AsyncFlush @ 0x31e320 | AndroidFile
 * CALLEE: ftell @ 0x31dda0 | <EXTERNAL>
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * CALLEE: AAsset_getRemainingLength @ 0x31e590 | <EXTERNAL>
 * CALLEE: fread @ 0x3294a0 | <EXTERNAL>
 * CALLEE: AAsset_read @ 0x31cd40 | <EXTERNAL>
 * CALLEE: feof @ 0x31d830 | <EXTERNAL>
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: void * | void
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: ulong | ulong
 * TYPE: FILE * | FILE
 */

/* ANDFile.cpp:408
   DWARF DIE: 238161
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSFileError OS_FileRead(OSFile file,void *buffer,int numBytes)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  size_t sVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  FILE *pFVar10;
  
                    /* Unresolved local var: AndroidFile * aFile@[???] */
  if (numBytes == 0) {
    return OSFE_NoError;
  }
  if (*(char *)((long)file + 0x10) != '\0') {
                    /* Begin: inline OSFileError ReadAsync(AndroidFile * this, void * intoBuffer,
                       int numBytes) */
    if (*(long *)((long)file + 0x18) != 0) {
      AndroidFile::AsyncFlush(file);
    }
    *(void **)((long)file + 0x18) = buffer;
    *(int *)((long)file + 0x20) = numBytes;
    return OSFE_NoError;
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int ret@[???] */
  if (-1 < *(int *)((long)file + 0x30)) {
                    /* Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: int pos@[???]
                       Unresolved local var: int offset@[???] */
                    /* Begin: inline long NvFTell(NvFile * stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
    pFVar10 = *(FILE **)(*(int **)file + 2);
    if (**(int **)file == 1) {
      lVar5 = ftell(pFVar10);
      iVar1 = (int)lVar5;
    }
    else {
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
      iVar1 = AAsset_getLength(pFVar10);
      iVar2 = AAsset_getRemainingLength(pFVar10);
      iVar1 = iVar1 - iVar2;
    }
    iVar1 = iVar1 - *(int *)((long)file + 0x34);
    if (*(int *)((long)file + 0x30) < iVar1 + numBytes) {
                    /* Begin: lexical_block_1_0_1 - Disjoint
                       Unresolved local var: int readnum@[???] */
      iVar1 = *(int *)((long)file + 0x30) - iVar1;
      if (iVar1 < 1) {
        return OSFE_EndOfFile;
      }
                    /* Begin: inline size_t NvFRead(void * ptr, size_t size, size_t nmemb, NvFile *
                       stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
      pFVar10 = *(FILE **)(*(int **)file + 2);
      if (**(int **)file != 1) {
                    /* Begin: inline size_t NvAPKRead(void * ptr, size_t size, size_t nmemb,
                       NvAPKFile * stream)
                       Unresolved local var: int avail@[???]
                       Unresolved local var: jint readLength@[???]
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
        iVar2 = AAsset_getLength(pFVar10);
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
        iVar3 = AAsset_getLength(pFVar10);
        iVar4 = AAsset_getRemainingLength(pFVar10);
        iVar2 = (iVar4 - iVar3) + iVar2;
        if (iVar1 <= iVar2) {
          iVar2 = iVar1;
        }
        AAsset_read(pFVar10,buffer,(long)iVar2);
        return OSFE_EndOfFile;
      }
      fread(buffer,1,(long)iVar1,pFVar10);
      return OSFE_EndOfFile;
    }
  }
  piVar9 = *(int **)file;
  if (piVar9 == (int *)0x0) {
    pFVar10 = *(FILE **)((long)file + 8);
  }
  else {
                    /* Begin: inline size_t NvFRead(void * ptr, size_t size, size_t nmemb, NvFile *
                       stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
    pFVar10 = *(FILE **)(piVar9 + 2);
    if (*piVar9 != 1) {
                    /* Begin: inline size_t NvAPKRead(void * ptr, size_t size, size_t nmemb,
                       NvAPKFile * stream)
                       Unresolved local var: int avail@[???]
                       Unresolved local var: jint readLength@[???]
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
      iVar1 = AAsset_getLength(pFVar10);
                    /* Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
      iVar2 = AAsset_getLength(pFVar10);
      iVar3 = AAsset_getRemainingLength(pFVar10);
      iVar1 = (iVar3 - iVar2) + iVar1;
      if (numBytes <= iVar1) {
        iVar1 = numBytes;
      }
      iVar1 = AAsset_read(pFVar10,buffer,(long)iVar1);
      goto joined_r0x0041c324;
    }
  }
  sVar6 = fread(buffer,1,(long)numBytes,pFVar10);
  iVar1 = (int)sVar6;
joined_r0x0041c324:
  if (iVar1 == numBytes) {
    return OSFE_NoError;
  }
  piVar9 = *(int **)file;
  if (piVar9 != (int *)0x0) {
                    /* Begin: inline int NvFEOF(NvFile * stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
    pFVar10 = *(FILE **)(piVar9 + 2);
    if (*piVar9 == 1) {
      iVar1 = feof(pFVar10);
      if (iVar1 != 0) {
        return OSFE_EndOfFile;
      }
    }
    else {
                    /* Begin: inline int NvAPKEOF(NvAPKFile * stream)
                       Unresolved local var: int rv@[???]
                       Begin: inline long NvAPKTell(NvAPKFile * stream)
                       Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
      lVar5 = AAsset_getLength(pFVar10);
      lVar7 = AAsset_getRemainingLength(pFVar10);
                    /* Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
      uVar8 = AAsset_getLength(pFVar10);
      if (uVar8 <= (ulong)(lVar5 - lVar7)) {
        return OSFE_EndOfFile;
      }
    }
  }
  if ((*(FILE **)((long)file + 8) != (FILE *)0x0) &&
     (iVar1 = feof(*(FILE **)((long)file + 8)), iVar1 != 0)) {
    return OSFE_EndOfFile;
  }
  return OSFE_UnknownError;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c1b4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x41c1b4` | **CBRANCH** | `` | `(ram, 0x41c2c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41c1b8` | **INT_ADD** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000186, 8), (const, 0x10, 8)` | Integer addition |
| 3 | `0x41c1b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x41c1b8` | **CAST** | `(unique, 0x10000186, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x41c1b8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018e, 8)` | Type cast without changing bit representation |
| 6 | `0x41c1bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x41c1bc` | **CBRANCH** | `` | `(ram, 0x41c1e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x41c1c0` | **INT_ADD** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000196, 8), (const, 0x18, 8)` | Integer addition |
| 9 | `0x41c1c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x41c1c0` | **CAST** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 11 | `0x41c1c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000019e, 8)` | Type cast without changing bit representation |
| 12 | `0x41c1c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x41c1c4` | **CBRANCH** | `` | `(ram, 0x41c1d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x41c1cc` | **CALL** | `` | `(ram, 0x31e320, 8), (register, 0x4000, 8)` | Direct function call |
| 15 | `0x41c1d4` | **INT_ADD** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x18, 8)` | Integer addition |
| 16 | `0x41c1d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 17 | `0x41c1d4` | **CAST** | `(unique, 0x100001a6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 18 | `0x41c1d4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ae, 8)` | Type cast without changing bit representation |
| 19 | `0x41c1d8` | **INT_ADD** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0x20, 8)` | Integer addition |
| 20 | `0x41c1d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4)` | Store value to memory address |
| 21 | `0x41c1d8` | **CAST** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x41c1d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001be, 8)` | Type cast without changing bit representation |
| 23 | `0x41c1e0` | **INT_ADD** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0x30, 8)` | Integer addition |
| 24 | `0x41c1e0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x41c1e0` | **CAST** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x41c1e0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 27 | `0x41c1e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 28 | `0x41c1e4` | **CBRANCH** | `` | `(ram, 0x41c274, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x41c1e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8)` | Load value from memory address |
| 30 | `0x41c1e8` | **CAST** | `(unique, 0x100001d6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 31 | `0x41c1ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 32 | `0x41c1f0` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100001de, 8)` | Load value from memory address |
| 33 | `0x41c1f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x41c1f0` | **CAST** | `(unique, 0x100001de, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 35 | `0x41c1f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 36 | `0x41c1f8` | **CBRANCH** | `` | `(ram, 0x41c208, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x41c200` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dda0, 8), (register, 0x40b0, 8)` | Direct function call |
| 38 | `0x41c200` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x41c204` | **BRANCH** | `` | `(ram, 0x41c220, 1)` | Unconditional jump to target address |
| 40 | `0x41c20c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40b0, 8)` | Direct function call |
| 41 | `0x41c218` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e590, 8), (register, 0x40b0, 8)` | Direct function call |
| 42 | `0x41c21c` | **INT_SUB** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 43 | `0x41c220` | **INT_ADD** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001e6, 8), (const, 0x30, 8)` | Integer addition |
| 44 | `0x41c220` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 45 | `0x41c220` | **INT_ADD** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001f6, 8), (const, 0x34, 8)` | Integer addition |
| 46 | `0x41c220` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 47 | `0x41c220` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x41c220` | **CAST** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x41c220` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001ee, 8)` | Type cast without changing bit representation |
| 50 | `0x41c220` | **CAST** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 51 | `0x41c220` | **CAST** | `(unique, 0x47f00, 8)` | `(unique, 0x100001fe, 8)` | Type cast without changing bit representation |
| 52 | `0x41c224` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (unique, 0x48000, 4)` | Integer subtraction |
| 53 | `0x41c228` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x79a00, 4), (register, 0x4010, 4)` | Integer addition |
| 54 | `0x41c230` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x47c00, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 55 | `0x41c230` | **CBRANCH** | `` | `(ram, 0x41c274, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x41c234` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x47c00, 4), (unique, 0x79a00, 4)` | Integer subtraction |
| 57 | `0x41c23c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x79a00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 58 | `0x41c23c` | **CBRANCH** | `` | `(ram, 0x41c38c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 59 | `0x41c240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000206, 8)` | Load value from memory address |
| 60 | `0x41c240` | **CAST** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x41c244` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x79a00, 4)` | Sign-extend integer to a larger bit-width |
| 62 | `0x41c248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 63 | `0x41c24c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 64 | `0x41c24c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 65 | `0x41c24c` | **CAST** | `(unique, 0x1000020e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 66 | `0x41c250` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 67 | `0x41c254` | **CBRANCH** | `` | `(ram, 0x41c39c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x41c268` | **CALL** | `` | `(ram, 0x3294a0, 8), (register, 0x4008, 8), (const, 0x1, 8), (register...` | Direct function call |
| 69 | `0x41c274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 70 | `0x41c274` | **CAST** | `(unique, 0x10000216, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x41c278` | **INT_SEXT** | `(register, 0x40b0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 72 | `0x41c27c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 73 | `0x41c27c` | **CBRANCH** | `` | `(ram, 0x41c2a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 74 | `0x41c280` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 75 | `0x41c284` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022e, 8)` | Load value from memory address |
| 76 | `0x41c284` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x41c284` | **CAST** | `(unique, 0x1000022e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 78 | `0x41c288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 79 | `0x41c28c` | **CBRANCH** | `` | `(ram, 0x41c2dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x41c2a4` | **INT_ADD** | `(unique, 0x10000226, 8)` | `(unique, 0x1000021e, 8), (const, 0x8, 8)` | Integer addition |
| 81 | `0x41c2a4` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x41c2a4` | **CAST** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 83 | `0x41c2a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000226, 8)` | Type cast without changing bit representation |
| 84 | `0x41c2b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3294a0, 8), (register, 0x4008, 8), (const, 0x1, 8), (register...` | Direct function call |
| 85 | `0x41c2b4` | **MULTIEQUAL** | `(register, 0x4018, 8)` | `(register, 0x4018, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x41c2b8` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 87 | `0x41c2d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 88 | `0x41c2d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 89 | `0x41c2d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 90 | `0x41c2d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 91 | `0x41c2d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 92 | `0x41c2d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 93 | `0x41c2d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 94 | `0x41c2d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 95 | `0x41c2d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 96 | `0x41c2d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 97 | `0x41c2d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x41c2d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 99 | `0x41c2d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 100 | `0x41c2d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 101 | `0x41c2d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 102 | `0x41c2d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 103 | `0x41c2d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 104 | `0x41c2d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 105 | `0x41c2d8` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 106 | `0x41c2d8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 107 | `0x41c2e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40b8, 8)` | Direct function call |
| 108 | `0x41c2ec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x40b8, 8)` | Direct function call |
| 109 | `0x41c2f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e590, 8), (register, 0x40b8, 8)` | Direct function call |
| 110 | `0x41c2fc` | **INT_SUB** | `(unique, 0x1000011b, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 111 | `0x41c300` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x1000011b, 4), (register, 0x4000, 4)` | Integer addition |
| 112 | `0x41c308` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4010, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 113 | `0x41c308` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 114 | `0x41c308` | **MULTIEQUAL** | `(unique, 0x3b500, 4)` | `(unique, 0x10000176, 4), (unique, 0x1000017a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x41c308` | **COPY** | `(unique, 0x10000176, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 116 | `0x41c308` | **COPY** | `(unique, 0x1000017a, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 117 | `0x41c30c` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x3b500, 4)` | Sign-extend integer to a larger bit-width |
| 118 | `0x41c318` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31cd40, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 119 | `0x41c320` | **INT_EQUAL** | `(unique, 0x1000014b, 1)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | Integer equality comparison (==) |
| 120 | `0x41c324` | **CBRANCH** | `` | `(ram, 0x41c2c0, 1), (unique, 0x1000014b, 1)` | Conditional branch based on boolean condition |
| 121 | `0x41c324` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x41c328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000236, 8)` | Load value from memory address |
| 123 | `0x41c328` | **CAST** | `(unique, 0x10000236, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x41c32c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x41c32c` | **CBRANCH** | `` | `(ram, 0x41c37c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x41c330` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 127 | `0x41c334` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023e, 8)` | Load value from memory address |
| 128 | `0x41c334` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x41c334` | **CAST** | `(unique, 0x1000023e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 130 | `0x41c338` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 131 | `0x41c33c` | **CBRANCH** | `` | `(ram, 0x41c350, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x41c344` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d830, 8), (register, 0x40a0, 8)` | Direct function call |
| 133 | `0x41c348` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 134 | `0x41c348` | **CBRANCH** | `` | `(ram, 0x41c38c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 135 | `0x41c354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x40a0, 8)` | Direct function call |
| 136 | `0x41c360` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31e590, 8), (register, 0x40a0, 8)` | Direct function call |
| 137 | `0x41c364` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer subtraction |
| 138 | `0x41c36c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322eb0, 8), (register, 0x40a0, 8)` | Direct function call |
| 139 | `0x41c370` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(register, 0x4000, 8), (unique, 0x10000246, 8)` | Unsigned integer less-than-or-equal (<=) |
| 140 | `0x41c370` | **CAST** | `(unique, 0x10000246, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 141 | `0x41c378` | **CBRANCH** | `` | `(ram, 0x41c38c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 142 | `0x41c37c` | **INT_ADD** | `(unique, 0x10000256, 8)` | `(unique, 0x1000024e, 8), (const, 0x8, 8)` | Integer addition |
| 143 | `0x41c37c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x41c37c` | **CAST** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 145 | `0x41c37c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000256, 8)` | Type cast without changing bit representation |
| 146 | `0x41c380` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 147 | `0x41c380` | **CBRANCH** | `` | `(ram, 0x41c394, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 148 | `0x41c384` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d830, 8), (register, 0x4000, 8)` | Direct function call |
| 149 | `0x41c388` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 150 | `0x41c388` | **CBRANCH** | `` | `(ram, 0x41c394, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 151 | `0x41c3a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x4098, 8)` | Direct function call |
| 152 | `0x41c3ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x4098, 8)` | Direct function call |
| 153 | `0x41c3b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e590, 8), (register, 0x4098, 8)` | Direct function call |
| 154 | `0x41c3bc` | **INT_SUB** | `(unique, 0x10000133, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer subtraction |
| 155 | `0x41c3c0` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x10000133, 4), (register, 0x4000, 4)` | Integer addition |
| 156 | `0x41c3c8` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x79a00, 4), (register, 0x4040, 4)` | Signed integer less-than-or-equal (<=) |
| 157 | `0x41c3c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 158 | `0x41c3c8` | **MULTIEQUAL** | `(unique, 0x3b500, 4)` | `(unique, 0x1000017e, 4), (unique, 0x10000182, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x41c3c8` | **COPY** | `(unique, 0x1000017e, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 160 | `0x41c3c8` | **COPY** | `(unique, 0x10000182, 4)` | `(unique, 0x79a00, 4)` | Direct copy/assignment of a value |
| 161 | `0x41c3cc` | **INT_SEXT** | `(register, 0x4010, 8)` | `(unique, 0x3b500, 4)` | Sign-extend integer to a larger bit-width |
| 162 | `0x41c3d8` | **CALL** | `` | `(ram, 0x31cd40, 8), (register, 0x4098, 8), (register, 0x4008, 8), (re...` | Direct function call |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 50 | 1565 | 1515 |
| buffer | (register, 0x4008, 8) | ? | — | 54 | 374 | 320 |
| iVar4 | (register, 0x4000, 4) | ? | — | 199 | 200 | 1 |
| numBytes | (register, 0x4010, 4) | ? | — | 37 | 1537 | 1500 |
| lVar5 | (register, 0x4000, 8) | ? | — | 116 | 1177 | 1061 |
| lVar5 | (register, 0x4000, 8) | ? | — | 316 | 321 | 5 |
| sVar6 | (register, 0x4000, 8) | ? | — | 261 | 852 | 591 |
| lVar7 | (register, 0x4000, 8) | ? | — | 320 | 321 | 1 |
| iVar1 | (unique, 0x3b500, 4) | ? | — | 370 | 1473 | 1103 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 147 | 1539 | 1392 |
| iVar1 | (unique, 0x79a00, 4) | ? | — | 126 | 147 | 21 |
| iVar1 | (unique, 0x10000176, 4) | ? | — | 1473 | 1536 | 63 |
| iVar1 | (unique, 0x1000017a, 4) | ? | — | 1473 | 1537 | 64 |
| iVar1 | (register, 0x4000, 4) | ? | — | 126 | 1179 | 1053 |
| iVar1 | (register, 0x4000, 4) | ? | — | 1177 | 1179 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 398 | 1179 | 781 |
| iVar1 | (register, 0x4000, 4) | ? | — | 393 | 398 | 5 |
| iVar1 | (register, 0x4000, 4) | ? | — | 380 | 1498 | 1118 |
| iVar1 | (register, 0x4000, 4) | ? | — | 374 | 1498 | 1124 |
| iVar1 | (register, 0x4000, 4) | ? | — | 852 | 1498 | 646 |
| iVar1 | (register, 0x4000, 4) | ? | — | 339 | 352 | 13 |
| iVar1 | (register, 0x4000, 4) | ? | — | 298 | 299 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 307 | 308 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 352 | 1536 | 1184 |
| iVar2 | (unique, 0x3b500, 4) | ? | — | 224 | 1478 | 1254 |
| iVar2 | (unique, 0x1000017e, 4) | ? | — | 1478 | 1538 | 60 |
| iVar2 | (unique, 0x10000182, 4) | ? | — | 1478 | 1539 | 61 |
| iVar2 | (register, 0x4000, 4) | ? | — | 397 | 398 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 191 | 204 | 13 |
| iVar2 | (register, 0x4000, 4) | ? | — | 343 | 348 | 5 |
| iVar2 | (register, 0x4040, 4) | ? | — | 204 | 1538 | 1334 |
| iVar3 | (register, 0x4000, 4) | ? | — | 195 | 200 | 5 |
| iVar3 | (register, 0x4000, 4) | ? | — | 347 | 348 | 1 |
| uVar8 | (register, 0x4000, 8) | ? | — | 324 | 325 | 1 |
| piVar9 | (register, 0x4040, 8) | ? | — | 234 | 1501 | 1267 |
| piVar9 | (register, 0x4040, 8) | ? | — | 276 | 1502 | 1226 |
| pFVar10 | (register, 0x4018, 8) | ? | — | 261 | 981 | 720 |
| pFVar10 | (register, 0x4018, 8) | ? | — | 387 | 981 | 594 |
| pFVar10 | (register, 0x4098, 8) | ? | — | 168 | 228 | 60 |
| pFVar10 | (register, 0x40a0, 8) | ? | — | 283 | 324 | 41 |
| pFVar10 | (register, 0x40b0, 8) | ? | — | 101 | 397 | 296 |
| pFVar10 | (register, 0x40b8, 8) | ? | — | 242 | 981 | 739 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |
| buffer | void * | 1 |
| numBytes | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar4 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |
| iVar3 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (unique, 0x3b500, 4) | 0x41c308 | INT_SEXT@0x41c30c |
| iVar1 | (register, 0x4000, 4) | 0x41c220 | INT_SUB@0x41c224 |
| iVar1 | (register, 0x4000, 4) | 0x41c324 | INT_EQUAL@0x41c320 |
| iVar2 | (unique, 0x3b500, 4) | 0x41c3c8 | INT_SEXT@0x41c3cc |
| pFVar10 | (register, 0x4018, 8) | 0x41c2b4 | CALL@0x41c2b4 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 127

## Decompiler AST

Nodes: 364 | Edges: 363

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c190 | — |
| block_1 | BlockNode | B1 | 0x41c2c0 | — |
| block_2 | BlockNode | B2 | 0x41c1b8 | — |
| block_3 | BlockNode | B3 | 0x41c1c0 | — |
| block_4 | BlockNode | B4 | 0x41c1c8 | — |
| block_5 | BlockNode | B5 | 0x41c1d0 | — |
| block_6 | BlockNode | B6 | 0x41c1e0 | — |
| block_7 | BlockNode | B7 | 0x41c1e8 | — |
| block_8 | BlockNode | B8 | 0x41c208 | — |
| block_9 | BlockNode | B9 | 0x41c1fc | — |
| block_10 | BlockNode | B10 | 0x41c220 | — |
| block_11 | BlockNode | B11 | 0x41c234 | — |
| block_12 | BlockNode | B12 | 0x41c240 | — |
| block_13 | BlockNode | B13 | 0x41c258 | — |
| block_14 | BlockNode | B14 | 0x41c39c | — |
| block_15 | BlockNode | B15 | 0x41c3c8 | — |
| block_16 | BlockNode | B16 | 0x41c2c4 | — |
| block_17 | BlockNode | B17 | 0x41c2c4 | — |
| block_18 | BlockNode | B18 | 0x41c274 | — |
| block_19 | BlockNode | B19 | 0x41c2a4 | — |
| block_20 | BlockNode | B20 | 0x41c280 | — |
| block_21 | BlockNode | B21 | 0x41c2b4 | — |
| block_22 | BlockNode | B22 | 0x41c2dc | — |
| block_23 | BlockNode | B23 | 0x41c308 | — |
| block_24 | BlockNode | B24 | 0x41c308 | — |
| block_25 | BlockNode | B25 | 0x41c324 | — |
| block_26 | BlockNode | B26 | 0x41c2c0 | — |
| block_27 | BlockNode | B27 | 0x41c328 | — |
| block_28 | BlockNode | B28 | 0x41c330 | — |
| block_29 | BlockNode | B29 | 0x41c350 | — |
| block_30 | BlockNode | B30 | 0x41c2c4 | — |
| block_31 | BlockNode | B31 | 0x41c340 | — |
| block_32 | BlockNode | B32 | 0x41c2c4 | — |
| block_33 | BlockNode | B33 | 0x41c37c | — |
| block_34 | BlockNode | B34 | 0x41c384 | — |
| block_35 | BlockNode | B35 | 0x41c2c4 | — |
| block_36 | BlockNode | B36 | 0x41c2c4 | — |
| stmt_0 | StmtNode | assignment | 0x41c1b4 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x41c1b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x41c2c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c1b8 | 2 |
| expr_5 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x10000186, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x41c1b8 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c1b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000186, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41c1b8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018e, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41c1bc | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x41c1bc | 7 |
| expr_15 | ExprNode | None (ram, 0x41c1e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x41c1c0 | 8 |
| expr_17 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000196, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | load | 0x41c1c0 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41c1c0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41c1c0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019e, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41c1c4 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x41c1c4 | 13 |
| expr_27 | ExprNode | None (ram, 0x41c1d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | call | 0x41c1cc | 14 |
| expr_29 | ExprNode | None (ram, 0x31e320, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41c1d4 | 15 |
| expr_31 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | store | 0x41c1d4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41c1d4 | 17 |
| expr_35 | ExprNode | (unique, 0x100001a6, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41c1d4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ae, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x41c1d8 | 19 |
| expr_39 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0x20, 8) | — | — |
| stmt_40 | StmtNode | store | 0x41c1d8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41c1d8 | 21 |
| expr_43 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41c1d8 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001be, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41c1e0 | 23 |
| expr_47 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0x30, 8) | — | — |
| stmt_48 | StmtNode | load | 0x41c1e0 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41c1e0 | 25 |
| expr_51 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x41c1e0 | 26 |
| expr_53 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41c1e4 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x41c1e4 | 28 |
| expr_57 | ExprNode | None (ram, 0x41c274, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | load | 0x41c1e8 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d6, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x41c1e8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001d6, 8) (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x41c1ec | 31 |
| expr_63 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | load | 0x41c1f0 | 32 |
| expr_65 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100001de, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41c1f0 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41c1f0 | 34 |
| expr_69 | ExprNode | (unique, 0x100001de, 8) (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41c1f4 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x41c1f8 | 36 |
| expr_73 | ExprNode | None (ram, 0x41c208, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | call | 0x41c200 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (ram, 0x31dda0, 8), (register, 0x40b0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x41c200 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | branch | 0x41c204 | 39 |
| expr_79 | ExprNode | None (ram, 0x41c220, 1) | — | — |
| stmt_80 | StmtNode | call | 0x41c20c | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40b0, 8) | — | — |
| stmt_82 | StmtNode | call | 0x41c218 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 4) (ram, 0x31e590, 8), (register, 0x40b0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41c21c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x41c220 | 43 |
| expr_87 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001e6, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | load | 0x41c220 | 44 |
| expr_89 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41c220 | 45 |
| expr_91 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001f6, 8), (const, 0x34, 8) | — | — |
| stmt_92 | StmtNode | load | 0x41c220 | 46 |
| expr_93 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x41c220 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x41c220 | 48 |
| expr_97 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x41c220 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (unique, 0x100001ee, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x41c220 | 50 |
| expr_101 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x41c220 | 51 |
| expr_103 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100001fe, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x41c224 | 52 |
| expr_105 | ExprNode | (unique, 0x79a00, 4) (register, 0x4000, 4), (unique, 0x48000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x41c228 | 53 |
| expr_107 | ExprNode | (unique, 0x23d00, 4) (unique, 0x79a00, 4), (register, 0x4010, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x41c230 | 54 |
| expr_109 | ExprNode | (unique, 0x2b00, 1) (unique, 0x47c00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x41c230 | 55 |
| expr_111 | ExprNode | None (ram, 0x41c274, 1), (unique, 0x2b00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x41c234 | 56 |
| expr_113 | ExprNode | (unique, 0x79a00, 4) (unique, 0x47c00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x41c23c | 57 |
| expr_115 | ExprNode | (unique, 0x2400, 1) (unique, 0x79a00, 4), (const, 0x1, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x41c23c | 58 |
| expr_117 | ExprNode | None (ram, 0x41c38c, 1), (unique, 0x2400, 1) | — | — |
| stmt_118 | StmtNode | load | 0x41c240 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000206, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x41c240 | 60 |
| expr_121 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41c244 | 61 |
| expr_123 | ExprNode | (register, 0x40a8, 8) (unique, 0x79a00, 4) | — | — |
| stmt_124 | StmtNode | load | 0x41c248 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_126 | StmtNode | load | 0x41c24c | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x41c24c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41c24c | 65 |
| expr_131 | ExprNode | (unique, 0x1000020e, 8) (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x41c250 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x41c254 | 67 |
| expr_135 | ExprNode | None (ram, 0x41c39c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | call | 0x41c268 | 68 |
| expr_137 | ExprNode | None (ram, 0x3294a0, 8), (register, 0x4008, 8), (const, 0x1, 8), (register, 0... | — | — |
| stmt_138 | StmtNode | load | 0x41c274 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x41c274 | 70 |
| expr_141 | ExprNode | (unique, 0x10000216, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41c278 | 71 |
| expr_143 | ExprNode | (register, 0x40b0, 8) (register, 0x4010, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x41c27c | 72 |
| expr_145 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x41c27c | 73 |
| expr_147 | ExprNode | None (ram, 0x41c2a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_148 | StmtNode | load | 0x41c280 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_150 | StmtNode | load | 0x41c284 | 75 |
| expr_151 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000022e, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41c284 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x41c284 | 77 |
| expr_155 | ExprNode | (unique, 0x1000022e, 8) (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x41c288 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x41c28c | 79 |
| expr_159 | ExprNode | None (ram, 0x41c2dc, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x41c2a4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000226, 8) (unique, 0x1000021e, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x41c2a4 | 81 |
| expr_163 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x41c2a4 | 82 |
| expr_165 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x41c2a4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000226, 8) | — | — |
| stmt_168 | StmtNode | call | 0x41c2b4 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (ram, 0x3294a0, 8), (register, 0x4008, 8), (const, 0x1,... | — | — |
| stmt_170 | StmtNode | assignment | 0x41c2b4 | 85 |
| expr_171 | ExprNode | (register, 0x4018, 8) (register, 0x4018, 8), (register, 0x40b8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x41c2b8 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | return | 0x41c2d8 | 87 |
| expr_175 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x41c2d8 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x41c2d8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_180 | StmtNode | return | 0x41c2d8 | 90 |
| expr_181 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x41c2d8 | 91 |
| expr_183 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | return | 0x41c2d8 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41c2d8 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_188 | StmtNode | return | 0x41c2d8 | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x41c2d8 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_192 | StmtNode | return | 0x41c2d8 | 96 |
| expr_193 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x41c2d8 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | return | 0x41c2d8 | 98 |
| expr_197 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x41c2d8 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_200 | StmtNode | return | 0x41c2d8 | 100 |
| expr_201 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x41c2d8 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_204 | StmtNode | return | 0x41c2d8 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x41c2d8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 4) (const, 0x2, 4) | — | — |
| stmt_208 | StmtNode | return | 0x41c2d8 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x41c2d8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_212 | StmtNode | return | 0x41c2d8 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_214 | StmtNode | call | 0x41c2e0 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40b8, 8) | — | — |
| stmt_216 | StmtNode | call | 0x41c2ec | 108 |
| expr_217 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x40b8, 8) | — | — |
| stmt_218 | StmtNode | call | 0x41c2f8 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x31e590, 8), (register, 0x40b8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x41c2fc | 110 |
| expr_221 | ExprNode | (unique, 0x1000011b, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x41c300 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 4) (unique, 0x1000011b, 4), (register, 0x4000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x41c308 | 112 |
| expr_225 | ExprNode | (unique, 0x3d00, 1) (register, 0x4010, 4), (register, 0x4040, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x41c308 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x41c308 | 114 |
| expr_229 | ExprNode | (unique, 0x3b500, 4) (unique, 0x10000176, 4), (unique, 0x1000017a, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x41c308 | 115 |
| expr_231 | ExprNode | (unique, 0x10000176, 4) (register, 0x4040, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41c308 | 116 |
| expr_233 | ExprNode | (unique, 0x1000017a, 4) (register, 0x4010, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x41c30c | 117 |
| expr_235 | ExprNode | (register, 0x4010, 8) (unique, 0x3b500, 4) | — | — |
| stmt_236 | StmtNode | call | 0x41c318 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 4) (ram, 0x31cd40, 8), (register, 0x40b8, 8), (register, 0... | — | — |
| stmt_238 | StmtNode | assignment | 0x41c320 | 119 |
| expr_239 | ExprNode | (unique, 0x1000014b, 1) (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x41c324 | 120 |
| expr_241 | ExprNode | None (ram, 0x41c2c0, 1), (unique, 0x1000014b, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x41c324 | 121 |
| expr_243 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_244 | StmtNode | load | 0x41c328 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000236, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x41c328 | 123 |
| expr_247 | ExprNode | (unique, 0x10000236, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x41c32c | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x41c32c | 125 |
| expr_251 | ExprNode | None (ram, 0x41c37c, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | load | 0x41c330 | 126 |
| expr_253 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_254 | StmtNode | load | 0x41c334 | 127 |
| expr_255 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000023e, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x41c334 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x41c334 | 129 |
| expr_259 | ExprNode | (unique, 0x1000023e, 8) (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x41c338 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x41c33c | 131 |
| expr_263 | ExprNode | None (ram, 0x41c350, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | call | 0x41c344 | 132 |
| expr_265 | ExprNode | (register, 0x4000, 4) (ram, 0x31d830, 8), (register, 0x40a0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x41c348 | 133 |
| expr_267 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x41c348 | 134 |
| expr_269 | ExprNode | None (ram, 0x41c38c, 1), (unique, 0x31300, 1) | — | — |
| stmt_270 | StmtNode | call | 0x41c354 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x40a0, 8) | — | — |
| stmt_272 | StmtNode | call | 0x41c360 | 136 |
| expr_273 | ExprNode | (register, 0x4000, 8) (ram, 0x31e590, 8), (register, 0x40a0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x41c364 | 137 |
| expr_275 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | call | 0x41c36c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x322eb0, 8), (register, 0x40a0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x41c370 | 139 |
| expr_279 | ExprNode | (register, 0x105, 1) (register, 0x4000, 8), (unique, 0x10000246, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x41c370 | 140 |
| expr_281 | ExprNode | (unique, 0x10000246, 8) (register, 0x40a8, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x41c378 | 141 |
| expr_283 | ExprNode | None (ram, 0x41c38c, 1), (register, 0x105, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x41c37c | 142 |
| expr_285 | ExprNode | (unique, 0x10000256, 8) (unique, 0x1000024e, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | load | 0x41c37c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x41c37c | 144 |
| expr_289 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x41c37c | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000256, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x41c380 | 146 |
| expr_293 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x41c380 | 147 |
| expr_295 | ExprNode | None (ram, 0x41c394, 1), (unique, 0x31600, 1) | — | — |
| stmt_296 | StmtNode | call | 0x41c384 | 148 |
| expr_297 | ExprNode | (register, 0x4000, 4) (ram, 0x31d830, 8), (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x41c388 | 149 |
| expr_299 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x41c388 | 150 |
| expr_301 | ExprNode | None (ram, 0x41c394, 1), (unique, 0x31500, 1) | — | — |
| stmt_302 | StmtNode | call | 0x41c3a0 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x4098, 8) | — | — |
| stmt_304 | StmtNode | call | 0x41c3ac | 152 |
| expr_305 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x4098, 8) | — | — |
| stmt_306 | StmtNode | call | 0x41c3b8 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (ram, 0x31e590, 8), (register, 0x4098, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x41c3bc | 154 |
| expr_309 | ExprNode | (unique, 0x10000133, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x41c3c0 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 4) (unique, 0x10000133, 4), (register, 0x4000, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x41c3c8 | 156 |
| expr_313 | ExprNode | (unique, 0x4100, 1) (unique, 0x79a00, 4), (register, 0x4040, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x41c3c8 | 157 |
| expr_315 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x41c3c8 | 158 |
| expr_317 | ExprNode | (unique, 0x3b500, 4) (unique, 0x1000017e, 4), (unique, 0x10000182, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x41c3c8 | 159 |
| expr_319 | ExprNode | (unique, 0x1000017e, 4) (register, 0x4040, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x41c3c8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000182, 4) (unique, 0x79a00, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x41c3cc | 161 |
| expr_323 | ExprNode | (register, 0x4010, 8) (unique, 0x3b500, 4) | — | — |
| stmt_324 | StmtNode | call | 0x41c3d8 | 162 |
| expr_325 | ExprNode | None (ram, 0x31cd40, 8), (register, 0x4098, 8), (register, 0x4008, 8), (regis... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c1b4 | (unique, 0x31500, 1) = int_equal((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 1 | 0x41c1b4 | if ((unique, 0x31500, 1)) goto (ram, 0x41c2c0, 1) |  | (ram, 0x41c2c0, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x41c1b8 | (unique, 0x1000018e, 8) = (unique, 0x10000186, 8) + (const, 0x10, 8) | (unique, 0x1000018e, 8) | (unique, 0x10000186, 8), (const, 0x10, 8) | exact |
| 3 | 0x41c1b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x41c1b8 | (unique, 0x10000186, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000186, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x41c1b8 | (unique, 0xbc00, 8) = cast((unique, 0x1000018e, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018e, 8) | inferred |
| 6 | 0x41c1bc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x41c1bc | if ((unique, 0x31500, 1)) goto (ram, 0x41c1e0, 1) |  | (ram, 0x41c1e0, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x41c1c0 | (unique, 0x1000019e, 8) = (unique, 0x10000196, 8) + (const, 0x18, 8) | (unique, 0x1000019e, 8) | (unique, 0x10000196, 8), (const, 0x18, 8) | exact |
| 9 | 0x41c1c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x41c1c0 | (unique, 0x10000196, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8) | inferred |
| 11 | 0x41c1c0 | (unique, 0xc200, 8) = cast((unique, 0x1000019e, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019e, 8) | inferred |
| 12 | 0x41c1c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x41c1c4 | if ((unique, 0x31600, 1)) goto (ram, 0x41c1d0, 1) |  | (ram, 0x41c1d0, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x41c1cc | (ram, 0x31e320, 8)((register, 0x4000, 8)) |  | (ram, 0x31e320, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x41c1d4 | (unique, 0x100001ae, 8) = (unique, 0x100001a6, 8) + (const, 0x18, 8) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x18, 8) | exact |
| 16 | 0x41c1d4 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 17 | 0x41c1d4 | (unique, 0x100001a6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001a6, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x41c1d4 | (unique, 0xc200, 8) = cast((unique, 0x100001ae, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ae, 8) | inferred |
| 19 | 0x41c1d8 | (unique, 0x100001be, 8) = (unique, 0x100001b6, 8) + (const, 0x20, 8) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0x20, 8) | exact |
| 20 | 0x41c1d8 | *((unique, 0xc000, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4010, 4) | exact |
| 21 | 0x41c1d8 | (unique, 0x100001b6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x41c1d8 | (unique, 0xc000, 8) = cast((unique, 0x100001be, 8)) | (unique, 0xc000, 8) | (unique, 0x100001be, 8) | inferred |
| 23 | 0x41c1e0 | (unique, 0x100001ce, 8) = (unique, 0x100001c6, 8) + (const, 0x30, 8) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0x30, 8) | exact |
| 24 | 0x41c1e0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x41c1e0 | (unique, 0x100001c6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x41c1e0 | (unique, 0xc000, 8) = cast((unique, 0x100001ce, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ce, 8) | inferred |
| 27 | 0x41c1e4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 28 | 0x41c1e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x41c274, 1) |  | (ram, 0x41c274, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x41c1e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d6, 8) | exact |
| 30 | 0x41c1e8 | (unique, 0x100001d6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001d6, 8) | (register, 0x4000, 8) | inferred |
| 31 | 0x41c1ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 32 | 0x41c1f0 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100001de, 8) | exact |
| 33 | 0x41c1f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 34 | 0x41c1f0 | (unique, 0x100001de, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001de, 8) | (unique, 0xc200, 8) | inferred |
| 35 | 0x41c1f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 36 | 0x41c1f8 | if ((register, 0x108, 1)) goto (ram, 0x41c208, 1) |  | (ram, 0x41c208, 1), (register, 0x108, 1) | inferred |
| 37 | 0x41c200 | (register, 0x4000, 8) = (ram, 0x31dda0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 8) | (ram, 0x31dda0, 8), (register, 0x40b0, 8) | inferred |
| 38 | 0x41c200 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 39 | 0x41c204 | branch((ram, 0x41c220, 1)) |  | (ram, 0x41c220, 1) | inferred |
| 40 | 0x41c20c | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40b0, 8) | inferred |
| 41 | 0x41c218 | (register, 0x4000, 4) = (ram, 0x31e590, 8)((register, 0x40b0, 8)) | (register, 0x4000, 4) | (ram, 0x31e590, 8), (register, 0x40b0, 8) | inferred |
| 42 | 0x41c21c | (register, 0x4000, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 43 | 0x41c220 | (unique, 0x100001ee, 8) = (unique, 0x100001e6, 8) + (const, 0x30, 8) | (unique, 0x100001ee, 8) | (unique, 0x100001e6, 8), (const, 0x30, 8) | exact |
| 44 | 0x41c220 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 45 | 0x41c220 | (unique, 0x100001fe, 8) = (unique, 0x100001f6, 8) + (const, 0x34, 8) | (unique, 0x100001fe, 8) | (unique, 0x100001f6, 8), (const, 0x34, 8) | exact |
| 46 | 0x41c220 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 47 | 0x41c220 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 48 | 0x41c220 | (unique, 0x100001e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x41c220 | (unique, 0xef00, 8) = cast((unique, 0x100001ee, 8)) | (unique, 0xef00, 8) | (unique, 0x100001ee, 8) | inferred |
| 50 | 0x41c220 | (unique, 0x100001f6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8) | inferred |
| 51 | 0x41c220 | (unique, 0x47f00, 8) = cast((unique, 0x100001fe, 8)) | (unique, 0x47f00, 8) | (unique, 0x100001fe, 8) | inferred |
| 52 | 0x41c224 | (unique, 0x79a00, 4) = (register, 0x4000, 4) - (unique, 0x48000, 4) | (unique, 0x79a00, 4) | (register, 0x4000, 4), (unique, 0x48000, 4) | exact |
| 53 | 0x41c228 | (unique, 0x23d00, 4) = (unique, 0x79a00, 4) + (register, 0x4010, 4) | (unique, 0x23d00, 4) | (unique, 0x79a00, 4), (register, 0x4010, 4) | exact |
| 54 | 0x41c230 | (unique, 0x2b00, 1) = int_sless((unique, 0x47c00, 4), (unique, 0x23d00, 4)) | (unique, 0x2b00, 1) | (unique, 0x47c00, 4), (unique, 0x23d00, 4) | inferred |
| 55 | 0x41c230 | if ((unique, 0x2b00, 1)) goto (ram, 0x41c274, 1) |  | (ram, 0x41c274, 1), (unique, 0x2b00, 1) | inferred |
| 56 | 0x41c234 | (unique, 0x79a00, 4) = (unique, 0x47c00, 4) - (unique, 0x79a00, 4) | (unique, 0x79a00, 4) | (unique, 0x47c00, 4), (unique, 0x79a00, 4) | exact |
| 57 | 0x41c23c | (unique, 0x2400, 1) = int_sless((unique, 0x79a00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x79a00, 4), (const, 0x1, 4) | inferred |
| 58 | 0x41c23c | if ((unique, 0x2400, 1)) goto (ram, 0x41c38c, 1) |  | (ram, 0x41c38c, 1), (unique, 0x2400, 1) | inferred |
| 59 | 0x41c240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000206, 8) | exact |
| 60 | 0x41c240 | (unique, 0x10000206, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x41c244 | (register, 0x40a8, 8) = int_sext((unique, 0x79a00, 4)) | (register, 0x40a8, 8) | (unique, 0x79a00, 4) | inferred |
| 62 | 0x41c248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 63 | 0x41c24c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 64 | 0x41c24c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 65 | 0x41c24c | (unique, 0x1000020e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000020e, 8) | (unique, 0xc200, 8) | inferred |
| 66 | 0x41c250 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 67 | 0x41c254 | if ((register, 0x108, 1)) goto (ram, 0x41c39c, 1) |  | (ram, 0x41c39c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x41c268 | (ram, 0x3294a0, 8)((register, 0x4008, 8), (const, 0x1, 8), (register, 0x40a8, 8), (register, 0x4098, 8)) |  | (ram, 0x3294a0, 8), (register, 0x4008, 8), (const, 0x1, 8), (regist... | inferred |
| 69 | 0x41c274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 70 | 0x41c274 | (unique, 0x10000216, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000216, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x41c278 | (register, 0x40b0, 8) = int_sext((register, 0x4010, 4)) | (register, 0x40b0, 8) | (register, 0x4010, 4) | inferred |
| 72 | 0x41c27c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 73 | 0x41c27c | if ((unique, 0x31600, 1)) goto (ram, 0x41c2a4, 1) |  | (ram, 0x41c2a4, 1), (unique, 0x31600, 1) | inferred |
| 74 | 0x41c280 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 75 | 0x41c284 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000022e, 8) | exact |
| 76 | 0x41c284 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 77 | 0x41c284 | (unique, 0x1000022e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000022e, 8) | (unique, 0xc200, 8) | inferred |
| 78 | 0x41c288 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 79 | 0x41c28c | if ((register, 0x108, 1)) goto (ram, 0x41c2dc, 1) |  | (ram, 0x41c2dc, 1), (register, 0x108, 1) | inferred |
| 80 | 0x41c2a4 | (unique, 0x10000226, 8) = (unique, 0x1000021e, 8) + (const, 0x8, 8) | (unique, 0x10000226, 8) | (unique, 0x1000021e, 8), (const, 0x8, 8) | exact |
| 81 | 0x41c2a4 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x41c2a4 | (unique, 0x1000021e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8) | inferred |
| 83 | 0x41c2a4 | (unique, 0xc200, 8) = cast((unique, 0x10000226, 8)) | (unique, 0xc200, 8) | (unique, 0x10000226, 8) | inferred |
| 84 | 0x41c2b4 | (register, 0x4000, 8) = (ram, 0x3294a0, 8)((register, 0x4008, 8), (const, 0x1, 8), (register, 0x40b0, 8), (register, 0x4018, 8)) | (register, 0x4000, 8) | (ram, 0x3294a0, 8), (register, 0x4008, 8), (const, 0x1, 8), (regist... | inferred |
| 85 | 0x41c2b4 | (register, 0x4018, 8) = phi((register, 0x4018, 8), (register, 0x40b8, 8)) | (register, 0x4018, 8) | (register, 0x4018, 8), (register, 0x40b8, 8) | inferred |
| 86 | 0x41c2b8 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 87 | 0x41c2d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 88 | 0x41c2d8 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 89 | 0x41c2d8 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 90 | 0x41c2d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 91 | 0x41c2d8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 92 | 0x41c2d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 93 | 0x41c2d8 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 94 | 0x41c2d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 95 | 0x41c2d8 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 96 | 0x41c2d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 97 | 0x41c2d8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x41c2d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 99 | 0x41c2d8 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 100 | 0x41c2d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 101 | 0x41c2d8 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 102 | 0x41c2d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 103 | 0x41c2d8 | (register, 0x4000, 4) = copy((const, 0x2, 4)) | (register, 0x4000, 4) | (const, 0x2, 4) | inferred |
| 104 | 0x41c2d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 105 | 0x41c2d8 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 106 | 0x41c2d8 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 107 | 0x41c2e0 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40b8, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40b8, 8) | inferred |
| 108 | 0x41c2ec | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x40b8, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x40b8, 8) | inferred |
| 109 | 0x41c2f8 | (register, 0x4000, 4) = (ram, 0x31e590, 8)((register, 0x40b8, 8)) | (register, 0x4000, 4) | (ram, 0x31e590, 8), (register, 0x40b8, 8) | inferred |
| 110 | 0x41c2fc | (unique, 0x1000011b, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x1000011b, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 111 | 0x41c300 | (register, 0x4040, 4) = (unique, 0x1000011b, 4) + (register, 0x4000, 4) | (register, 0x4040, 4) | (unique, 0x1000011b, 4), (register, 0x4000, 4) | exact |
| 112 | 0x41c308 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4010, 4), (register, 0x4040, 4)) | (unique, 0x3d00, 1) | (register, 0x4010, 4), (register, 0x4040, 4) | inferred |
| 113 | 0x41c308 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 114 | 0x41c308 | (unique, 0x3b500, 4) = phi((unique, 0x10000176, 4), (unique, 0x1000017a, 4)) | (unique, 0x3b500, 4) | (unique, 0x10000176, 4), (unique, 0x1000017a, 4) | inferred |
| 115 | 0x41c308 | (unique, 0x10000176, 4) = copy((register, 0x4040, 4)) | (unique, 0x10000176, 4) | (register, 0x4040, 4) | inferred |
| 116 | 0x41c308 | (unique, 0x1000017a, 4) = copy((register, 0x4010, 4)) | (unique, 0x1000017a, 4) | (register, 0x4010, 4) | inferred |
| 117 | 0x41c30c | (register, 0x4010, 8) = int_sext((unique, 0x3b500, 4)) | (register, 0x4010, 8) | (unique, 0x3b500, 4) | inferred |
| 118 | 0x41c318 | (register, 0x4000, 4) = (ram, 0x31cd40, 8)((register, 0x40b8, 8), (register, 0x4008, 8), (register, 0x4010, 8)) | (register, 0x4000, 4) | (ram, 0x31cd40, 8), (register, 0x40b8, 8), (register, 0x4008, 8), (... | inferred |
| 119 | 0x41c320 | (unique, 0x1000014b, 1) = int_equal((register, 0x4000, 4), (register, 0x4010, 4)) | (unique, 0x1000014b, 1) | (register, 0x4000, 4), (register, 0x4010, 4) | inferred |
| 120 | 0x41c324 | if ((unique, 0x1000014b, 1)) goto (ram, 0x41c2c0, 1) |  | (ram, 0x41c2c0, 1), (unique, 0x1000014b, 1) | inferred |
| 121 | 0x41c324 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 122 | 0x41c328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000236, 8) | exact |
| 123 | 0x41c328 | (unique, 0x10000236, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000236, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x41c32c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x41c32c | if ((unique, 0x31600, 1)) goto (ram, 0x41c37c, 1) |  | (ram, 0x41c37c, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x41c330 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 127 | 0x41c334 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000023e, 8) | exact |
| 128 | 0x41c334 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 129 | 0x41c334 | (unique, 0x1000023e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000023e, 8) | (unique, 0xc200, 8) | inferred |
| 130 | 0x41c338 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 131 | 0x41c33c | if ((register, 0x108, 1)) goto (ram, 0x41c350, 1) |  | (ram, 0x41c350, 1), (register, 0x108, 1) | inferred |
| 132 | 0x41c344 | (register, 0x4000, 4) = (ram, 0x31d830, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (ram, 0x31d830, 8), (register, 0x40a0, 8) | inferred |
| 133 | 0x41c348 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 134 | 0x41c348 | if ((unique, 0x31300, 1)) goto (ram, 0x41c38c, 1) |  | (ram, 0x41c38c, 1), (unique, 0x31300, 1) | inferred |
| 135 | 0x41c354 | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x40a0, 8) | inferred |
| 136 | 0x41c360 | (register, 0x4000, 8) = (ram, 0x31e590, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31e590, 8), (register, 0x40a0, 8) | inferred |
| 137 | 0x41c364 | (register, 0x40a8, 8) = (register, 0x4000, 8) - (register, 0x4000, 8) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | exact |
| 138 | 0x41c36c | (register, 0x4000, 8) = (ram, 0x322eb0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x322eb0, 8), (register, 0x40a0, 8) | inferred |
| 139 | 0x41c370 | (register, 0x105, 1) = int_lessequal((register, 0x4000, 8), (unique, 0x10000246, 8)) | (register, 0x105, 1) | (register, 0x4000, 8), (unique, 0x10000246, 8) | inferred |
| 140 | 0x41c370 | (unique, 0x10000246, 8) = cast((register, 0x40a8, 8)) | (unique, 0x10000246, 8) | (register, 0x40a8, 8) | inferred |
| 141 | 0x41c378 | if ((register, 0x105, 1)) goto (ram, 0x41c38c, 1) |  | (ram, 0x41c38c, 1), (register, 0x105, 1) | inferred |
| 142 | 0x41c37c | (unique, 0x10000256, 8) = (unique, 0x1000024e, 8) + (const, 0x8, 8) | (unique, 0x10000256, 8) | (unique, 0x1000024e, 8), (const, 0x8, 8) | exact |
| 143 | 0x41c37c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x41c37c | (unique, 0x1000024e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8) | inferred |
| 145 | 0x41c37c | (unique, 0xc200, 8) = cast((unique, 0x10000256, 8)) | (unique, 0xc200, 8) | (unique, 0x10000256, 8) | inferred |
| 146 | 0x41c380 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x41c380 | if ((unique, 0x31600, 1)) goto (ram, 0x41c394, 1) |  | (ram, 0x41c394, 1), (unique, 0x31600, 1) | inferred |
| 148 | 0x41c384 | (register, 0x4000, 4) = (ram, 0x31d830, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x31d830, 8), (register, 0x4000, 8) | inferred |
| 149 | 0x41c388 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 150 | 0x41c388 | if ((unique, 0x31500, 1)) goto (ram, 0x41c394, 1) |  | (ram, 0x41c394, 1), (unique, 0x31500, 1) | inferred |
| 151 | 0x41c3a0 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x4098, 8) | inferred |
| 152 | 0x41c3ac | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x4098, 8) | inferred |
| 153 | 0x41c3b8 | (register, 0x4000, 4) = (ram, 0x31e590, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (ram, 0x31e590, 8), (register, 0x4098, 8) | inferred |
| 154 | 0x41c3bc | (unique, 0x10000133, 4) = (register, 0x4000, 4) - (register, 0x4000, 4) | (unique, 0x10000133, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | exact |
| 155 | 0x41c3c0 | (register, 0x4040, 4) = (unique, 0x10000133, 4) + (register, 0x4000, 4) | (register, 0x4040, 4) | (unique, 0x10000133, 4), (register, 0x4000, 4) | exact |
| 156 | 0x41c3c8 | (unique, 0x4100, 1) = int_slessequal((unique, 0x79a00, 4), (register, 0x4040, 4)) | (unique, 0x4100, 1) | (unique, 0x79a00, 4), (register, 0x4040, 4) | inferred |
| 157 | 0x41c3c8 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 158 | 0x41c3c8 | (unique, 0x3b500, 4) = phi((unique, 0x1000017e, 4), (unique, 0x10000182, 4)) | (unique, 0x3b500, 4) | (unique, 0x1000017e, 4), (unique, 0x10000182, 4) | inferred |
| 159 | 0x41c3c8 | (unique, 0x1000017e, 4) = copy((register, 0x4040, 4)) | (unique, 0x1000017e, 4) | (register, 0x4040, 4) | inferred |
| 160 | 0x41c3c8 | (unique, 0x10000182, 4) = copy((unique, 0x79a00, 4)) | (unique, 0x10000182, 4) | (unique, 0x79a00, 4) | inferred |
| 161 | 0x41c3cc | (register, 0x4010, 8) = int_sext((unique, 0x3b500, 4)) | (register, 0x4010, 8) | (unique, 0x3b500, 4) | inferred |
| 162 | 0x41c3d8 | (ram, 0x31cd40, 8)((register, 0x4098, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x31cd40, 8), (register, 0x4098, 8), (register, 0x4008, 8), (... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x41c190\n0x41c1b4"]
    BB1["Block 1\n0x41c2c0\n0x41c2d8"]
    BB2["Block 2\n0x41c1b8\n0x41c1bc"]
    BB3["Block 3\n0x41c1c0\n0x41c1c4"]
    BB4["Block 4\n0x41c1c8\n0x41c1cc"]
    BB5["Block 5\n0x41c1d0\n0x41c2d8"]
    BB6["Block 6\n0x41c1e0\n0x41c1e4"]
    BB7["Block 7\n0x41c1e8\n0x41c1f8"]
    BB8["Block 8\n0x41c208\n0x41c21c"]
    BB9["Block 9\n0x41c1fc\n0x41c204"]
    BB10["Block 10\n0x41c220\n0x41c230"]
    BB11["Block 11\n0x41c234\n0x41c23c"]
    BB12["Block 12\n0x41c240\n0x41c254"]
    BB13["Block 13\n0x41c258\n0x41c2d8"]
    BB14["Block 14\n0x41c39c\n0x41c3c8"]
    BB15["Block 15\n0x41c3c8\n0x41c3c8"]
    BB16["Block 16\n0x41c2c4\n0x41c3e0"]
    BB17["Block 17\n0x41c2c4\n0x41c390"]
    BB18["Block 18\n0x41c274\n0x41c27c"]
    BB19["Block 19\n0x41c2a4\n0x41c2b0"]
    BB20["Block 20\n0x41c280\n0x41c28c"]
    BB21["Block 21\n0x41c2b4\n0x41c2bc"]
    BB22["Block 22\n0x41c2dc\n0x41c308"]
    BB23["Block 23\n0x41c308\n0x41c308"]
    BB24["Block 24\n0x41c308\n0x41c324"]
    BB25["Block 25\n0x41c324\n0x41c324"]
    BB26["Block 26\n0x41c2c0\n0x41c2d8"]
    BB27["Block 27\n0x41c328\n0x41c32c"]
    BB28["Block 28\n0x41c330\n0x41c33c"]
    BB29["Block 29\n0x41c350\n0x41c378"]
    BB30["Block 30\n0x41c2c4\n0x41c390"]
    BB31["Block 31\n0x41c340\n0x41c348"]
    BB32["Block 32\n0x41c2c4\n0x41c390"]
    BB33["Block 33\n0x41c37c\n0x41c380"]
    BB34["Block 34\n0x41c384\n0x41c388"]
    BB35["Block 35\n0x41c2c4\n0x41c398"]
    BB36["Block 36\n0x41c2c4\n0x41c390"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB26
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB36
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB36
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB36
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB31
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c190 | 0x41c1b4 | 0 | 2 |
| 1 | 0x41c2c0 | 0x41c2d8 | 1 | 0 |
| 2 | 0x41c1b8 | 0x41c1bc | 1 | 2 |
| 3 | 0x41c1c0 | 0x41c1c4 | 1 | 2 |
| 4 | 0x41c1c8 | 0x41c1cc | 1 | 1 |
| 5 | 0x41c1d0 | 0x41c2d8 | 2 | 0 |
| 6 | 0x41c1e0 | 0x41c1e4 | 1 | 2 |
| 7 | 0x41c1e8 | 0x41c1f8 | 1 | 2 |
| 8 | 0x41c208 | 0x41c21c | 1 | 1 |
| 9 | 0x41c1fc | 0x41c204 | 1 | 1 |
| 10 | 0x41c220 | 0x41c230 | 2 | 2 |
| 11 | 0x41c234 | 0x41c23c | 1 | 2 |
| 12 | 0x41c240 | 0x41c254 | 1 | 2 |
| 13 | 0x41c258 | 0x41c2d8 | 1 | 0 |
| 14 | 0x41c39c | 0x41c3c8 | 1 | 2 |
| 15 | 0x41c3c8 | 0x41c3c8 | 1 | 1 |
| 16 | 0x41c2c4 | 0x41c3e0 | 2 | 0 |
| 17 | 0x41c2c4 | 0x41c390 | 1 | 0 |
| 18 | 0x41c274 | 0x41c27c | 2 | 2 |
| 19 | 0x41c2a4 | 0x41c2b0 | 1 | 1 |
| 20 | 0x41c280 | 0x41c28c | 1 | 2 |
| 21 | 0x41c2b4 | 0x41c2bc | 2 | 1 |
| 22 | 0x41c2dc | 0x41c308 | 1 | 2 |
| 23 | 0x41c308 | 0x41c308 | 1 | 1 |
| 24 | 0x41c308 | 0x41c324 | 2 | 1 |
| 25 | 0x41c324 | 0x41c324 | 2 | 2 |
| 26 | 0x41c2c0 | 0x41c2d8 | 1 | 0 |
| 27 | 0x41c328 | 0x41c32c | 1 | 2 |
| 28 | 0x41c330 | 0x41c33c | 1 | 2 |
| 29 | 0x41c350 | 0x41c378 | 1 | 2 |
| 30 | 0x41c2c4 | 0x41c390 | 1 | 0 |
| 31 | 0x41c340 | 0x41c348 | 1 | 2 |
| 32 | 0x41c2c4 | 0x41c390 | 1 | 0 |
| 33 | 0x41c37c | 0x41c380 | 3 | 2 |
| 34 | 0x41c384 | 0x41c388 | 1 | 2 |
| 35 | 0x41c2c4 | 0x41c398 | 2 | 0 |
| 36 | 0x41c2c4 | 0x41c390 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x41c190\n0x41c1b7"]
    BB1["Block 1\n0x41c1b8\n0x41c1bf"]
    BB2["Block 2\n0x41c1c0\n0x41c1c7"]
    BB3["Block 3\n0x41c1c8\n0x41c1cf"]
    BB4["Block 4\n0x41c1d0\n0x41c1df"]
    BB5["Block 5\n0x41c1e0\n0x41c1e7"]
    BB6["Block 6\n0x41c1e8\n0x41c1fb"]
    BB7["Block 7\n0x41c1fc\n0x41c207"]
    BB8["Block 8\n0x41c208\n0x41c21f"]
    BB9["Block 9\n0x41c220\n0x41c233"]
    BB10["Block 10\n0x41c234\n0x41c23f"]
    BB11["Block 11\n0x41c240\n0x41c257"]
    BB12["Block 12\n0x41c258\n0x41c273"]
    BB13["Block 13\n0x41c274\n0x41c27f"]
    BB14["Block 14\n0x41c280\n0x41c28f"]
    BB15["Block 15\n0x41c290\n0x41c2a3"]
    BB16["Block 16\n0x41c2a4\n0x41c2b3"]
    BB17["Block 17\n0x41c2b4\n0x41c2bf"]
    BB18["Block 18\n0x41c2c0\n0x41c2c3"]
    BB19["Block 19\n0x41c2c4\n0x41c2db"]
    BB20["Block 20\n0x41c2dc\n0x41c327"]
    BB21["Block 21\n0x41c328\n0x41c32f"]
    BB22["Block 22\n0x41c330\n0x41c33f"]
    BB23["Block 23\n0x41c340\n0x41c34b"]
    BB24["Block 24\n0x41c34c\n0x41c34f"]
    BB25["Block 25\n0x41c350\n0x41c37b"]
    BB26["Block 26\n0x41c37c\n0x41c383"]
    BB27["Block 27\n0x41c384\n0x41c38b"]
    BB28["Block 28\n0x41c38c\n0x41c393"]
    BB29["Block 29\n0x41c394\n0x41c39b"]
    BB30["Block 30\n0x41c39c\n0x41c3e3"]
    BB0 -->|"CONDITIONAL JUMP"| BB18
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB19
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB28
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB30
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB19
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"CONDITIONAL JUMP"| BB18
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB19
    BB29 -->|"UNCONDITIONAL JUMP"| BB19
    BB30 -->|"UNCONDITIONAL JUMP"| BB19
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c190 | 0x41c1b7 | 10 |
| 1 | 0x41c1b8 | 0x41c1bf | 2 |
| 2 | 0x41c1c0 | 0x41c1c7 | 2 |
| 3 | 0x41c1c8 | 0x41c1cf | 2 |
| 4 | 0x41c1d0 | 0x41c1df | 4 |
| 5 | 0x41c1e0 | 0x41c1e7 | 2 |
| 6 | 0x41c1e8 | 0x41c1fb | 5 |
| 7 | 0x41c1fc | 0x41c207 | 3 |
| 8 | 0x41c208 | 0x41c21f | 6 |
| 9 | 0x41c220 | 0x41c233 | 5 |
| 10 | 0x41c234 | 0x41c23f | 3 |
| 11 | 0x41c240 | 0x41c257 | 6 |
| 12 | 0x41c258 | 0x41c273 | 7 |
| 13 | 0x41c274 | 0x41c27f | 3 |
| 14 | 0x41c280 | 0x41c28f | 4 |
| 15 | 0x41c290 | 0x41c2a3 | 5 |
| 16 | 0x41c2a4 | 0x41c2b3 | 4 |
| 17 | 0x41c2b4 | 0x41c2bf | 3 |
| 18 | 0x41c2c0 | 0x41c2c3 | 1 |
| 19 | 0x41c2c4 | 0x41c2db | 6 |
| 20 | 0x41c2dc | 0x41c327 | 19 |
| 21 | 0x41c328 | 0x41c32f | 2 |
| 22 | 0x41c330 | 0x41c33f | 4 |
| 23 | 0x41c340 | 0x41c34b | 3 |
| 24 | 0x41c34c | 0x41c34f | 1 |
| 25 | 0x41c350 | 0x41c37b | 11 |
| 26 | 0x41c37c | 0x41c383 | 2 |
| 27 | 0x41c384 | 0x41c38b | 2 |
| 28 | 0x41c38c | 0x41c393 | 2 |
| 29 | 0x41c394 | 0x41c39b | 2 |
| 30 | 0x41c39c | 0x41c3e3 | 18 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 6 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 20 | 22 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 31 |
| 27 | 33 |
| 33 | 34 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |
| parameter | buffer | void * |
| parameter | numBytes | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e320, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31dda0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| call_arg | callee: (ram, 0x3294a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x31cd40, 8) |
| call_arg | callee: (ram, 0x31d830, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31d830, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| call_arg | callee: (ram, 0x31e590, 8) |

## Call Graph

```mermaid
flowchart LR
    OS_FileRead["OS_FileRead"]
    OS_FileRead_caller["OS_FileRead"]
    OS_FileRead_caller --> OS_FileRead
    Initialize_caller["Initialize"]
    Initialize_caller --> OS_FileRead
    ReadExisting_caller["ReadExisting"]
    ReadExisting_caller --> OS_FileRead
    AsyncFlush_callee["AsyncFlush"]
    OS_FileRead -->|"call"| AsyncFlush_callee
    ftell_callee["ftell"]
    OS_FileRead -->|"call"| ftell_callee
    AAsset_getLength_callee["AAsset_getLength"]
    OS_FileRead -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    OS_FileRead -->|"call"| AAsset_getRemainingLength_callee
    fread_callee["fread"]
    OS_FileRead -->|"call"| fread_callee
    fread_callee["fread"]
    OS_FileRead -->|"call"| fread_callee
    AAsset_getLength_callee["AAsset_getLength"]
    OS_FileRead -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    OS_FileRead -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    OS_FileRead -->|"call"| AAsset_getRemainingLength_callee
    AAsset_read_callee["AAsset_read"]
    OS_FileRead -->|"call"| AAsset_read_callee
    feof_callee["feof"]
    OS_FileRead -->|"call"| feof_callee
    AAsset_getLength_callee["AAsset_getLength"]
    OS_FileRead -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    OS_FileRead -->|"call"| AAsset_getRemainingLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    OS_FileRead -->|"call"| AAsset_getLength_callee
    feof_callee["feof"]
    OS_FileRead -->|"call"| feof_callee
    AAsset_getLength_callee["AAsset_getLength"]
    OS_FileRead -->|"call"| AAsset_getLength_callee
    AAsset_getLength_callee["AAsset_getLength"]
    OS_FileRead -->|"call"| AAsset_getLength_callee
    AAsset_getRemainingLength_callee["AAsset_getRemainingLength"]
    OS_FileRead -->|"call"| AAsset_getRemainingLength_callee
    AAsset_read_callee["AAsset_read"]
    OS_FileRead -->|"call"| AAsset_read_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `OS_FileRead` | `—` | `0x32dff0` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `ReadExisting` | `ZIPFile` | `0x426c1c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AsyncFlush` | `AndroidFile` | `0x31e320` | `0x41c1cc` | No | Yes | AsyncFlush |
| `ftell` | `<EXTERNAL>` | `0x31dda0` | `0x41c200` | No | Yes | ftell |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c20c` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x41c218` | No | Yes | AAsset_getRemainingLength |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x41c268` | No | Yes | fread |
| `fread` | `<EXTERNAL>` | `0x3294a0` | `0x41c2b4` | No | Yes | fread |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c2e0` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c2ec` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x41c2f8` | No | Yes | AAsset_getRemainingLength |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x41c318` | No | Yes | AAsset_read |
| `feof` | `<EXTERNAL>` | `0x31d830` | `0x41c344` | No | Yes | feof |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c354` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x41c360` | No | Yes | AAsset_getRemainingLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c36c` | No | Yes | AAsset_getLength |
| `feof` | `<EXTERNAL>` | `0x31d830` | `0x41c384` | No | Yes | feof |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c3a0` | No | Yes | AAsset_getLength |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c3ac` | No | Yes | AAsset_getLength |
| `AAsset_getRemainingLength` | `<EXTERNAL>` | `0x31e590` | `0x41c3b8` | No | Yes | AAsset_getRemainingLength |
| `AAsset_read` | `<EXTERNAL>` | `0x31cd40` | `0x41c3d8` | No | Yes | AAsset_read |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9480a8` | — | — | DATA | No | Yes |
| `0x32dffc` | OS_FileRead | — | COMPUTED_CALL | Yes | Yes |
| `0x86cee8` | — | — | INDIRECTION | No | Yes |
| `0x8a0bc8` | — | — | DATA | No | Yes |
| `0x426304` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42634c` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426368` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426378` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426388` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426398` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4263ac` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4264cc` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4264fc` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426670` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4267d4` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4268cc` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4268e0` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4268f4` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426910` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426958` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426970` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426984` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4269a0` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426c74` | ZIPFile::ReadExisting | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | OS_FileRead | — | WRITE | Yes | Yes |
