# Function: `OS_FileClose`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c04c` |
| **Signature** | `OSFileError OS_FileClose(OSFile file)` |
| **Return Type** | `OSFileError` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 66 |
| **Body Range** | `0x41c04c` .. `0x41c153` |

## Function Metadata

**Comment:**

ANDFile.cpp:384
DWARF DIE: 237d9c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c04c
 * Signature: OSFileError OS_FileClose(OSFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AsyncFlush @ 0x31e320 | AndroidFile
 * CALLEE: fclose @ 0x330710 | <EXTERNAL>
 * CALLEE: AAsset_close @ 0x31c790 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: pthread_mutex_lock @ 0x326d00 | <EXTERNAL>
 * CALLEE: pthread_mutex_unlock @ 0x31c990 | <EXTERNAL>
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * TYPE: AndroidFile * | AndroidFile
 * TYPE: char | char
 * TYPE: OSFileError | OSFileError
 * TYPE: int * | int
 * TYPE: typedef OSFile void * | typedef OSFile void
 */

/* ANDFile.cpp:384
   DWARF DIE: 237d9c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

OSFileError OS_FileClose(OSFile file)

{
  char cVar1;
  OSFileError OVar2;
  AndroidFile *pAVar3;
  AndroidFile *pAVar4;
  int *__ptr;
  
  if (file == (OSFile)0x0) {
    OVar2 = OSFE_FileNotFound;
  }
  else {
    if (*(char *)((long)file + 0x10) != '\0') {
      AndroidFile::AsyncFlush(file);
    }
    if (*(FILE **)((long)file + 8) == (FILE *)0x0) {
      __ptr = *(int **)file;
      if (__ptr != (int *)0x0) {
                    /* Begin: inline void NvFClose(NvFile * file)
                       Unresolved local var: NvFileHandle * handle@[???] */
        if (*__ptr == 1) {
          fclose(*(FILE **)(__ptr + 2));
        }
        else {
          AAsset_close();
        }
        free(__ptr);
      }
      cVar1 = *(char *)((long)file + 0x10);
    }
    else {
      fclose(*(FILE **)((long)file + 8));
                    /* Begin: inline void ~AndroidFile(AndroidFile * this) */
      cVar1 = *(char *)((long)file + 0x10);
    }
    if (cVar1 != '\0') {
      if (*(long *)((long)file + 0x18) != 0) {
        AndroidFile::AsyncFlush(file);
      }
                    /* Begin: inline void RemoveFromList(AndroidFile * this)
                       Begin: inline void AsyncFileLock(void) */
      pthread_mutex_lock(fileMutex);
      pAVar3 = AndroidFile::firstAsyncFile;
      if (AndroidFile::firstAsyncFile == file) {
        AndroidFile::firstAsyncFile = *(AndroidFile **)((long)file + 0x28);
      }
      else {
        do {
                    /* Begin: lexical_block_1_0_1 - Disjoint
                       Unresolved local var: AndroidFile * curFile@[???] */
          pAVar4 = pAVar3->nextAsyncFile;
          if (pAVar4 == file) {
            pAVar3->nextAsyncFile = *(AndroidFile **)((long)file + 0x28);
            break;
          }
          pAVar3 = pAVar4;
        } while (pAVar4 != (AndroidFile *)0x0);
      }
      *(undefined8 *)((long)file + 0x28) = 0;
                    /* Begin: inline void AsyncFileUnlock(void) */
      pthread_mutex_unlock(fileMutex);
    }
    operator_delete(file);
    OVar2 = OSFE_NoError;
  }
  return OVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c05c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x41c05c` | **CBRANCH** | `` | `(ram, 0x41c088, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x41c060` | **INT_ADD** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x10, 8)` | Integer addition |
| 3 | `0x41c060` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x41c060` | **CAST** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 5 | `0x41c060` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000aa, 8)` | Type cast without changing bit representation |
| 6 | `0x41c064` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x41c064` | **CBRANCH** | `` | `(ram, 0x41c070, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x41c06c` | **CALL** | `` | `(ram, 0x31e320, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x41c06c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x41c06c` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x41c070` | **INT_ADD** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x8, 8)` | Integer addition |
| 12 | `0x41c070` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x41c070` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x41c070` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x41c070` | **CAST** | `(unique, 0x100000b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x41c070` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ba, 8)` | Type cast without changing bit representation |
| 17 | `0x41c074` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x41c074` | **CBRANCH** | `` | `(ram, 0x41c090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x41c078` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 20 | `0x41c078` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x41c078` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x41c07c` | **INT_ADD** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x10, 8)` | Integer addition |
| 23 | `0x41c07c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x41c07c` | **CAST** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x41c07c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 26 | `0x41c088` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 27 | `0x41c08c` | **BRANCH** | `` | `(ram, 0x41c148, 1)` | Unconditional jump to target address |
| 28 | `0x41c090` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 29 | `0x41c090` | **CAST** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x41c094` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x41c094` | **CBRANCH** | `` | `(ram, 0x41c0bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x41c098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 33 | `0x41c09c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 34 | `0x41c09c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x41c09c` | **CAST** | `(unique, 0x100000ca, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 36 | `0x41c0a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 37 | `0x41c0a4` | **CBRANCH** | `` | `(ram, 0x41c0b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x41c0a8` | **CALL** | `` | `(ram, 0x330710, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x41c0a8` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x41c0a8` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x41c0ac` | **BRANCH** | `` | `(ram, 0x41c0b4, 1)` | Unconditional jump to target address |
| 42 | `0x41c0b0` | **CALL** | `` | `(ram, 0x31c790, 8)` | Direct function call |
| 43 | `0x41c0b0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x41c0b0` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x41c0b4` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x41c0b4` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x41c0b8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40a0, 8)` | Direct function call |
| 48 | `0x41c0b8` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x41c0b8` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x41c0bc` | **INT_ADD** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x10, 8)` | Integer addition |
| 51 | `0x41c0bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x41c0bc` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x41c0bc` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x41c0bc` | **CAST** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 55 | `0x41c0bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000da, 8)` | Type cast without changing bit representation |
| 56 | `0x41c0c0` | **INT_NOTEQUAL** | `(unique, 0x10000081, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x41c0c0` | **CBRANCH** | `` | `(ram, 0x41c13c, 1), (unique, 0x10000081, 1)` | Conditional branch based on boolean condition |
| 58 | `0x41c0c0` | **MULTIEQUAL** | `(unique, 0x10000082, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x41c0c0` | **MULTIEQUAL** | `(unique, 0x1000008a, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x41c0c0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x41c0c4` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(unique, 0x100000f2, 8), (const, 0x18, 8)` | Integer addition |
| 62 | `0x41c0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x41c0c4` | **CAST** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 64 | `0x41c0c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 65 | `0x41c0c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 66 | `0x41c0c8` | **CBRANCH** | `` | `(ram, 0x41c0d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x41c0d0` | **CALL** | `` | `(ram, 0x31e320, 8), (register, 0x4000, 8)` | Direct function call |
| 68 | `0x41c0d0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(unique, 0x10000082, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x41c0d0` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(unique, 0x1000008a, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x41c0d4` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(unique, 0x10000082, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x41c0d4` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(unique, 0x1000008a, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x41c0e0` | **CALL** | `` | `(ram, 0x326d00, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 73 | `0x41c0e0` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x41c0e0` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x41c0f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9b46a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 76 | `0x41c0f4` | **CBRANCH** | `` | `(ram, 0x41c114, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x41c0f4` | **COPY** | `(unique, 0x10000092, 8)` | `(ram, 0x9b46a0, 8)` | Direct copy/assignment of a value |
| 78 | `0x41c0f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x41c0f8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000092, 8), (unique, 0x1000009a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x41c0f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x41c0fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 82 | `0x41c100` | **CBRANCH** | `` | `(ram, 0x41c124, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x41c108` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 84 | `0x41c108` | **CBRANCH** | `` | `(ram, 0x41c0f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x41c108` | **COPY** | `(unique, 0x1000009a, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 86 | `0x41c118` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x28, 8)` | Integer addition |
| 87 | `0x41c118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 88 | `0x41c118` | **CAST** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x41c118` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 90 | `0x41c120` | **BRANCH** | `` | `(ram, 0x41c130, 1)` | Unconditional jump to target address |
| 91 | `0x41c128` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x28, 8)` | Integer addition |
| 92 | `0x41c128` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 93 | `0x41c128` | **CAST** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x41c128` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 95 | `0x41c12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 96 | `0x41c12c` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x41c12c` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x41c12c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x41c130` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8)` | Store value to memory address |
| 100 | `0x41c130` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x28, 8)` | Integer addition |
| 101 | `0x41c130` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x41c130` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x41c130` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x41c130` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (register, 0x4040, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x41c130` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 106 | `0x41c130` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 107 | `0x41c138` | **CALL** | `` | `(ram, 0x31c990, 8), (ram, 0x9b4698, 8)` | Direct function call |
| 108 | `0x41c138` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x41c138` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x41c13c` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (unique, 0x10000082, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x41c13c` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (unique, 0x1000008a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x41c140` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4000, 8)` | Direct function call |
| 113 | `0x41c140` | **INDIRECT** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x41c140` | **INDIRECT** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x41c144` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 116 | `0x41c148` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x41c148` | **MULTIEQUAL** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8), (ram, 0x9b4698, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x41c148` | **MULTIEQUAL** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x41c150` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 120 | `0x41c150` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 121 | `0x41c150` | **COPY** | `(ram, 0x9b4698, 8)` | `(ram, 0x9b4698, 8)` | Direct copy/assignment of a value |
| 122 | `0x41c150` | **COPY** | `(ram, 0x9b46a0, 8)` | `(ram, 0x9b46a0, 8)` | Direct copy/assignment of a value |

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
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pAVar3 | (unique, 0x10000092, 8) | ? | — | 464 | 639 | 175 |
| pAVar3 | (unique, 0x1000009a, 8) | ? | — | 464 | 640 | 176 |
| pAVar3 | (register, 0x4040, 8) | ? | — | 464 | 634 | 170 |
| pAVar4 | (register, 0x4048, 8) | ? | — | 92 | 640 | 548 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 162 | 638 | 476 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 160 | 638 | 478 |
| cVar1 | (unique, 0x4a100, 1) | ? | — | 37 | 638 | 601 |
| OVar2 | (register, 0x4000, 4) | ? | — | 414 | 522 | 108 |
| OVar2 | (register, 0x4000, 4) | ? | — | 521 | 522 | 1 |
| OVar2 | (register, 0x4000, 4) | ? | — | 522 | 523 | 1 |
| __ptr | (register, 0x40a0, 8) | ? | — | 133 | 632 | 499 |
| file | (register, 0x4000, 8) | ? | — | 20 | 657 | 637 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| OVar2 | OSFileError | (register, 0x4000, 4) |
| OVar2 | OSFileError | (register, 0x4000, 4) |
| OVar2 | OSFileError | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pAVar3 | (register, 0x4040, 8) | 0x41c0f8 | PTRSUB@0x41c0f8, PTRSUB@0x41c12c |
| cVar1 | (unique, 0x4a100, 1) | 0x41c0c0 | INT_NOTEQUAL@0x41c0c0 |
| OVar2 | (register, 0x4000, 4) | 0x41c148 | COPY@0x41c150 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 43

## Decompiler AST

Nodes: 270 | Edges: 269

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c04c | — |
| block_1 | BlockNode | B1 | 0x41c088 | — |
| block_2 | BlockNode | B2 | 0x41c060 | — |
| block_3 | BlockNode | B3 | 0x41c068 | — |
| block_4 | BlockNode | B4 | 0x41c070 | — |
| block_5 | BlockNode | B5 | 0x41c090 | — |
| block_6 | BlockNode | B6 | 0x41c098 | — |
| block_7 | BlockNode | B7 | 0x41c0b0 | — |
| block_8 | BlockNode | B8 | 0x41c0a8 | — |
| block_9 | BlockNode | B9 | 0x41c0b4 | — |
| block_10 | BlockNode | B10 | 0x41c0bc | — |
| block_11 | BlockNode | B11 | 0x41c078 | — |
| block_12 | BlockNode | B12 | 0x41c0c0 | — |
| block_13 | BlockNode | B13 | 0x41c0c4 | — |
| block_14 | BlockNode | B14 | 0x41c0cc | — |
| block_15 | BlockNode | B15 | 0x41c0d4 | — |
| block_16 | BlockNode | B16 | 0x41c114 | — |
| block_17 | BlockNode | B17 | 0x41c0f8 | — |
| block_18 | BlockNode | B18 | 0x41c124 | — |
| block_19 | BlockNode | B19 | 0x41c104 | — |
| block_20 | BlockNode | B20 | 0x41c130 | — |
| block_21 | BlockNode | B21 | 0x41c13c | — |
| block_22 | BlockNode | B22 | 0x41c148 | — |
| stmt_0 | StmtNode | assignment | 0x41c05c | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x41c05c | 1 |
| expr_3 | ExprNode | None (ram, 0x41c088, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c060 | 2 |
| expr_5 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x41c060 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c060 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x41c060 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000aa, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x41c064 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x41c064 | 7 |
| expr_15 | ExprNode | None (ram, 0x41c070, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | call | 0x41c06c | 8 |
| expr_17 | ExprNode | None (ram, 0x31e320, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41c06c | 9 |
| expr_19 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x1d, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x41c06c | 10 |
| expr_21 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x1d, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x41c070 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x41c070 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x41c070 | 13 |
| expr_27 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x41c070 | 14 |
| expr_29 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41c070 | 15 |
| expr_31 | ExprNode | (unique, 0x100000b2, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41c070 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ba, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x41c074 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x41c074 | 18 |
| expr_37 | ExprNode | None (ram, 0x41c090, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | call | 0x41c078 | 19 |
| expr_39 | ExprNode | None (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41c078 | 20 |
| expr_41 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x23, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x41c078 | 21 |
| expr_43 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x23, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x41c07c | 22 |
| expr_45 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x10, 8) | — | — |
| stmt_46 | StmtNode | load | 0x41c07c | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x41c07c | 24 |
| expr_49 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x41c07c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x41c088 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x41c08c | 27 |
| expr_55 | ExprNode | None (ram, 0x41c148, 1) | — | — |
| stmt_56 | StmtNode | load | 0x41c090 | 28 |
| expr_57 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x41c090 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x41c094 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x41c094 | 31 |
| expr_63 | ExprNode | None (ram, 0x41c0bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x41c098 | 32 |
| expr_65 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a0, 8) | — | — |
| stmt_66 | StmtNode | load | 0x41c09c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x41c09c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41c09c | 35 |
| expr_71 | ExprNode | (unique, 0x100000ca, 8) (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x41c0a0 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x41c0a4 | 37 |
| expr_75 | ExprNode | None (ram, 0x41c0b0, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | call | 0x41c0a8 | 38 |
| expr_77 | ExprNode | None (ram, 0x330710, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x41c0a8 | 39 |
| expr_79 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x9a, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41c0a8 | 40 |
| expr_81 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x9a, 4) | — | — |
| stmt_82 | StmtNode | branch | 0x41c0ac | 41 |
| expr_83 | ExprNode | None (ram, 0x41c0b4, 1) | — | — |
| stmt_84 | StmtNode | call | 0x41c0b0 | 42 |
| expr_85 | ExprNode | None (ram, 0x31c790, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41c0b0 | 43 |
| expr_87 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0xa5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x41c0b0 | 44 |
| expr_89 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0xa5, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x41c0b4 | 45 |
| expr_91 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x41c0b4 | 46 |
| expr_93 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x41c0b8 | 47 |
| expr_95 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40a0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x41c0b8 | 48 |
| expr_97 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x9e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x41c0b8 | 49 |
| expr_99 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x9e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x41c0bc | 50 |
| expr_101 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | load | 0x41c0bc | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x41c0bc | 52 |
| expr_105 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x41c0bc | 53 |
| expr_107 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x41c0bc | 54 |
| expr_109 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x41c0bc | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000da, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x41c0c0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000081, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x41c0c0 | 57 |
| expr_115 | ExprNode | None (ram, 0x41c13c, 1), (unique, 0x10000081, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x41c0c0 | 58 |
| expr_117 | ExprNode | (unique, 0x10000082, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x41c0c0 | 59 |
| expr_119 | ExprNode | (unique, 0x1000008a, 8) (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x41c0c0 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x41c0c4 | 61 |
| expr_123 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x100000f2, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | load | 0x41c0c4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x41c0c4 | 63 |
| expr_127 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x41c0c4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x41c0c8 | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x41c0c8 | 66 |
| expr_133 | ExprNode | None (ram, 0x41c0d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | call | 0x41c0d0 | 67 |
| expr_135 | ExprNode | None (ram, 0x31e320, 8), (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x41c0d0 | 68 |
| expr_137 | ExprNode | (ram, 0x9b4698, 8) (unique, 0x10000082, 8), (const, 0x44, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x41c0d0 | 69 |
| expr_139 | ExprNode | (ram, 0x9b46a0, 8) (unique, 0x1000008a, 8), (const, 0x44, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x41c0d4 | 70 |
| expr_141 | ExprNode | (ram, 0x9b4698, 8) (unique, 0x10000082, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41c0d4 | 71 |
| expr_143 | ExprNode | (ram, 0x9b46a0, 8) (unique, 0x1000008a, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_144 | StmtNode | call | 0x41c0e0 | 72 |
| expr_145 | ExprNode | None (ram, 0x326d00, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x41c0e0 | 73 |
| expr_147 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x4b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x41c0e0 | 74 |
| expr_149 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x4b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x41c0f0 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (ram, 0x9b46a0, 8), (register, 0x4000, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x41c0f4 | 76 |
| expr_153 | ExprNode | None (ram, 0x41c114, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x41c0f4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000092, 8) (ram, 0x9b46a0, 8) | — | — |
| stmt_156 | StmtNode | load | 0x41c0f8 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x41c0f8 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (unique, 0x10000092, 8), (unique, 0x1000009a, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x41c0f8 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41c0fc | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x41c100 | 82 |
| expr_165 | ExprNode | None (ram, 0x41c124, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x41c108 | 83 |
| expr_167 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x41c108 | 84 |
| expr_169 | ExprNode | None (ram, 0x41c0f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x41c108 | 85 |
| expr_171 | ExprNode | (unique, 0x1000009a, 8) (register, 0x4048, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x41c118 | 86 |
| expr_173 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | load | 0x41c118 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x41c118 | 88 |
| expr_177 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x41c118 | 89 |
| expr_179 | ExprNode | (register, 0x4048, 8) (unique, 0x1000010a, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x41c120 | 90 |
| expr_181 | ExprNode | None (ram, 0x41c130, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x41c128 | 91 |
| expr_183 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x28, 8) | — | — |
| stmt_184 | StmtNode | load | 0x41c128 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x41c128 | 93 |
| expr_187 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x41c128 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (unique, 0x1000011a, 8) | — | — |
| stmt_190 | StmtNode | store | 0x41c12c | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x41c12c | 96 |
| expr_193 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x7d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x41c12c | 97 |
| expr_195 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x7d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x41c12c | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | store | 0x41c130 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x41c130 | 100 |
| expr_201 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x28, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x41c130 | 101 |
| expr_203 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x74, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x41c130 | 102 |
| expr_205 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x41c130 | 103 |
| expr_207 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x74, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x41c130 | 104 |
| expr_209 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (register, 0x4040, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x41c130 | 105 |
| expr_211 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x41c130 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (unique, 0x1000012a, 8) | — | — |
| stmt_214 | StmtNode | call | 0x41c138 | 107 |
| expr_215 | ExprNode | None (ram, 0x31c990, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x41c138 | 108 |
| expr_217 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x78, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x41c138 | 109 |
| expr_219 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x78, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x41c13c | 110 |
| expr_221 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (unique, 0x10000082, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x41c13c | 111 |
| expr_223 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (unique, 0x1000008a, 8) | — | — |
| stmt_224 | StmtNode | call | 0x41c140 | 112 |
| expr_225 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x41c140 | 113 |
| expr_227 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (const, 0x2c, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x41c140 | 114 |
| expr_229 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (const, 0x2c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x41c144 | 115 |
| expr_231 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x41c148 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x41c148 | 117 |
| expr_235 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x41c148 | 118 |
| expr_237 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | — | — |
| stmt_238 | StmtNode | return | 0x41c150 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x41c150 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x41c150 | 121 |
| expr_243 | ExprNode | (ram, 0x9b4698, 8) (ram, 0x9b4698, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x41c150 | 122 |
| expr_245 | ExprNode | (ram, 0x9b46a0, 8) (ram, 0x9b46a0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c05c | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x41c05c | if ((unique, 0x31600, 1)) goto (ram, 0x41c088, 1) |  | (ram, 0x41c088, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x41c060 | (unique, 0x100000aa, 8) = (unique, 0x100000a2, 8) + (const, 0x10, 8) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x10, 8) | exact |
| 3 | 0x41c060 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x41c060 | (unique, 0x100000a2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8) | inferred |
| 5 | 0x41c060 | (unique, 0xbc00, 8) = cast((unique, 0x100000aa, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000aa, 8) | inferred |
| 6 | 0x41c064 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x41c064 | if ((unique, 0x31500, 1)) goto (ram, 0x41c070, 1) |  | (ram, 0x41c070, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x41c06c | (ram, 0x31e320, 8)((register, 0x4000, 8)) |  | (ram, 0x31e320, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x41c06c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x1d, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x1d, 4) | inferred |
| 10 | 0x41c06c | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x1d, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x1d, 4) | inferred |
| 11 | 0x41c070 | (unique, 0x100000ba, 8) = (unique, 0x100000b2, 8) + (const, 0x8, 8) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x8, 8) | exact |
| 12 | 0x41c070 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x41c070 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 14 | 0x41c070 | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 15 | 0x41c070 | (unique, 0x100000b2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000b2, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x41c070 | (unique, 0xc200, 8) = cast((unique, 0x100000ba, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ba, 8) | inferred |
| 17 | 0x41c074 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x41c074 | if ((unique, 0x31600, 1)) goto (ram, 0x41c090, 1) |  | (ram, 0x41c090, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x41c078 | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x41c078 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x23, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x23, 4) | inferred |
| 21 | 0x41c078 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x23, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x23, 4) | inferred |
| 22 | 0x41c07c | (unique, 0x100000ea, 8) = (unique, 0x100000e2, 8) + (const, 0x10, 8) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x10, 8) | exact |
| 23 | 0x41c07c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x41c07c | (unique, 0x100000e2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x41c07c | (unique, 0xbc00, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ea, 8) | inferred |
| 26 | 0x41c088 | (register, 0x4000, 4) = copy((const, 0x1, 4)) | (register, 0x4000, 4) | (const, 0x1, 4) | inferred |
| 27 | 0x41c08c | branch((ram, 0x41c148, 1)) |  | (ram, 0x41c148, 1) | inferred |
| 28 | 0x41c090 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 29 | 0x41c090 | (unique, 0x100000c2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x41c094 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 31 | 0x41c094 | if ((unique, 0x31600, 1)) goto (ram, 0x41c0bc, 1) |  | (ram, 0x41c0bc, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x41c098 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 33 | 0x41c09c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 34 | 0x41c09c | (unique, 0xc200, 8) = ptradd((register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 35 | 0x41c09c | (unique, 0x100000ca, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000ca, 8) | (unique, 0xc200, 8) | inferred |
| 36 | 0x41c0a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 37 | 0x41c0a4 | if ((register, 0x108, 1)) goto (ram, 0x41c0b0, 1) |  | (ram, 0x41c0b0, 1), (register, 0x108, 1) | inferred |
| 38 | 0x41c0a8 | (ram, 0x330710, 8)((register, 0x4000, 8)) |  | (ram, 0x330710, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x41c0a8 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x9a, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x9a, 4) | inferred |
| 40 | 0x41c0a8 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x9a, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x9a, 4) | inferred |
| 41 | 0x41c0ac | branch((ram, 0x41c0b4, 1)) |  | (ram, 0x41c0b4, 1) | inferred |
| 42 | 0x41c0b0 | (ram, 0x31c790, 8)() |  | (ram, 0x31c790, 8) | inferred |
| 43 | 0x41c0b0 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0xa5, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0xa5, 4) | inferred |
| 44 | 0x41c0b0 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0xa5, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0xa5, 4) | inferred |
| 45 | 0x41c0b4 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 46 | 0x41c0b4 | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 47 | 0x41c0b8 | (ram, 0x32dd10, 8)((register, 0x40a0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40a0, 8) | inferred |
| 48 | 0x41c0b8 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x9e, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x9e, 4) | inferred |
| 49 | 0x41c0b8 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x9e, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x9e, 4) | inferred |
| 50 | 0x41c0bc | (unique, 0x100000da, 8) = (unique, 0x100000d2, 8) + (const, 0x10, 8) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x10, 8) | exact |
| 51 | 0x41c0bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x41c0bc | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 53 | 0x41c0bc | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 54 | 0x41c0bc | (unique, 0x100000d2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8) | inferred |
| 55 | 0x41c0bc | (unique, 0xbc00, 8) = cast((unique, 0x100000da, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000da, 8) | inferred |
| 56 | 0x41c0c0 | (unique, 0x10000081, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000081, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 57 | 0x41c0c0 | if ((unique, 0x10000081, 1)) goto (ram, 0x41c13c, 1) |  | (ram, 0x41c13c, 1), (unique, 0x10000081, 1) | inferred |
| 58 | 0x41c0c0 | (unique, 0x10000082, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (unique, 0x10000082, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 59 | 0x41c0c0 | (unique, 0x1000008a, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (unique, 0x1000008a, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 60 | 0x41c0c0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 61 | 0x41c0c4 | (unique, 0x100000fa, 8) = (unique, 0x100000f2, 8) + (const, 0x18, 8) | (unique, 0x100000fa, 8) | (unique, 0x100000f2, 8), (const, 0x18, 8) | exact |
| 62 | 0x41c0c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x41c0c4 | (unique, 0x100000f2, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000f2, 8) | (register, 0x4000, 8) | inferred |
| 64 | 0x41c0c4 | (unique, 0xc200, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8) | inferred |
| 65 | 0x41c0c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x41c0c8 | if ((unique, 0x31600, 1)) goto (ram, 0x41c0d4, 1) |  | (ram, 0x41c0d4, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x41c0d0 | (ram, 0x31e320, 8)((register, 0x4000, 8)) |  | (ram, 0x31e320, 8), (register, 0x4000, 8) | inferred |
| 68 | 0x41c0d0 | (ram, 0x9b4698, 8) = indirect((unique, 0x10000082, 8), (const, 0x44, 4)) | (ram, 0x9b4698, 8) | (unique, 0x10000082, 8), (const, 0x44, 4) | inferred |
| 69 | 0x41c0d0 | (ram, 0x9b46a0, 8) = indirect((unique, 0x1000008a, 8), (const, 0x44, 4)) | (ram, 0x9b46a0, 8) | (unique, 0x1000008a, 8), (const, 0x44, 4) | inferred |
| 70 | 0x41c0d4 | (ram, 0x9b4698, 8) = phi((unique, 0x10000082, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (unique, 0x10000082, 8), (ram, 0x9b4698, 8) | inferred |
| 71 | 0x41c0d4 | (ram, 0x9b46a0, 8) = phi((unique, 0x1000008a, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (unique, 0x1000008a, 8), (ram, 0x9b46a0, 8) | inferred |
| 72 | 0x41c0e0 | (ram, 0x326d00, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x326d00, 8), (ram, 0x9b4698, 8) | inferred |
| 73 | 0x41c0e0 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x4b, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x4b, 4) | inferred |
| 74 | 0x41c0e0 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x4b, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x4b, 4) | inferred |
| 75 | 0x41c0f0 | (register, 0x108, 1) = int_equal((ram, 0x9b46a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (ram, 0x9b46a0, 8), (register, 0x4000, 8) | inferred |
| 76 | 0x41c0f4 | if ((register, 0x108, 1)) goto (ram, 0x41c114, 1) |  | (ram, 0x41c114, 1), (register, 0x108, 1) | inferred |
| 77 | 0x41c0f4 | (unique, 0x10000092, 8) = copy((ram, 0x9b46a0, 8)) | (unique, 0x10000092, 8) | (ram, 0x9b46a0, 8) | inferred |
| 78 | 0x41c0f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x41c0f8 | (register, 0x4040, 8) = phi((unique, 0x10000092, 8), (unique, 0x1000009a, 8)) | (register, 0x4040, 8) | (unique, 0x10000092, 8), (unique, 0x1000009a, 8) | inferred |
| 80 | 0x41c0f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 81 | 0x41c0fc | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4000, 8) | inferred |
| 82 | 0x41c100 | if ((register, 0x108, 1)) goto (ram, 0x41c124, 1) |  | (ram, 0x41c124, 1), (register, 0x108, 1) | inferred |
| 83 | 0x41c108 | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 84 | 0x41c108 | if ((unique, 0x31400, 1)) goto (ram, 0x41c0f8, 1) |  | (ram, 0x41c0f8, 1), (unique, 0x31400, 1) | inferred |
| 85 | 0x41c108 | (unique, 0x1000009a, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000009a, 8) | (register, 0x4048, 8) | inferred |
| 86 | 0x41c118 | (unique, 0x1000010a, 8) = (unique, 0x10000102, 8) + (const, 0x28, 8) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x28, 8) | exact |
| 87 | 0x41c118 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 88 | 0x41c118 | (unique, 0x10000102, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x41c118 | (register, 0x4048, 8) = cast((unique, 0x1000010a, 8)) | (register, 0x4048, 8) | (unique, 0x1000010a, 8) | inferred |
| 90 | 0x41c120 | branch((ram, 0x41c130, 1)) |  | (ram, 0x41c130, 1) | inferred |
| 91 | 0x41c128 | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (const, 0x28, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x28, 8) | exact |
| 92 | 0x41c128 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 93 | 0x41c128 | (unique, 0x10000112, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x41c128 | (register, 0x4048, 8) = cast((unique, 0x1000011a, 8)) | (register, 0x4048, 8) | (unique, 0x1000011a, 8) | inferred |
| 95 | 0x41c12c | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 96 | 0x41c12c | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x7d, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x7d, 4) | inferred |
| 97 | 0x41c12c | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x7d, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x7d, 4) | inferred |
| 98 | 0x41c12c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 99 | 0x41c130 | *((register, 0x4048, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 8) | exact |
| 100 | 0x41c130 | (unique, 0x1000012a, 8) = (unique, 0x10000122, 8) + (const, 0x28, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x28, 8) | exact |
| 101 | 0x41c130 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x74, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x74, 4) | inferred |
| 102 | 0x41c130 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 103 | 0x41c130 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x74, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x74, 4) | inferred |
| 104 | 0x41c130 | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (register, 0x4040, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (register, 0x4040, 8), (ram, 0x9b46a0, 8) | inferred |
| 105 | 0x41c130 | (unique, 0x10000122, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8) | inferred |
| 106 | 0x41c130 | (register, 0x4048, 8) = cast((unique, 0x1000012a, 8)) | (register, 0x4048, 8) | (unique, 0x1000012a, 8) | inferred |
| 107 | 0x41c138 | (ram, 0x31c990, 8)((ram, 0x9b4698, 8)) |  | (ram, 0x31c990, 8), (ram, 0x9b4698, 8) | inferred |
| 108 | 0x41c138 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x78, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x78, 4) | inferred |
| 109 | 0x41c138 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x78, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x78, 4) | inferred |
| 110 | 0x41c13c | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (unique, 0x10000082, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (unique, 0x10000082, 8) | inferred |
| 111 | 0x41c13c | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (unique, 0x1000008a, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (unique, 0x1000008a, 8) | inferred |
| 112 | 0x41c140 | (ram, 0x3209a0, 8)((register, 0x4000, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x41c140 | (ram, 0x9b4698, 8) = indirect((ram, 0x9b4698, 8), (const, 0x2c, 4)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (const, 0x2c, 4) | inferred |
| 114 | 0x41c140 | (ram, 0x9b46a0, 8) = indirect((ram, 0x9b46a0, 8), (const, 0x2c, 4)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (const, 0x2c, 4) | inferred |
| 115 | 0x41c144 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 116 | 0x41c148 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 117 | 0x41c148 | (ram, 0x9b4698, 8) = phi((ram, 0x9b4698, 8), (ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8), (ram, 0x9b4698, 8) | inferred |
| 118 | 0x41c148 | (ram, 0x9b46a0, 8) = phi((ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8), (ram, 0x9b46a0, 8) | inferred |
| 119 | 0x41c150 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 120 | 0x41c150 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 121 | 0x41c150 | (ram, 0x9b4698, 8) = copy((ram, 0x9b4698, 8)) | (ram, 0x9b4698, 8) | (ram, 0x9b4698, 8) | inferred |
| 122 | 0x41c150 | (ram, 0x9b46a0, 8) = copy((ram, 0x9b46a0, 8)) | (ram, 0x9b46a0, 8) | (ram, 0x9b46a0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x41c04c\n0x41c05c"]
    BB1["Block 1\n0x41c088\n0x41c08c"]
    BB2["Block 2\n0x41c060\n0x41c064"]
    BB3["Block 3\n0x41c068\n0x41c06c"]
    BB4["Block 4\n0x41c070\n0x41c074"]
    BB5["Block 5\n0x41c090\n0x41c094"]
    BB6["Block 6\n0x41c098\n0x41c0a4"]
    BB7["Block 7\n0x41c0b0\n0x41c0b0"]
    BB8["Block 8\n0x41c0a8\n0x41c0ac"]
    BB9["Block 9\n0x41c0b4\n0x41c0b8"]
    BB10["Block 10\n0x41c0bc\n0x41c0c0"]
    BB11["Block 11\n0x41c078\n0x41c080"]
    BB12["Block 12\n0x41c0c0\n0x41c0c0"]
    BB13["Block 13\n0x41c0c4\n0x41c0c8"]
    BB14["Block 14\n0x41c0cc\n0x41c0d0"]
    BB15["Block 15\n0x41c0d4\n0x41c0f4"]
    BB16["Block 16\n0x41c114\n0x41c120"]
    BB17["Block 17\n0x41c0f8\n0x41c100"]
    BB18["Block 18\n0x41c124\n0x41c12c"]
    BB19["Block 19\n0x41c104\n0x41c108"]
    BB20["Block 20\n0x41c130\n0x41c138"]
    BB21["Block 21\n0x41c13c\n0x41c144"]
    BB22["Block 22\n0x41c148\n0x41c150"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB21
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB17
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c04c | 0x41c05c | 0 | 2 |
| 1 | 0x41c088 | 0x41c08c | 1 | 1 |
| 2 | 0x41c060 | 0x41c064 | 1 | 2 |
| 3 | 0x41c068 | 0x41c06c | 1 | 1 |
| 4 | 0x41c070 | 0x41c074 | 2 | 2 |
| 5 | 0x41c090 | 0x41c094 | 1 | 2 |
| 6 | 0x41c098 | 0x41c0a4 | 1 | 2 |
| 7 | 0x41c0b0 | 0x41c0b0 | 1 | 1 |
| 8 | 0x41c0a8 | 0x41c0ac | 1 | 1 |
| 9 | 0x41c0b4 | 0x41c0b8 | 2 | 1 |
| 10 | 0x41c0bc | 0x41c0c0 | 2 | 1 |
| 11 | 0x41c078 | 0x41c080 | 1 | 1 |
| 12 | 0x41c0c0 | 0x41c0c0 | 2 | 2 |
| 13 | 0x41c0c4 | 0x41c0c8 | 1 | 2 |
| 14 | 0x41c0cc | 0x41c0d0 | 1 | 1 |
| 15 | 0x41c0d4 | 0x41c0f4 | 2 | 2 |
| 16 | 0x41c114 | 0x41c120 | 1 | 1 |
| 17 | 0x41c0f8 | 0x41c100 | 2 | 2 |
| 18 | 0x41c124 | 0x41c12c | 1 | 1 |
| 19 | 0x41c104 | 0x41c108 | 1 | 2 |
| 20 | 0x41c130 | 0x41c138 | 3 | 1 |
| 21 | 0x41c13c | 0x41c144 | 2 | 1 |
| 22 | 0x41c148 | 0x41c150 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x41c04c\n0x41c05f"]
    BB1["Block 1\n0x41c060\n0x41c067"]
    BB2["Block 2\n0x41c068\n0x41c06f"]
    BB3["Block 3\n0x41c070\n0x41c077"]
    BB4["Block 4\n0x41c078\n0x41c083"]
    BB5["Block 5\n0x41c084\n0x41c087"]
    BB6["Block 6\n0x41c088\n0x41c08f"]
    BB7["Block 7\n0x41c090\n0x41c097"]
    BB8["Block 8\n0x41c098\n0x41c0a7"]
    BB9["Block 9\n0x41c0a8\n0x41c0af"]
    BB10["Block 10\n0x41c0b0\n0x41c0b3"]
    BB11["Block 11\n0x41c0b4\n0x41c0bb"]
    BB12["Block 12\n0x41c0bc\n0x41c0c3"]
    BB13["Block 13\n0x41c0c4\n0x41c0cb"]
    BB14["Block 14\n0x41c0cc\n0x41c0d3"]
    BB15["Block 15\n0x41c0d4\n0x41c0f7"]
    BB16["Block 16\n0x41c0f8\n0x41c103"]
    BB17["Block 17\n0x41c104\n0x41c10b"]
    BB18["Block 18\n0x41c10c\n0x41c113"]
    BB19["Block 19\n0x41c114\n0x41c123"]
    BB20["Block 20\n0x41c124\n0x41c12f"]
    BB21["Block 21\n0x41c130\n0x41c13b"]
    BB22["Block 22\n0x41c13c\n0x41c147"]
    BB23["Block 23\n0x41c148\n0x41c153"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB22
    BB6 -->|"UNCONDITIONAL JUMP"| BB23
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB16
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB21
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c04c | 0x41c05f | 5 |
| 1 | 0x41c060 | 0x41c067 | 2 |
| 2 | 0x41c068 | 0x41c06f | 2 |
| 3 | 0x41c070 | 0x41c077 | 2 |
| 4 | 0x41c078 | 0x41c083 | 3 |
| 5 | 0x41c084 | 0x41c087 | 1 |
| 6 | 0x41c088 | 0x41c08f | 2 |
| 7 | 0x41c090 | 0x41c097 | 2 |
| 8 | 0x41c098 | 0x41c0a7 | 4 |
| 9 | 0x41c0a8 | 0x41c0af | 2 |
| 10 | 0x41c0b0 | 0x41c0b3 | 1 |
| 11 | 0x41c0b4 | 0x41c0bb | 2 |
| 12 | 0x41c0bc | 0x41c0c3 | 2 |
| 13 | 0x41c0c4 | 0x41c0cb | 2 |
| 14 | 0x41c0cc | 0x41c0d3 | 2 |
| 15 | 0x41c0d4 | 0x41c0f7 | 9 |
| 16 | 0x41c0f8 | 0x41c103 | 3 |
| 17 | 0x41c104 | 0x41c10b | 2 |
| 18 | 0x41c10c | 0x41c113 | 2 |
| 19 | 0x41c114 | 0x41c123 | 4 |
| 20 | 0x41c124 | 0x41c12f | 3 |
| 21 | 0x41c130 | 0x41c13b | 3 |
| 22 | 0x41c13c | 0x41c147 | 3 |
| 23 | 0x41c148 | 0x41c153 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 6 | 9 |
| 5 | 10 |
| 4 | 11 |
| 4 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 15 | 20 |
| 12 | 21 |
| 0 | 22 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e320, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x330710, 8) |
| call_arg | callee: (ram, 0x31c790, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x31e320, 8) |
| call_arg | callee: (ram, 0x326d00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31c990, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileClose["OS_FileClose"]
    Initialize_caller["Initialize"]
    Initialize_caller --> OS_FileClose
    OS_FileClose_caller["OS_FileClose"]
    OS_FileClose_caller --> OS_FileClose
    AsyncFlush_callee["AsyncFlush"]
    OS_FileClose -->|"call"| AsyncFlush_callee
    fclose_callee["fclose"]
    OS_FileClose -->|"call"| fclose_callee
    fclose_callee["fclose"]
    OS_FileClose -->|"call"| fclose_callee
    AAsset_close_callee["AAsset_close"]
    OS_FileClose -->|"call"| AAsset_close_callee
    free_callee["free"]
    OS_FileClose -->|"call"| free_callee
    AsyncFlush_callee["AsyncFlush"]
    OS_FileClose -->|"call"| AsyncFlush_callee
    pthread_mutex_lock_callee["pthread_mutex_lock"]
    OS_FileClose -->|"call"| pthread_mutex_lock_callee
    pthread_mutex_unlock_callee["pthread_mutex_unlock"]
    OS_FileClose -->|"call"| pthread_mutex_unlock_callee
    operator_delete_callee["operator.delete"]
    OS_FileClose -->|"call"| operator_delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `OS_FileClose` | `—` | `0x329050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AsyncFlush` | `AndroidFile` | `0x31e320` | `0x41c06c` | No | Yes | AsyncFlush |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x41c078` | No | Yes | fclose |
| `fclose` | `<EXTERNAL>` | `0x330710` | `0x41c0a8` | No | Yes | fclose |
| `AAsset_close` | `<EXTERNAL>` | `0x31c790` | `0x41c0b0` | No | Yes | AAsset_close |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x41c0b8` | No | Yes | free |
| `AsyncFlush` | `AndroidFile` | `0x31e320` | `0x41c0d0` | No | Yes | AsyncFlush |
| `pthread_mutex_lock` | `<EXTERNAL>` | `0x326d00` | `0x41c0e0` | No | Yes | pthread_mutex_lock |
| `pthread_mutex_unlock` | `<EXTERNAL>` | `0x31c990` | `0x41c138` | No | Yes | pthread_mutex_unlock |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x41c140` | No | Yes | operator.delete |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9458d8` | — | — | DATA | No | Yes |
| `0x32905c` | OS_FileClose | — | COMPUTED_CALL | Yes | Yes |
| `0x86ced8` | — | — | INDIRECTION | No | Yes |
| `0x8a0b60` | — | — | DATA | No | Yes |
| `0x426678` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4269d8` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | OS_FileClose | — | WRITE | Yes | Yes |
