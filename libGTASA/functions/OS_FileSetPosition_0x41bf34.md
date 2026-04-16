# Function: `OS_FileSetPosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41bf34` |
| **Signature** | `OSFileError OS_FileSetPosition(OSFile file, int position)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 70 |
| **Body Range** | `0x41bf34` .. `0x41c04b` |

## Function Metadata

**Comment:**

ANDFile.cpp:520
DWARF DIE: 237c33
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41bf34
 * Signature: OSFileError OS_FileSetPosition(OSFile file, int position)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: fseek @ 0x325690 | <EXTERNAL>
 * CALLEE: AsyncFlush @ 0x31e320 | AndroidFile
 * CALLEE: AAsset_seek @ 0x32d740 | <EXTERNAL>
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: int | int
 * TYPE: FILE * | FILE
 * TYPE: long | long
 */

/* ANDFile.cpp:520
   DWARF DIE: 237c33
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSFileError OS_FileSetPosition(OSFile file,int position)

{
  int iVar1;
  FILE *__stream;
  long lVar2;
  int *piVar3;
  
  if (*(FILE **)((long)file + 8) == (FILE *)0x0) {
    piVar3 = *(int **)file;
    if (piVar3 != (int *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: AndroidFile * tFile@[???] */
      if (*(char *)((long)file + 0x10) == '\0') {
        if (*(int *)((long)file + 0x30) < 0) {
                    /* Begin: inline long NvFSeek(NvFile * stream, long offset, int type)
                       Unresolved local var: NvFileHandle * handle@[???] */
                    /* Begin: inline long NvAPKSeek(NvAPKFile * stream, long offset, int type) */
          if (*piVar3 != 1) {
            lVar2 = AAsset_seek();
            if (lVar2 == -1) {
              return OSFE_UnknownError;
            }
            return OSFE_NoError;
          }
          iVar1 = fseek(*(FILE **)(piVar3 + 2),(long)position,0);
          if (iVar1 != 0) {
            return OSFE_UnknownError;
          }
          return OSFE_NoError;
        }
                    /* Begin: inline long NvFSeek(NvFile * stream, long offset, int type)
                       Unresolved local var: NvFileHandle * handle@[???] */
        iVar1 = *piVar3;
        __stream = *(FILE **)(piVar3 + 2);
        lVar2 = (long)*(int *)((long)file + 0x34) + (long)position;
      }
      else {
                    /* Begin: inline OSFileError SetPositionAsync(AndroidFile * this, int position)
                        */
        if (*(long *)((long)file + 0x18) != 0) {
          AndroidFile::AsyncFlush(file);
          piVar3 = *(int **)file;
        }
        if (-1 < *(int *)((long)file + 0x30)) {
          position = *(int *)((long)file + 0x34) + position;
        }
                    /* Begin: inline long NvFSeek(NvFile * stream, long offset, int type) */
        iVar1 = *piVar3;
        __stream = *(FILE **)(piVar3 + 2);
        lVar2 = (long)position;
                    /* Begin: inline long NvAPKSeek(NvAPKFile * stream, long offset, int type) */
      }
      if (iVar1 == 1) {
        iVar1 = fseek(__stream,lVar2,0);
        lVar2 = (long)iVar1;
      }
      else {
        lVar2 = AAsset_seek();
        lVar2 = -(ulong)(lVar2 == -1);
      }
      if (lVar2 != 0) {
        return OSFE_UnknownError;
      }
      return OSFE_NoError;
    }
  }
  else {
    iVar1 = fseek(*(FILE **)((long)file + 8),(long)position,0);
    if (iVar1 == 0) {
      return OSFE_NoError;
    }
  }
  return OSFE_UnknownError;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41bf44` | **INT_ADD** | `(unique, 0x10000098, 8)` | `(unique, 0x10000090, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x41bf44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x41bf44` | **CAST** | `(unique, 0x10000090, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x41bf44` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8)` | Type cast without changing bit representation |
| 4 | `0x41bf4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x41bf4c` | **CBRANCH** | `` | `(ram, 0x41bf64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x41bf50` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x41bf58` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 8 | `0x41bf5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 9 | `0x41bf5c` | **CBRANCH** | `` | `(ram, 0x41c034, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 10 | `0x41bf64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 11 | `0x41bf64` | **CAST** | `(unique, 0x100000a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 12 | `0x41bf68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x41bf68` | **CBRANCH** | `` | `(ram, 0x41c034, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x41bf6c` | **INT_ADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x10, 8)` | Integer addition |
| 15 | `0x41bf6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x41bf6c` | **CAST** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 17 | `0x41bf6c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b0, 8)` | Type cast without changing bit representation |
| 18 | `0x41bf70` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x41bf70` | **CBRANCH** | `` | `(ram, 0x41bfbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x41bf74` | **INT_ADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x18, 8)` | Integer addition |
| 21 | `0x41bf74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x41bf74` | **CAST** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x41bf74` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c0, 8)` | Type cast without changing bit representation |
| 24 | `0x41bf78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x41bf78` | **CBRANCH** | `` | `(ram, 0x41bf88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x41bf80` | **CALL** | `` | `(ram, 0x31e320, 8), (register, 0x4000, 8)` | Direct function call |
| 27 | `0x41bf84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8)` | Load value from memory address |
| 28 | `0x41bf84` | **CAST** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 29 | `0x41bf88` | **INT_ADD** | `(unique, 0x100000d8, 8)` | `(unique, 0x100000d0, 8), (const, 0x30, 8)` | Integer addition |
| 30 | `0x41bf88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x41bf88` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x41bf88` | **CAST** | `(unique, 0x100000d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x41bf88` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000d8, 8)` | Type cast without changing bit representation |
| 34 | `0x41bf8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 35 | `0x41bf8c` | **CBRANCH** | `` | `(ram, 0x41bf98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x41bf90` | **INT_ADD** | `(unique, 0x100000e8, 8)` | `(unique, 0x100000e0, 8), (const, 0x34, 8)` | Integer addition |
| 37 | `0x41bf90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x41bf90` | **CAST** | `(unique, 0x100000e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x41bf90` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000e8, 8)` | Type cast without changing bit representation |
| 40 | `0x41bf94` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4008, 4)` | Integer addition |
| 41 | `0x41bf98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 42 | `0x41bf98` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4008, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x41bf9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 44 | `0x41bf9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x41bf9c` | **CAST** | `(unique, 0x100000f0, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 46 | `0x41bfa0` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 47 | `0x41bfb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325690, 8), (unique, 0x1000005e, 8), (unique, 0x10000067, 8),...` | Direct function call |
| 48 | `0x41bfb4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x41bfb8` | **BRANCH** | `` | `(ram, 0x41bfec, 1)` | Unconditional jump to target address |
| 50 | `0x41bfbc` | **INT_ADD** | `(unique, 0x10000100, 8)` | `(unique, 0x100000f8, 8), (const, 0x30, 8)` | Integer addition |
| 51 | `0x41bfbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x41bfbc` | **CAST** | `(unique, 0x100000f8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 53 | `0x41bfbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 54 | `0x41bfc0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 55 | `0x41bfc0` | **CBRANCH** | `` | `(ram, 0x41bffc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x41bfc4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 57 | `0x41bfc8` | **INT_ADD** | `(unique, 0x10000118, 8)` | `(unique, 0x10000110, 8), (const, 0x34, 8)` | Integer addition |
| 58 | `0x41bfc8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 59 | `0x41bfc8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 60 | `0x41bfc8` | **CAST** | `(unique, 0x10000110, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x41bfc8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000118, 8)` | Type cast without changing bit representation |
| 62 | `0x41bfcc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 63 | `0x41bfcc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x41bfcc` | **CAST** | `(unique, 0x10000120, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 65 | `0x41bfd0` | **INT_EQUAL** | `(unique, 0x10000066, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 66 | `0x41bfd4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 67 | `0x41bfd4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xb700, 8)` | Integer addition |
| 68 | `0x41bfdc` | **CBRANCH** | `` | `(ram, 0x41bfb0, 1), (unique, 0x10000066, 1)` | Conditional branch based on boolean condition |
| 69 | `0x41bfdc` | **MULTIEQUAL** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x41bfdc` | **MULTIEQUAL** | `(unique, 0x10000067, 8)` | `(unique, 0x22800, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x41bfdc` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x41bfe0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d740, 8)` | Direct function call |
| 73 | `0x41bfe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 74 | `0x41bfe8` | **INT_ZEXT** | `(unique, 0x3c100, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 75 | `0x41bfe8` | **INT_2COMP** | `(register, 0x4040, 8)` | `(unique, 0x3c100, 8)` | Two's complement negation (unary minus) |
| 76 | `0x41bfec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 77 | `0x41bfec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x41bff4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x41bffc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 80 | `0x41c000` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000108, 8)` | Load value from memory address |
| 81 | `0x41c000` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x41c000` | **CAST** | `(unique, 0x10000108, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 83 | `0x41c004` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x41c00c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 85 | `0x41c010` | **CBRANCH** | `` | `(ram, 0x41c024, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x41c014` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 87 | `0x41c01c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 88 | `0x41c01c` | **CBRANCH** | `` | `(ram, 0x41c034, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 89 | `0x41c024` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d740, 8)` | Direct function call |
| 90 | `0x41c028` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0xffffffffffffffff, 8)` | Integer equality comparison (==) |
| 91 | `0x41c030` | **CBRANCH** | `` | `(ram, 0x41c044, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x41c040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 93 | `0x41c040` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 94 | `0x41c040` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 95 | `0x41c040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 96 | `0x41c040` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x41c040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 98 | `0x41c040` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x41c040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 100 | `0x41c040` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 101 | `0x41c040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 102 | `0x41c040` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 103 | `0x41c040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 104 | `0x41c040` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 105 | `0x41c040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 106 | `0x41c040` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 107 | `0x41c040` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_2COMP | Two's complement negation (unary minus) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 66 | 787 | 721 |
| position | (unique, 0x23d00, 4) | ? | — | 83 | 654 | 571 |
| position | (register, 0x4008, 4) | ? | — | 25 | 654 | 629 |
| position | (register, 0x4098, 4) | ? | — | 92 | 654 | 562 |
| __stream | (unique, 0x1000005e, 8) | ? | — | 108 | 740 | 632 |
| __stream | (register, 0x4000, 8) | ? | — | 161 | 740 | 579 |
| __stream | (register, 0x4000, 8) | ? | — | 91 | 740 | 649 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 167 | 744 | 577 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 155 | 744 | 589 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 88 | 744 | 656 |
| iVar1 | (register, 0x4000, 4) | ? | — | 206 | 208 | 2 |
| iVar1 | (register, 0x4000, 4) | ? | — | 108 | 109 | 1 |
| iVar1 | (register, 0x4000, 4) | ? | — | 29 | 30 | 1 |
| piVar3 | (register, 0x4040, 8) | ? | — | 88 | 746 | 658 |
| piVar3 | (register, 0x4040, 8) | ? | — | 52 | 748 | 696 |
| piVar3 | (register, 0x4040, 8) | ? | — | 68 | 577 | 509 |
| lVar2 | (unique, 0x22800, 8) | ? | — | 178 | 742 | 564 |
| lVar2 | (unique, 0x10000067, 8) | ? | — | 108 | 742 | 634 |
| lVar2 | (register, 0x4000, 8) | ? | — | 215 | 221 | 6 |
| lVar2 | (register, 0x4000, 8) | ? | — | 131 | 137 | 6 |
| lVar2 | (register, 0x4008, 8) | ? | — | 92 | 742 | 650 |
| lVar2 | (register, 0x4040, 8) | ? | — | 116 | 580 | 464 |
| lVar2 | (register, 0x4040, 8) | ? | — | 109 | 580 | 471 |
| lVar2 | (register, 0x4040, 8) | ? | — | 145 | 580 | 435 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |
| position | int | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| position | (register, 0x4098, 4) | 0x41bf98 | INT_SEXT@0x41bfa0 |
| __stream | (unique, 0x1000005e, 8) | 0x41bfdc | CALL@0x41bfb0 |
| iVar1 | (unique, 0x48f00, 4) | 0x41bfdc | INT_EQUAL@0x41bfd0 |
| piVar3 | (register, 0x4040, 8) | 0x41bf88 | LOAD@0x41bf98, PTRADD@0x41bf9c |
| lVar2 | (unique, 0x10000067, 8) | 0x41bfdc | CALL@0x41bfb0 |
| lVar2 | (register, 0x4040, 8) | 0x41bfec | INT_NOTEQUAL@0x41bfec |

### SSA Def-Use Graph

Nodes: 24 | Edges: 65

## Decompiler AST

Nodes: 243 | Edges: 242

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41bf34 | — |
| block_1 | BlockNode | B1 | 0x41bf64 | — |
| block_2 | BlockNode | B2 | 0x41bf6c | — |
| block_3 | BlockNode | B3 | 0x41bf74 | — |
| block_4 | BlockNode | B4 | 0x41bf7c | — |
| block_5 | BlockNode | B5 | 0x41bf88 | — |
| block_6 | BlockNode | B6 | 0x41bf90 | — |
| block_7 | BlockNode | B7 | 0x41bf98 | — |
| block_8 | BlockNode | B8 | 0x41bfbc | — |
| block_9 | BlockNode | B9 | 0x41bffc | — |
| block_10 | BlockNode | B10 | 0x41c024 | — |
| block_11 | BlockNode | B11 | 0x41c038 | — |
| block_12 | BlockNode | B12 | 0x41c034 | — |
| block_13 | BlockNode | B13 | 0x41c014 | — |
| block_14 | BlockNode | B14 | 0x41c038 | — |
| block_15 | BlockNode | B15 | 0x41c034 | — |
| block_16 | BlockNode | B16 | 0x41bfc4 | — |
| block_17 | BlockNode | B17 | 0x41bfdc | — |
| block_18 | BlockNode | B18 | 0x41bfe0 | — |
| block_19 | BlockNode | B19 | 0x41bfb0 | — |
| block_20 | BlockNode | B20 | 0x41bfec | — |
| block_21 | BlockNode | B21 | 0x41c038 | — |
| block_22 | BlockNode | B22 | 0x41bff4 | — |
| block_23 | BlockNode | B23 | 0x41bf50 | — |
| block_24 | BlockNode | B24 | 0x41bf60 | — |
| block_25 | BlockNode | B25 | 0x41c034 | — |
| stmt_0 | StmtNode | assignment | 0x41bf44 | 0 |
| expr_1 | ExprNode | (unique, 0x10000098, 8) (unique, 0x10000090, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x41bf44 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41bf44 | 2 |
| expr_5 | ExprNode | (unique, 0x10000090, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41bf44 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41bf4c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x41bf4c | 5 |
| expr_11 | ExprNode | None (ram, 0x41bf64, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x41bf50 | 6 |
| expr_13 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | call | 0x41bf58 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x41bf5c | 8 |
| expr_17 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x41bf5c | 9 |
| expr_19 | ExprNode | None (ram, 0x41c034, 1), (unique, 0x31300, 1) | — | — |
| stmt_20 | StmtNode | load | 0x41bf64 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x41bf64 | 11 |
| expr_23 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x41bf68 | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x41bf68 | 13 |
| expr_27 | ExprNode | None (ram, 0x41c034, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x41bf6c | 14 |
| expr_29 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | load | 0x41bf6c | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41bf6c | 16 |
| expr_33 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41bf6c | 17 |
| expr_35 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x41bf70 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x41bf70 | 19 |
| expr_39 | ExprNode | None (ram, 0x41bfbc, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x41bf74 | 20 |
| expr_41 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x41bf74 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41bf74 | 22 |
| expr_45 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x41bf74 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41bf78 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x41bf78 | 25 |
| expr_51 | ExprNode | None (ram, 0x41bf88, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | call | 0x41bf80 | 26 |
| expr_53 | ExprNode | None (ram, 0x31e320, 8), (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | load | 0x41bf84 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41bf84 | 28 |
| expr_57 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41bf88 | 29 |
| expr_59 | ExprNode | (unique, 0x100000d8, 8) (unique, 0x100000d0, 8), (const, 0x30, 8) | — | — |
| stmt_60 | StmtNode | load | 0x41bf88 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x41bf88 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41bf88 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x41bf88 | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41bf8c | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x41bf8c | 35 |
| expr_71 | ExprNode | None (ram, 0x41bf98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x41bf90 | 36 |
| expr_73 | ExprNode | (unique, 0x100000e8, 8) (unique, 0x100000e0, 8), (const, 0x34, 8) | — | — |
| stmt_74 | StmtNode | load | 0x41bf90 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x41bf90 | 38 |
| expr_77 | ExprNode | (unique, 0x100000e0, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x41bf90 | 39 |
| expr_79 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x41bf94 | 40 |
| expr_81 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4008, 4) | — | — |
| stmt_82 | StmtNode | load | 0x41bf98 | 41 |
| expr_83 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41bf98 | 42 |
| expr_85 | ExprNode | (register, 0x4098, 4) (register, 0x4008, 4), (unique, 0x23d00, 4) | — | — |
| stmt_86 | StmtNode | load | 0x41bf9c | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x41bf9c | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41bf9c | 45 |
| expr_91 | ExprNode | (unique, 0x100000f0, 8) (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x41bfa0 | 46 |
| expr_93 | ExprNode | (register, 0x4008, 8) (register, 0x4098, 4) | — | — |
| stmt_94 | StmtNode | call | 0x41bfb0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x325690, 8), (unique, 0x1000005e, 8), (unique, 0... | — | — |
| stmt_96 | StmtNode | assignment | 0x41bfb4 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x41bfb8 | 49 |
| expr_99 | ExprNode | None (ram, 0x41bfec, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x41bfbc | 50 |
| expr_101 | ExprNode | (unique, 0x10000100, 8) (unique, 0x100000f8, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | load | 0x41bfbc | 51 |
| expr_103 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x41bfbc | 52 |
| expr_105 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41bfbc | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000100, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x41bfc0 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x41bfc0 | 55 |
| expr_111 | ExprNode | None (ram, 0x41bffc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | load | 0x41bfc4 | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x41bfc8 | 57 |
| expr_115 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000110, 8), (const, 0x34, 8) | — | — |
| stmt_116 | StmtNode | load | 0x41bfc8 | 58 |
| expr_117 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x41bfc8 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x41bfc8 | 60 |
| expr_121 | ExprNode | (unique, 0x10000110, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x41bfc8 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000118, 8) | — | — |
| stmt_124 | StmtNode | load | 0x41bfcc | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x41bfcc | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x41bfcc | 64 |
| expr_129 | ExprNode | (unique, 0x10000120, 8) (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41bfd0 | 65 |
| expr_131 | ExprNode | (unique, 0x10000066, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x41bfd4 | 66 |
| expr_133 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x41bfd4 | 67 |
| expr_135 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xb700, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x41bfdc | 68 |
| expr_137 | ExprNode | None (ram, 0x41bfb0, 1), (unique, 0x10000066, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x41bfdc | 69 |
| expr_139 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x41bfdc | 70 |
| expr_141 | ExprNode | (unique, 0x10000067, 8) (unique, 0x22800, 8), (register, 0x4008, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41bfdc | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_144 | StmtNode | call | 0x41bfe0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x32d740, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x41bfe4 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x41bfe8 | 74 |
| expr_149 | ExprNode | (unique, 0x3c100, 8) (register, 0x108, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x41bfe8 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (unique, 0x3c100, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41bfec | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x41bfec | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x41bff4 | 78 |
| expr_157 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | load | 0x41bffc | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | load | 0x41c000 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000108, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41c000 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x41c000 | 82 |
| expr_165 | ExprNode | (unique, 0x10000108, 8) (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x41c004 | 83 |
| expr_167 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x41c00c | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x41c010 | 85 |
| expr_171 | ExprNode | None (ram, 0x41c024, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | call | 0x41c014 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 4) (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_174 | StmtNode | assignment | 0x41c01c | 87 |
| expr_175 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x41c01c | 88 |
| expr_177 | ExprNode | None (ram, 0x41c034, 1), (unique, 0x31400, 1) | — | — |
| stmt_178 | StmtNode | call | 0x41c024 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x32d740, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x41c028 | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x41c030 | 91 |
| expr_183 | ExprNode | None (ram, 0x41c044, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | return | 0x41c040 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x41c040 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x41c040 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_190 | StmtNode | return | 0x41c040 | 95 |
| expr_191 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x41c040 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | return | 0x41c040 | 97 |
| expr_195 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x41c040 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | return | 0x41c040 | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x41c040 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_202 | StmtNode | return | 0x41c040 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x41c040 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_206 | StmtNode | return | 0x41c040 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x41c040 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 4) (const, 0x3, 4) | — | — |
| stmt_210 | StmtNode | return | 0x41c040 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x41c040 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | return | 0x41c040 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41bf44 | (unique, 0x10000098, 8) = (unique, 0x10000090, 8) + (const, 0x8, 8) | (unique, 0x10000098, 8) | (unique, 0x10000090, 8), (const, 0x8, 8) | exact |
| 1 | 0x41bf44 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x41bf44 | (unique, 0x10000090, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000090, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x41bf44 | (unique, 0xc200, 8) = cast((unique, 0x10000098, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8) | inferred |
| 4 | 0x41bf4c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x41bf4c | if ((unique, 0x31600, 1)) goto (ram, 0x41bf64, 1) |  | (ram, 0x41bf64, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x41bf50 | (register, 0x4008, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 7 | 0x41bf58 | (register, 0x4000, 4) = (ram, 0x325690, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 8 | 0x41bf5c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 9 | 0x41bf5c | if ((unique, 0x31300, 1)) goto (ram, 0x41c034, 1) |  | (ram, 0x41c034, 1), (unique, 0x31300, 1) | inferred |
| 10 | 0x41bf64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 11 | 0x41bf64 | (unique, 0x100000a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a0, 8) | (register, 0x4000, 8) | inferred |
| 12 | 0x41bf68 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 13 | 0x41bf68 | if ((unique, 0x31600, 1)) goto (ram, 0x41c034, 1) |  | (ram, 0x41c034, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x41bf6c | (unique, 0x100000b0, 8) = (unique, 0x100000a8, 8) + (const, 0x10, 8) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x10, 8) | exact |
| 15 | 0x41bf6c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x41bf6c | (unique, 0x100000a8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8) | inferred |
| 17 | 0x41bf6c | (unique, 0xbc00, 8) = cast((unique, 0x100000b0, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b0, 8) | inferred |
| 18 | 0x41bf70 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x41bf70 | if ((unique, 0x31500, 1)) goto (ram, 0x41bfbc, 1) |  | (ram, 0x41bfbc, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x41bf74 | (unique, 0x100000c0, 8) = (unique, 0x100000b8, 8) + (const, 0x18, 8) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x18, 8) | exact |
| 21 | 0x41bf74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x41bf74 | (unique, 0x100000b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x41bf74 | (unique, 0xc200, 8) = cast((unique, 0x100000c0, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c0, 8) | inferred |
| 24 | 0x41bf78 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x41bf78 | if ((unique, 0x31600, 1)) goto (ram, 0x41bf88, 1) |  | (ram, 0x41bf88, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x41bf80 | (ram, 0x31e320, 8)((register, 0x4000, 8)) |  | (ram, 0x31e320, 8), (register, 0x4000, 8) | inferred |
| 27 | 0x41bf84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c8, 8) | exact |
| 28 | 0x41bf84 | (unique, 0x100000c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8) | inferred |
| 29 | 0x41bf88 | (unique, 0x100000d8, 8) = (unique, 0x100000d0, 8) + (const, 0x30, 8) | (unique, 0x100000d8, 8) | (unique, 0x100000d0, 8), (const, 0x30, 8) | exact |
| 30 | 0x41bf88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x41bf88 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 32 | 0x41bf88 | (unique, 0x100000d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d0, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x41bf88 | (unique, 0xc000, 8) = cast((unique, 0x100000d8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d8, 8) | inferred |
| 34 | 0x41bf8c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 35 | 0x41bf8c | if ((unique, 0x30c00, 1)) goto (ram, 0x41bf98, 1) |  | (ram, 0x41bf98, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x41bf90 | (unique, 0x100000e8, 8) = (unique, 0x100000e0, 8) + (const, 0x34, 8) | (unique, 0x100000e8, 8) | (unique, 0x100000e0, 8), (const, 0x34, 8) | exact |
| 37 | 0x41bf90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x41bf90 | (unique, 0x100000e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e0, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x41bf90 | (unique, 0xc000, 8) = cast((unique, 0x100000e8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e8, 8) | inferred |
| 40 | 0x41bf94 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4008, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4008, 4) | exact |
| 41 | 0x41bf98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 42 | 0x41bf98 | (register, 0x4098, 4) = phi((register, 0x4008, 4), (unique, 0x23d00, 4)) | (register, 0x4098, 4) | (register, 0x4008, 4), (unique, 0x23d00, 4) | inferred |
| 43 | 0x41bf9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 44 | 0x41bf9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 45 | 0x41bf9c | (unique, 0x100000f0, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000f0, 8) | (unique, 0xc200, 8) | inferred |
| 46 | 0x41bfa0 | (register, 0x4008, 8) = int_sext((register, 0x4098, 4)) | (register, 0x4008, 8) | (register, 0x4098, 4) | inferred |
| 47 | 0x41bfb0 | (register, 0x4000, 4) = (ram, 0x325690, 8)((unique, 0x1000005e, 8), (unique, 0x10000067, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x325690, 8), (unique, 0x1000005e, 8), (unique, 0x10000067, 8... | inferred |
| 48 | 0x41bfb4 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 49 | 0x41bfb8 | branch((ram, 0x41bfec, 1)) |  | (ram, 0x41bfec, 1) | inferred |
| 50 | 0x41bfbc | (unique, 0x10000100, 8) = (unique, 0x100000f8, 8) + (const, 0x30, 8) | (unique, 0x10000100, 8) | (unique, 0x100000f8, 8), (const, 0x30, 8) | exact |
| 51 | 0x41bfbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x41bfbc | (unique, 0x100000f8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f8, 8) | (register, 0x4000, 8) | inferred |
| 53 | 0x41bfbc | (unique, 0xc000, 8) = cast((unique, 0x10000100, 8)) | (unique, 0xc000, 8) | (unique, 0x10000100, 8) | inferred |
| 54 | 0x41bfc0 | (unique, 0x30c00, 1) = int_sless((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 55 | 0x41bfc0 | if ((unique, 0x30c00, 1)) goto (ram, 0x41bffc, 1) |  | (ram, 0x41bffc, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x41bfc4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 57 | 0x41bfc8 | (unique, 0x10000118, 8) = (unique, 0x10000110, 8) + (const, 0x34, 8) | (unique, 0x10000118, 8) | (unique, 0x10000110, 8), (const, 0x34, 8) | exact |
| 58 | 0x41bfc8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 59 | 0x41bfc8 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 60 | 0x41bfc8 | (unique, 0x10000110, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000110, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x41bfc8 | (unique, 0xc000, 8) = cast((unique, 0x10000118, 8)) | (unique, 0xc000, 8) | (unique, 0x10000118, 8) | inferred |
| 62 | 0x41bfcc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 63 | 0x41bfcc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 64 | 0x41bfcc | (unique, 0x10000120, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000120, 8) | (unique, 0xc200, 8) | inferred |
| 65 | 0x41bfd0 | (unique, 0x10000066, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x10000066, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 66 | 0x41bfd4 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 67 | 0x41bfd4 | (unique, 0x22800, 8) = (register, 0x4050, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xb700, 8) | exact |
| 68 | 0x41bfdc | if ((unique, 0x10000066, 1)) goto (ram, 0x41bfb0, 1) |  | (ram, 0x41bfb0, 1), (unique, 0x10000066, 1) | inferred |
| 69 | 0x41bfdc | (unique, 0x1000005e, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x41bfdc | (unique, 0x10000067, 8) = phi((unique, 0x22800, 8), (register, 0x4008, 8)) | (unique, 0x10000067, 8) | (unique, 0x22800, 8), (register, 0x4008, 8) | inferred |
| 71 | 0x41bfdc | (unique, 0x48f00, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x48f00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 72 | 0x41bfe0 | (register, 0x4000, 8) = (ram, 0x32d740, 8)() | (register, 0x4000, 8) | (ram, 0x32d740, 8) | inferred |
| 73 | 0x41bfe4 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 74 | 0x41bfe8 | (unique, 0x3c100, 8) = int_zext((register, 0x108, 1)) | (unique, 0x3c100, 8) | (register, 0x108, 1) | inferred |
| 75 | 0x41bfe8 | (register, 0x4040, 8) = int_2comp((unique, 0x3c100, 8)) | (register, 0x4040, 8) | (unique, 0x3c100, 8) | inferred |
| 76 | 0x41bfec | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x41bfec | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 78 | 0x41bff4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 79 | 0x41bffc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 80 | 0x41c000 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000108, 8) | exact |
| 81 | 0x41c000 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 82 | 0x41c000 | (unique, 0x10000108, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000108, 8) | (unique, 0xc200, 8) | inferred |
| 83 | 0x41c004 | (register, 0x4008, 8) = int_sext((register, 0x4008, 4)) | (register, 0x4008, 8) | (register, 0x4008, 4) | inferred |
| 84 | 0x41c00c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 85 | 0x41c010 | if ((register, 0x108, 1)) goto (ram, 0x41c024, 1) |  | (ram, 0x41c024, 1), (register, 0x108, 1) | inferred |
| 86 | 0x41c014 | (register, 0x4000, 4) = (ram, 0x325690, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 87 | 0x41c01c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31400, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 88 | 0x41c01c | if ((unique, 0x31400, 1)) goto (ram, 0x41c034, 1) |  | (ram, 0x41c034, 1), (unique, 0x31400, 1) | inferred |
| 89 | 0x41c024 | (register, 0x4000, 8) = (ram, 0x32d740, 8)() | (register, 0x4000, 8) | (ram, 0x32d740, 8) | inferred |
| 90 | 0x41c028 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0xffffffffffffffff, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0xffffffffffffffff, 8) | inferred |
| 91 | 0x41c030 | if ((register, 0x108, 1)) goto (ram, 0x41c044, 1) |  | (ram, 0x41c044, 1), (register, 0x108, 1) | inferred |
| 92 | 0x41c040 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 93 | 0x41c040 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 94 | 0x41c040 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 95 | 0x41c040 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 96 | 0x41c040 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 97 | 0x41c040 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 98 | 0x41c040 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x41c040 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 100 | 0x41c040 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 101 | 0x41c040 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 102 | 0x41c040 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 103 | 0x41c040 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 104 | 0x41c040 | (register, 0x4000, 4) = copy((const, 0x3, 4)) | (register, 0x4000, 4) | (const, 0x3, 4) | inferred |
| 105 | 0x41c040 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 106 | 0x41c040 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 107 | 0x41c040 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x41bf34\n0x41bf4c"]
    BB1["Block 1\n0x41bf64\n0x41bf68"]
    BB2["Block 2\n0x41bf6c\n0x41bf70"]
    BB3["Block 3\n0x41bf74\n0x41bf78"]
    BB4["Block 4\n0x41bf7c\n0x41bf84"]
    BB5["Block 5\n0x41bf88\n0x41bf8c"]
    BB6["Block 6\n0x41bf90\n0x41bf94"]
    BB7["Block 7\n0x41bf98\n0x41bfac"]
    BB8["Block 8\n0x41bfbc\n0x41bfc0"]
    BB9["Block 9\n0x41bffc\n0x41c010"]
    BB10["Block 10\n0x41c024\n0x41c030"]
    BB11["Block 11\n0x41c038\n0x41c048"]
    BB12["Block 12\n0x41c034\n0x41c040"]
    BB13["Block 13\n0x41c014\n0x41c01c"]
    BB14["Block 14\n0x41c038\n0x41c048"]
    BB15["Block 15\n0x41c034\n0x41c040"]
    BB16["Block 16\n0x41bfc4\n0x41bfdc"]
    BB17["Block 17\n0x41bfdc\n0x41bfdc"]
    BB18["Block 18\n0x41bfe0\n0x41bfe8"]
    BB19["Block 19\n0x41bfb0\n0x41bfb8"]
    BB20["Block 20\n0x41bfec\n0x41bff4"]
    BB21["Block 21\n0x41c038\n0x41c040"]
    BB22["Block 22\n0x41bff4\n0x41c040"]
    BB23["Block 23\n0x41bf50\n0x41bf5c"]
    BB24["Block 24\n0x41bf60\n0x41c040"]
    BB25["Block 25\n0x41c034\n0x41c040"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB17
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB25
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB25
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41bf34 | 0x41bf4c | 0 | 2 |
| 1 | 0x41bf64 | 0x41bf68 | 1 | 2 |
| 2 | 0x41bf6c | 0x41bf70 | 1 | 2 |
| 3 | 0x41bf74 | 0x41bf78 | 1 | 2 |
| 4 | 0x41bf7c | 0x41bf84 | 1 | 1 |
| 5 | 0x41bf88 | 0x41bf8c | 2 | 2 |
| 6 | 0x41bf90 | 0x41bf94 | 1 | 1 |
| 7 | 0x41bf98 | 0x41bfac | 2 | 1 |
| 8 | 0x41bfbc | 0x41bfc0 | 1 | 2 |
| 9 | 0x41bffc | 0x41c010 | 1 | 2 |
| 10 | 0x41c024 | 0x41c030 | 1 | 2 |
| 11 | 0x41c038 | 0x41c048 | 1 | 0 |
| 12 | 0x41c034 | 0x41c040 | 1 | 0 |
| 13 | 0x41c014 | 0x41c01c | 1 | 2 |
| 14 | 0x41c038 | 0x41c048 | 1 | 0 |
| 15 | 0x41c034 | 0x41c040 | 1 | 0 |
| 16 | 0x41bfc4 | 0x41bfdc | 1 | 1 |
| 17 | 0x41bfdc | 0x41bfdc | 2 | 2 |
| 18 | 0x41bfe0 | 0x41bfe8 | 1 | 1 |
| 19 | 0x41bfb0 | 0x41bfb8 | 1 | 1 |
| 20 | 0x41bfec | 0x41bff4 | 2 | 2 |
| 21 | 0x41c038 | 0x41c040 | 1 | 0 |
| 22 | 0x41bff4 | 0x41c040 | 1 | 0 |
| 23 | 0x41bf50 | 0x41bf5c | 1 | 2 |
| 24 | 0x41bf60 | 0x41c040 | 1 | 0 |
| 25 | 0x41c034 | 0x41c040 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x41bf34\n0x41bf4f"]
    BB1["Block 1\n0x41bf50\n0x41bf5f"]
    BB2["Block 2\n0x41bf60\n0x41bf63"]
    BB3["Block 3\n0x41bf64\n0x41bf6b"]
    BB4["Block 4\n0x41bf6c\n0x41bf73"]
    BB5["Block 5\n0x41bf74\n0x41bf7b"]
    BB6["Block 6\n0x41bf7c\n0x41bf87"]
    BB7["Block 7\n0x41bf88\n0x41bf8f"]
    BB8["Block 8\n0x41bf90\n0x41bf97"]
    BB9["Block 9\n0x41bf98\n0x41bfaf"]
    BB10["Block 10\n0x41bfb0\n0x41bfbb"]
    BB11["Block 11\n0x41bfbc\n0x41bfc3"]
    BB12["Block 12\n0x41bfc4\n0x41bfdf"]
    BB13["Block 13\n0x41bfe0\n0x41bfeb"]
    BB14["Block 14\n0x41bfec\n0x41bffb"]
    BB15["Block 15\n0x41bffc\n0x41c013"]
    BB16["Block 16\n0x41c014\n0x41c01f"]
    BB17["Block 17\n0x41c020\n0x41c023"]
    BB18["Block 18\n0x41c024\n0x41c033"]
    BB19["Block 19\n0x41c034\n0x41c037"]
    BB20["Block 20\n0x41c038\n0x41c043"]
    BB21["Block 21\n0x41c044\n0x41c04b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB19
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB20
    BB3 -->|"CONDITIONAL JUMP"| BB19
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB10
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"UNCONDITIONAL JUMP"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41bf34 | 0x41bf4f | 7 |
| 1 | 0x41bf50 | 0x41bf5f | 4 |
| 2 | 0x41bf60 | 0x41bf63 | 1 |
| 3 | 0x41bf64 | 0x41bf6b | 2 |
| 4 | 0x41bf6c | 0x41bf73 | 2 |
| 5 | 0x41bf74 | 0x41bf7b | 2 |
| 6 | 0x41bf7c | 0x41bf87 | 3 |
| 7 | 0x41bf88 | 0x41bf8f | 2 |
| 8 | 0x41bf90 | 0x41bf97 | 2 |
| 9 | 0x41bf98 | 0x41bfaf | 6 |
| 10 | 0x41bfb0 | 0x41bfbb | 3 |
| 11 | 0x41bfbc | 0x41bfc3 | 2 |
| 12 | 0x41bfc4 | 0x41bfdf | 7 |
| 13 | 0x41bfe0 | 0x41bfeb | 3 |
| 14 | 0x41bfec | 0x41bffb | 4 |
| 15 | 0x41bffc | 0x41c013 | 6 |
| 16 | 0x41c014 | 0x41c01f | 3 |
| 17 | 0x41c020 | 0x41c023 | 1 |
| 18 | 0x41c024 | 0x41c033 | 4 |
| 19 | 0x41c034 | 0x41c037 | 1 |
| 20 | 0x41c038 | 0x41c043 | 3 |
| 21 | 0x41c044 | 0x41c04b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 13 |
| 8 | 16 |
| 2 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 2 | 21 |
| 20 | 22 |
| 0 | 23 |
| 23 | 24 |
| 0 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |
| parameter | position | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x325690, 8) |
| call_arg | callee: (ram, 0x31e320, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| call_arg | callee: (ram, 0x32d740, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| call_arg | callee: (ram, 0x32d740, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileSetPosition["OS_FileSetPosition"]
    Open_caller["Open"]
    Open_caller --> OS_FileSetPosition
    Initialize_caller["Initialize"]
    Initialize_caller --> OS_FileSetPosition
    ReadExisting_caller["ReadExisting"]
    ReadExisting_caller --> OS_FileSetPosition
    OS_FileSetPosition_caller["OS_FileSetPosition"]
    OS_FileSetPosition_caller --> OS_FileSetPosition
    OS_FileOpen_caller["OS_FileOpen"]
    OS_FileOpen_caller --> OS_FileSetPosition
    OpenFromStorage_caller["OpenFromStorage"]
    OpenFromStorage_caller --> OS_FileSetPosition
    OS_FileSubHandle_caller["OS_FileSubHandle"]
    OS_FileSubHandle_caller --> OS_FileSetPosition
    fseek_callee["fseek"]
    OS_FileSetPosition -->|"call"| fseek_callee
    AsyncFlush_callee["AsyncFlush"]
    OS_FileSetPosition -->|"call"| AsyncFlush_callee
    fseek_callee["fseek"]
    OS_FileSetPosition -->|"call"| fseek_callee
    AAsset_seek_callee["AAsset_seek"]
    OS_FileSetPosition -->|"call"| AAsset_seek_callee
    fseek_callee["fseek"]
    OS_FileSetPosition -->|"call"| fseek_callee
    AAsset_seek_callee["AAsset_seek"]
    OS_FileSetPosition -->|"call"| AAsset_seek_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Open` | `ZIPFile` | `0x426b64` |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `ReadExisting` | `ZIPFile` | `0x426c1c` |
| `OS_FileSetPosition` | `—` | `0x3298e0` |
| `OS_FileOpen` | `—` | `0x41b7cc` |
| `OpenFromStorage` | `ZIPFile` | `0x41be44` |
| `OS_FileSubHandle` | `—` | `0x41bef8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x41bf58` | No | Yes | fseek |
| `AsyncFlush` | `AndroidFile` | `0x31e320` | `0x41bf80` | No | Yes | AsyncFlush |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x41bfb0` | No | Yes | fseek |
| `AAsset_seek` | `<EXTERNAL>` | `0x32d740` | `0x41bfe0` | No | Yes | AAsset_seek |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x41c014` | No | Yes | fseek |
| `AAsset_seek` | `<EXTERNAL>` | `0x32d740` | `0x41c024` | No | Yes | AAsset_seek |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945d20` | — | — | DATA | No | Yes |
| `0x3298ec` | OS_FileSetPosition | — | COMPUTED_CALL | Yes | Yes |
| `0x86ced0` | — | — | INDIRECTION | No | Yes |
| `0x8a0b40` | — | — | DATA | No | Yes |
| `0x41bb3c` | OS_FileOpen | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bec4` | ZIPFile::OpenFromStorage | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41bf14` | OS_FileSubHandle | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4262f4` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42633c` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426358` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4264bc` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4264ec` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426bd8` | ZIPFile::Open | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x426c50` | ZIPFile::ReadExisting | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_FileSetPosition | — | WRITE | Yes | Yes |
