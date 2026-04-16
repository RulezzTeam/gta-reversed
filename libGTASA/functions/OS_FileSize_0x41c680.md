# Function: `OS_FileSize`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41c680` |
| **Signature** | `int OS_FileSize(OSFile file)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x41c680` .. `0x41c78f` |

## Function Metadata

**Comment:**

ANDFile.cpp:482
DWARF DIE: 23890e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x41c680
 * Signature: int OS_FileSize(OSFile file)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AsyncFlush @ 0x31e320 | AndroidFile
 * CALLEE: ftell @ 0x31dda0 | <EXTERNAL>
 * CALLEE: fseek @ 0x325690 | <EXTERNAL>
 * CALLEE: AAsset_getLength @ 0x322eb0 | <EXTERNAL>
 * TYPE: typedef OSFile void * | typedef OSFile void
 * TYPE: int | int
 * TYPE: long | long
 */

/* ANDFile.cpp:482
   DWARF DIE: 23890e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int OS_FileSize(OSFile file)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  
  if (*(FILE **)((long)file + 8) == (FILE *)0x0) {
    piVar4 = *(int **)file;
    if (piVar4 == (int *)0x0) {
      iVar1 = -1;
    }
    else {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: AndroidFile * tFile@[???] */
      if (*(char *)((long)file + 0x10) == '\0') {
        if (-1 < *(int *)((long)file + 0x30)) {
          return *(int *)((long)file + 0x30);
        }
      }
      else {
                    /* Begin: inline int SizeAsync(AndroidFile * this) */
        if (*(long *)((long)file + 0x18) != 0) {
          AndroidFile::AsyncFlush(file);
          piVar4 = *(int **)file;
        }
      }
                    /* Begin: inline size_t NvFSize(NvFile * stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
      if (*piVar4 == 1) {
        lVar2 = ftell(*(FILE **)(piVar4 + 2));
        fseek(*(FILE **)(piVar4 + 2),0,2);
        lVar3 = ftell(*(FILE **)(piVar4 + 2));
        fseek(*(FILE **)(piVar4 + 2),(long)(int)lVar2,0);
        iVar1 = (int)lVar3;
      }
      else {
                    /* Begin: inline size_t NvFSize(NvFile * stream)
                       Unresolved local var: NvFileHandle * handle@[???] */
                    /* Begin: inline size_t NvAPKSize(NvAPKFile * stream) */
        iVar1 = AAsset_getLength(*(undefined8 *)(piVar4 + 2));
      }
    }
  }
  else {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int size@[???]
                       Unresolved local var: int curPos@[???] */
    if (*(char *)((long)file + 0x11) == '\0') {
      lVar2 = ftell(*(FILE **)((long)file + 8));
      fseek(*(FILE **)((long)file + 8),0,2);
      lVar3 = ftell(*(FILE **)((long)file + 8));
      iVar1 = (int)lVar3;
      fseek(*(FILE **)((long)file + 8),(long)(int)lVar2,0);
    }
    else {
      iVar1 = 0;
    }
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x41c694` | **INT_ADD** | `(unique, 0x1000009b, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Integer addition |
| 1 | `0x41c694` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x41c694` | **CAST** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3 | `0x41c694` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000009b, 8)` | Type cast without changing bit representation |
| 4 | `0x41c698` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x41c698` | **CBRANCH** | `` | `(ram, 0x41c6ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x41c69c` | **INT_ADD** | `(unique, 0x10000113, 8)` | `(unique, 0x1000010b, 8), (const, 0x11, 8)` | Integer addition |
| 7 | `0x41c69c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x41c69c` | **CAST** | `(unique, 0x1000010b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 9 | `0x41c69c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000113, 8)` | Type cast without changing bit representation |
| 10 | `0x41c6a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 11 | `0x41c6a0` | **CBRANCH** | `` | `(ram, 0x41c6d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 12 | `0x41c6a4` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 13 | `0x41c6a8` | **BRANCH** | `` | `(ram, 0x41c77c, 1)` | Unconditional jump to target address |
| 14 | `0x41c6ac` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 15 | `0x41c6ac` | **CAST** | `(unique, 0x100000a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 16 | `0x41c6b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x41c6b0` | **CBRANCH** | `` | `(ram, 0x41c710, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x41c6b4` | **INT_ADD** | `(unique, 0x100000b3, 8)` | `(unique, 0x100000ab, 8), (const, 0x10, 8)` | Integer addition |
| 19 | `0x41c6b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x41c6b4` | **CAST** | `(unique, 0x100000ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x41c6b4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b3, 8)` | Type cast without changing bit representation |
| 22 | `0x41c6b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x41c6b8` | **CBRANCH** | `` | `(ram, 0x41c718, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x41c6bc` | **INT_ADD** | `(unique, 0x100000d3, 8)` | `(unique, 0x100000cb, 8), (const, 0x18, 8)` | Integer addition |
| 25 | `0x41c6bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x41c6bc` | **CAST** | `(unique, 0x100000cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 27 | `0x41c6bc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000d3, 8)` | Type cast without changing bit representation |
| 28 | `0x41c6c0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x41c6c0` | **CBRANCH** | `` | `(ram, 0x41c720, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x41c6c8` | **CALL** | `` | `(ram, 0x31e320, 8), (register, 0x4000, 8)` | Direct function call |
| 31 | `0x41c6cc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100000db, 8)` | Load value from memory address |
| 32 | `0x41c6cc` | **CAST** | `(unique, 0x100000db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x41c6d0` | **BRANCH** | `` | `(ram, 0x41c720, 1)` | Unconditional jump to target address |
| 34 | `0x41c6d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dda0, 8), (register, 0x4000, 8)` | Direct function call |
| 35 | `0x41c6d8` | **INT_ADD** | `(unique, 0x10000123, 8)` | `(unique, 0x1000011b, 8), (const, 0x8, 8)` | Integer addition |
| 36 | `0x41c6d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x41c6d8` | **CAST** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x41c6d8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000123, 8)` | Type cast without changing bit representation |
| 39 | `0x41c6ec` | **CALL** | `` | `(ram, 0x325690, 8), (register, 0x4040, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 40 | `0x41c6f0` | **INT_ADD** | `(unique, 0x10000133, 8)` | `(unique, 0x1000012b, 8), (const, 0x8, 8)` | Integer addition |
| 41 | `0x41c6f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x41c6f0` | **CAST** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 43 | `0x41c6f0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000133, 8)` | Type cast without changing bit representation |
| 44 | `0x41c6f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dda0, 8), (register, 0x4000, 8)` | Direct function call |
| 45 | `0x41c6f4` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 46 | `0x41c6fc` | **INT_ADD** | `(unique, 0x10000143, 8)` | `(unique, 0x1000013b, 8), (const, 0x8, 8)` | Integer addition |
| 47 | `0x41c6fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x41c6fc` | **CAST** | `(unique, 0x1000013b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 49 | `0x41c6fc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000143, 8)` | Type cast without changing bit representation |
| 50 | `0x41c700` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x40a8, 4)` | Sign-extend integer to a larger bit-width |
| 51 | `0x41c700` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 52 | `0x41c708` | **CALL** | `` | `(ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 53 | `0x41c70c` | **BRANCH** | `` | `(ram, 0x41c77c, 1)` | Unconditional jump to target address |
| 54 | `0x41c710` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 55 | `0x41c714` | **BRANCH** | `` | `(ram, 0x41c77c, 1)` | Unconditional jump to target address |
| 56 | `0x41c718` | **INT_ADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (const, 0x30, 8)` | Integer addition |
| 57 | `0x41c718` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x41c718` | **CAST** | `(unique, 0x100000bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 59 | `0x41c718` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 60 | `0x41c71c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 61 | `0x41c71c` | **CBRANCH** | `` | `(ram, 0x41c77c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x41c720` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 63 | `0x41c720` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x41c724` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 65 | `0x41c728` | **CBRANCH** | `` | `(ram, 0x41c770, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x41c72c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000eb, 8)` | Load value from memory address |
| 67 | `0x41c72c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x41c72c` | **CAST** | `(unique, 0x100000eb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 69 | `0x41c730` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dda0, 8), (register, 0x4000, 8)` | Direct function call |
| 70 | `0x41c734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f3, 8)` | Load value from memory address |
| 71 | `0x41c734` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x41c734` | **CAST** | `(unique, 0x100000f3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 73 | `0x41c748` | **CALL** | `` | `(ram, 0x325690, 8), (register, 0x4040, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 74 | `0x41c74c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fb, 8)` | Load value from memory address |
| 75 | `0x41c74c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x41c74c` | **CAST** | `(unique, 0x100000fb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 77 | `0x41c750` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31dda0, 8), (register, 0x4000, 8)` | Direct function call |
| 78 | `0x41c758` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000103, 8)` | Load value from memory address |
| 79 | `0x41c758` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x41c758` | **CAST** | `(unique, 0x10000103, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 81 | `0x41c75c` | **INT_SEXT** | `(register, 0x4008, 8)` | `(register, 0x4098, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x41c75c` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x41c764` | **CALL** | `` | `(ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 84 | `0x41c768` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 85 | `0x41c76c` | **BRANCH** | `` | `(ram, 0x41c77c, 1)` | Unconditional jump to target address |
| 86 | `0x41c770` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8)` | Load value from memory address |
| 87 | `0x41c770` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x41c770` | **CAST** | `(unique, 0x100000e3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 89 | `0x41c774` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322eb0, 8), (register, 0x4000, 8)` | Direct function call |
| 90 | `0x41c77c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 91 | `0x41c77c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x4000, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x41c77c` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 93 | `0x41c78c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 94 | `0x41c78c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| file | (register, 0x4000, 8) | ? | — | 91 | 495 | 404 |
| iVar1 | (register, 0x4000, 4) | ? | — | 397 | 402 | 5 |
| iVar1 | (register, 0x4000, 4) | ? | — | 139 | 402 | 263 |
| iVar1 | (register, 0x40a0, 4) | ? | — | 35 | 402 | 367 |
| iVar1 | (register, 0x40a0, 4) | ? | — | 396 | 402 | 6 |
| iVar1 | (register, 0x40a0, 4) | ? | — | 382 | 402 | 20 |
| iVar1 | (register, 0x40a0, 4) | ? | — | 401 | 402 | 1 |
| lVar2 | (register, 0x4000, 8) | ? | — | 113 | 379 | 266 |
| lVar2 | (register, 0x4000, 8) | ? | — | 54 | 386 | 332 |
| lVar3 | (register, 0x4000, 8) | ? | — | 125 | 382 | 257 |
| lVar3 | (register, 0x4000, 8) | ? | — | 66 | 397 | 331 |
| piVar4 | (register, 0x40a8, 8) | ? | — | 96 | 473 | 377 |
| piVar4 | (register, 0x40a8, 8) | ? | — | 77 | 387 | 310 |
| piVar4 | (register, 0x40a8, 8) | ? | — | 93 | 387 | 294 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| file | typedef OSFile void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x40a0, 4) | 0x41c77c | COPY@0x41c77c |
| piVar4 | (register, 0x40a8, 8) | 0x41c720 | LOAD@0x41c720, PTRADD@0x41c770, PTRADD@0x41c72c, PTRADD@0x41c734, PTRADD@0x41c74c, PTRA... |

### SSA Def-Use Graph

Nodes: 14 | Edges: 44

## Decompiler AST

Nodes: 206 | Edges: 205

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x41c680 | — |
| block_1 | BlockNode | B1 | 0x41c6ac | — |
| block_2 | BlockNode | B2 | 0x41c710 | — |
| block_3 | BlockNode | B3 | 0x41c6b4 | — |
| block_4 | BlockNode | B4 | 0x41c718 | — |
| block_5 | BlockNode | B5 | 0x41c77c | — |
| block_6 | BlockNode | B6 | 0x41c6bc | — |
| block_7 | BlockNode | B7 | 0x41c6c4 | — |
| block_8 | BlockNode | B8 | 0x41c720 | — |
| block_9 | BlockNode | B9 | 0x41c770 | — |
| block_10 | BlockNode | B10 | 0x41c72c | — |
| block_11 | BlockNode | B11 | 0x41c69c | — |
| block_12 | BlockNode | B12 | 0x41c6d4 | — |
| block_13 | BlockNode | B13 | 0x41c6a4 | — |
| block_14 | BlockNode | B14 | 0x41c77c | — |
| stmt_0 | StmtNode | assignment | 0x41c694 | 0 |
| expr_1 | ExprNode | (unique, 0x1000009b, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x41c694 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x41c694 | 2 |
| expr_5 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x41c694 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009b, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x41c698 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x41c698 | 5 |
| expr_11 | ExprNode | None (ram, 0x41c6ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x41c69c | 6 |
| expr_13 | ExprNode | (unique, 0x10000113, 8) (unique, 0x1000010b, 8), (const, 0x11, 8) | — | — |
| stmt_14 | StmtNode | load | 0x41c69c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x41c69c | 8 |
| expr_17 | ExprNode | (unique, 0x1000010b, 8) (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x41c69c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000113, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x41c6a0 | 10 |
| expr_21 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x41c6a0 | 11 |
| expr_23 | ExprNode | None (ram, 0x41c6d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x41c6a4 | 12 |
| expr_25 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x41c6a8 | 13 |
| expr_27 | ExprNode | None (ram, 0x41c77c, 1) | — | — |
| stmt_28 | StmtNode | load | 0x41c6ac | 14 |
| expr_29 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x41c6ac | 15 |
| expr_31 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x41c6b0 | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x41c6b0 | 17 |
| expr_35 | ExprNode | None (ram, 0x41c710, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x41c6b4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000b3, 8) (unique, 0x100000ab, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | load | 0x41c6b4 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x41c6b4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000ab, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x41c6b4 | 21 |
| expr_43 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b3, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x41c6b8 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x41c6b8 | 23 |
| expr_47 | ExprNode | None (ram, 0x41c718, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x41c6bc | 24 |
| expr_49 | ExprNode | (unique, 0x100000d3, 8) (unique, 0x100000cb, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | load | 0x41c6bc | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x41c6bc | 26 |
| expr_53 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x41c6bc | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d3, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x41c6c0 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x41c6c0 | 29 |
| expr_59 | ExprNode | None (ram, 0x41c720, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x41c6c8 | 30 |
| expr_61 | ExprNode | None (ram, 0x31e320, 8), (register, 0x4000, 8) | — | — |
| stmt_62 | StmtNode | load | 0x41c6cc | 31 |
| expr_63 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100000db, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x41c6cc | 32 |
| expr_65 | ExprNode | (unique, 0x100000db, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x41c6d0 | 33 |
| expr_67 | ExprNode | None (ram, 0x41c720, 1) | — | — |
| stmt_68 | StmtNode | call | 0x41c6d4 | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x31dda0, 8), (register, 0x4000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x41c6d8 | 35 |
| expr_71 | ExprNode | (unique, 0x10000123, 8) (unique, 0x1000011b, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | load | 0x41c6d8 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x41c6d8 | 37 |
| expr_75 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x41c6d8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000123, 8) | — | — |
| stmt_78 | StmtNode | call | 0x41c6ec | 39 |
| expr_79 | ExprNode | None (ram, 0x325690, 8), (register, 0x4040, 8), (const, 0x0, 8), (const, 0x2, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x41c6f0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000133, 8) (unique, 0x1000012b, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x41c6f0 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x41c6f0 | 42 |
| expr_85 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x41c6f0 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000133, 8) | — | — |
| stmt_88 | StmtNode | call | 0x41c6f4 | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (ram, 0x31dda0, 8), (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x41c6f4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x41c6fc | 46 |
| expr_93 | ExprNode | (unique, 0x10000143, 8) (unique, 0x1000013b, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | load | 0x41c6fc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x41c6fc | 48 |
| expr_97 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x41c6fc | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000143, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x41c700 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 8) (register, 0x40a8, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x41c700 | 51 |
| expr_103 | ExprNode | (register, 0x40a8, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | call | 0x41c708 | 52 |
| expr_105 | ExprNode | None (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_106 | StmtNode | branch | 0x41c70c | 53 |
| expr_107 | ExprNode | None (ram, 0x41c77c, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x41c710 | 54 |
| expr_109 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_110 | StmtNode | branch | 0x41c714 | 55 |
| expr_111 | ExprNode | None (ram, 0x41c77c, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x41c718 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (const, 0x30, 8) | — | — |
| stmt_114 | StmtNode | load | 0x41c718 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x41c718 | 58 |
| expr_117 | ExprNode | (unique, 0x100000bb, 8) (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x41c718 | 59 |
| expr_119 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x41c71c | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x41c71c | 61 |
| expr_123 | ExprNode | None (ram, 0x41c77c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | load | 0x41c720 | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x41c720 | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_128 | StmtNode | assignment | 0x41c724 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x41c728 | 65 |
| expr_131 | ExprNode | None (ram, 0x41c770, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | load | 0x41c72c | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000eb, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x41c72c | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x41c72c | 68 |
| expr_137 | ExprNode | (unique, 0x100000eb, 8) (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | call | 0x41c730 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (ram, 0x31dda0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | load | 0x41c734 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f3, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x41c734 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x41c734 | 72 |
| expr_145 | ExprNode | (unique, 0x100000f3, 8) (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | call | 0x41c748 | 73 |
| expr_147 | ExprNode | None (ram, 0x325690, 8), (register, 0x4040, 8), (const, 0x0, 8), (const, 0x2, 4) | — | — |
| stmt_148 | StmtNode | load | 0x41c74c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000fb, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x41c74c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x41c74c | 76 |
| expr_153 | ExprNode | (unique, 0x100000fb, 8) (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | call | 0x41c750 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x31dda0, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | load | 0x41c758 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000103, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x41c758 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x41c758 | 80 |
| expr_161 | ExprNode | (unique, 0x10000103, 8) (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x41c75c | 81 |
| expr_163 | ExprNode | (register, 0x4008, 8) (register, 0x4098, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x41c75c | 82 |
| expr_165 | ExprNode | (register, 0x4098, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | call | 0x41c764 | 83 |
| expr_167 | ExprNode | None (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_168 | StmtNode | assignment | 0x41c768 | 84 |
| expr_169 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x41c76c | 85 |
| expr_171 | ExprNode | None (ram, 0x41c77c, 1) | — | — |
| stmt_172 | StmtNode | load | 0x41c770 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000e3, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x41c770 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x41c770 | 88 |
| expr_177 | ExprNode | (unique, 0x100000e3, 8) (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | call | 0x41c774 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 4) (ram, 0x322eb0, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x41c77c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (register, 0x40a0, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x41c77c | 91 |
| expr_183 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (register, 0x4000, 4), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x41c77c | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_186 | StmtNode | return | 0x41c78c | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | return | 0x41c78c | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x41c694 | (unique, 0x1000009b, 8) = (unique, 0x10000093, 8) + (const, 0x8, 8) | (unique, 0x1000009b, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | exact |
| 1 | 0x41c694 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x41c694 | (unique, 0x10000093, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8) | inferred |
| 3 | 0x41c694 | (unique, 0xc200, 8) = cast((unique, 0x1000009b, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009b, 8) | inferred |
| 4 | 0x41c698 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x41c698 | if ((unique, 0x31600, 1)) goto (ram, 0x41c6ac, 1) |  | (ram, 0x41c6ac, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x41c69c | (unique, 0x10000113, 8) = (unique, 0x1000010b, 8) + (const, 0x11, 8) | (unique, 0x10000113, 8) | (unique, 0x1000010b, 8), (const, 0x11, 8) | exact |
| 7 | 0x41c69c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x41c69c | (unique, 0x1000010b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010b, 8) | (register, 0x4000, 8) | inferred |
| 9 | 0x41c69c | (unique, 0xbc00, 8) = cast((unique, 0x10000113, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000113, 8) | inferred |
| 10 | 0x41c6a0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 11 | 0x41c6a0 | if ((unique, 0x31500, 1)) goto (ram, 0x41c6d4, 1) |  | (ram, 0x41c6d4, 1), (unique, 0x31500, 1) | inferred |
| 12 | 0x41c6a4 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 13 | 0x41c6a8 | branch((ram, 0x41c77c, 1)) |  | (ram, 0x41c77c, 1) | inferred |
| 14 | 0x41c6ac | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 15 | 0x41c6ac | (unique, 0x100000a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000a3, 8) | (register, 0x4000, 8) | inferred |
| 16 | 0x41c6b0 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 17 | 0x41c6b0 | if ((unique, 0x31600, 1)) goto (ram, 0x41c710, 1) |  | (ram, 0x41c710, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x41c6b4 | (unique, 0x100000b3, 8) = (unique, 0x100000ab, 8) + (const, 0x10, 8) | (unique, 0x100000b3, 8) | (unique, 0x100000ab, 8), (const, 0x10, 8) | exact |
| 19 | 0x41c6b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x41c6b4 | (unique, 0x100000ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ab, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x41c6b4 | (unique, 0xbc00, 8) = cast((unique, 0x100000b3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b3, 8) | inferred |
| 22 | 0x41c6b8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 23 | 0x41c6b8 | if ((unique, 0x31500, 1)) goto (ram, 0x41c718, 1) |  | (ram, 0x41c718, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x41c6bc | (unique, 0x100000d3, 8) = (unique, 0x100000cb, 8) + (const, 0x18, 8) | (unique, 0x100000d3, 8) | (unique, 0x100000cb, 8), (const, 0x18, 8) | exact |
| 25 | 0x41c6bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x41c6bc | (unique, 0x100000cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000cb, 8) | (register, 0x4000, 8) | inferred |
| 27 | 0x41c6bc | (unique, 0xc200, 8) = cast((unique, 0x100000d3, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d3, 8) | inferred |
| 28 | 0x41c6c0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x41c6c0 | if ((unique, 0x31600, 1)) goto (ram, 0x41c720, 1) |  | (ram, 0x41c720, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x41c6c8 | (ram, 0x31e320, 8)((register, 0x4000, 8)) |  | (ram, 0x31e320, 8), (register, 0x4000, 8) | inferred |
| 31 | 0x41c6cc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100000db, 8) | exact |
| 32 | 0x41c6cc | (unique, 0x100000db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000db, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x41c6d0 | branch((ram, 0x41c720, 1)) |  | (ram, 0x41c720, 1) | inferred |
| 34 | 0x41c6d4 | (register, 0x4000, 8) = (ram, 0x31dda0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31dda0, 8), (register, 0x4000, 8) | inferred |
| 35 | 0x41c6d8 | (unique, 0x10000123, 8) = (unique, 0x1000011b, 8) + (const, 0x8, 8) | (unique, 0x10000123, 8) | (unique, 0x1000011b, 8), (const, 0x8, 8) | exact |
| 36 | 0x41c6d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x41c6d8 | (unique, 0x1000011b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x41c6d8 | (unique, 0xc200, 8) = cast((unique, 0x10000123, 8)) | (unique, 0xc200, 8) | (unique, 0x10000123, 8) | inferred |
| 39 | 0x41c6ec | (ram, 0x325690, 8)((register, 0x4040, 8), (const, 0x0, 8), (const, 0x2, 4)) |  | (ram, 0x325690, 8), (register, 0x4040, 8), (const, 0x0, 8), (const,... | inferred |
| 40 | 0x41c6f0 | (unique, 0x10000133, 8) = (unique, 0x1000012b, 8) + (const, 0x8, 8) | (unique, 0x10000133, 8) | (unique, 0x1000012b, 8), (const, 0x8, 8) | exact |
| 41 | 0x41c6f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x41c6f0 | (unique, 0x1000012b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8) | inferred |
| 43 | 0x41c6f0 | (unique, 0xc200, 8) = cast((unique, 0x10000133, 8)) | (unique, 0xc200, 8) | (unique, 0x10000133, 8) | inferred |
| 44 | 0x41c6f4 | (register, 0x4000, 8) = (ram, 0x31dda0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31dda0, 8), (register, 0x4000, 8) | inferred |
| 45 | 0x41c6f4 | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x41c6fc | (unique, 0x10000143, 8) = (unique, 0x1000013b, 8) + (const, 0x8, 8) | (unique, 0x10000143, 8) | (unique, 0x1000013b, 8), (const, 0x8, 8) | exact |
| 47 | 0x41c6fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x41c6fc | (unique, 0x1000013b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013b, 8) | (register, 0x4000, 8) | inferred |
| 49 | 0x41c6fc | (unique, 0xc200, 8) = cast((unique, 0x10000143, 8)) | (unique, 0xc200, 8) | (unique, 0x10000143, 8) | inferred |
| 50 | 0x41c700 | (register, 0x4008, 8) = int_sext((register, 0x40a8, 4)) | (register, 0x4008, 8) | (register, 0x40a8, 4) | inferred |
| 51 | 0x41c700 | (register, 0x40a8, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a8, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 52 | 0x41c708 | (ram, 0x325690, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 53 | 0x41c70c | branch((ram, 0x41c77c, 1)) |  | (ram, 0x41c77c, 1) | inferred |
| 54 | 0x41c710 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 55 | 0x41c714 | branch((ram, 0x41c77c, 1)) |  | (ram, 0x41c77c, 1) | inferred |
| 56 | 0x41c718 | (unique, 0x100000c3, 8) = (unique, 0x100000bb, 8) + (const, 0x30, 8) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (const, 0x30, 8) | exact |
| 57 | 0x41c718 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x41c718 | (unique, 0x100000bb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000bb, 8) | (register, 0x4000, 8) | inferred |
| 59 | 0x41c718 | (unique, 0xc000, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0xc000, 8) | (unique, 0x100000c3, 8) | inferred |
| 60 | 0x41c71c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 61 | 0x41c71c | if ((unique, 0x30c00, 1)) goto (ram, 0x41c77c, 1) |  | (ram, 0x41c77c, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x41c720 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 63 | 0x41c720 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 64 | 0x41c724 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 65 | 0x41c728 | if ((register, 0x108, 1)) goto (ram, 0x41c770, 1) |  | (ram, 0x41c770, 1), (register, 0x108, 1) | inferred |
| 66 | 0x41c72c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000eb, 8) | exact |
| 67 | 0x41c72c | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 68 | 0x41c72c | (unique, 0x100000eb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000eb, 8) | (unique, 0xc200, 8) | inferred |
| 69 | 0x41c730 | (register, 0x4000, 8) = (ram, 0x31dda0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31dda0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x41c734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f3, 8) | exact |
| 71 | 0x41c734 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 72 | 0x41c734 | (unique, 0x100000f3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000f3, 8) | (unique, 0xc200, 8) | inferred |
| 73 | 0x41c748 | (ram, 0x325690, 8)((register, 0x4040, 8), (const, 0x0, 8), (const, 0x2, 4)) |  | (ram, 0x325690, 8), (register, 0x4040, 8), (const, 0x0, 8), (const,... | inferred |
| 74 | 0x41c74c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000fb, 8) | exact |
| 75 | 0x41c74c | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 76 | 0x41c74c | (unique, 0x100000fb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000fb, 8) | (unique, 0xc200, 8) | inferred |
| 77 | 0x41c750 | (register, 0x4000, 8) = (ram, 0x31dda0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31dda0, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x41c758 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000103, 8) | exact |
| 79 | 0x41c758 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 80 | 0x41c758 | (unique, 0x10000103, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000103, 8) | (unique, 0xc200, 8) | inferred |
| 81 | 0x41c75c | (register, 0x4008, 8) = int_sext((register, 0x4098, 4)) | (register, 0x4008, 8) | (register, 0x4098, 4) | inferred |
| 82 | 0x41c75c | (register, 0x4098, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 83 | 0x41c764 | (ram, 0x325690, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4)) |  | (ram, 0x325690, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 84 | 0x41c768 | (register, 0x40a0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 85 | 0x41c76c | branch((ram, 0x41c77c, 1)) |  | (ram, 0x41c77c, 1) | inferred |
| 86 | 0x41c770 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000e3, 8) | exact |
| 87 | 0x41c770 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 88 | 0x41c770 | (unique, 0x100000e3, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100000e3, 8) | (unique, 0xc200, 8) | inferred |
| 89 | 0x41c774 | (register, 0x4000, 4) = (ram, 0x322eb0, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x322eb0, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x41c77c | (register, 0x4000, 4) = copy((register, 0x40a0, 4)) | (register, 0x4000, 4) | (register, 0x40a0, 4) | inferred |
| 91 | 0x41c77c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (register, 0x4000, 4), (register, 0x40a0, 4), (register, 0x4000, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (register, 0x4000, 4), (register, 0x40a0, 4)... | inferred |
| 92 | 0x41c77c | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 93 | 0x41c78c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 94 | 0x41c78c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x41c680\n0x41c698"]
    BB1["Block 1\n0x41c6ac\n0x41c6b0"]
    BB2["Block 2\n0x41c710\n0x41c714"]
    BB3["Block 3\n0x41c6b4\n0x41c6b8"]
    BB4["Block 4\n0x41c718\n0x41c71c"]
    BB5["Block 5\n0x41c77c\n0x41c78c"]
    BB6["Block 6\n0x41c6bc\n0x41c6c0"]
    BB7["Block 7\n0x41c6c4\n0x41c6d0"]
    BB8["Block 8\n0x41c720\n0x41c728"]
    BB9["Block 9\n0x41c770\n0x41c778"]
    BB10["Block 10\n0x41c72c\n0x41c76c"]
    BB11["Block 11\n0x41c69c\n0x41c6a0"]
    BB12["Block 12\n0x41c6d4\n0x41c70c"]
    BB13["Block 13\n0x41c6a4\n0x41c6a8"]
    BB14["Block 14\n0x41c77c\n0x41c78c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB14
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB14
    BB10 -->|"fallthrough"| BB14
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41c680 | 0x41c698 | 0 | 2 |
| 1 | 0x41c6ac | 0x41c6b0 | 1 | 2 |
| 2 | 0x41c710 | 0x41c714 | 1 | 1 |
| 3 | 0x41c6b4 | 0x41c6b8 | 1 | 2 |
| 4 | 0x41c718 | 0x41c71c | 1 | 2 |
| 5 | 0x41c77c | 0x41c78c | 1 | 0 |
| 6 | 0x41c6bc | 0x41c6c0 | 1 | 2 |
| 7 | 0x41c6c4 | 0x41c6d0 | 1 | 1 |
| 8 | 0x41c720 | 0x41c728 | 3 | 2 |
| 9 | 0x41c770 | 0x41c778 | 1 | 1 |
| 10 | 0x41c72c | 0x41c76c | 1 | 1 |
| 11 | 0x41c69c | 0x41c6a0 | 1 | 2 |
| 12 | 0x41c6d4 | 0x41c70c | 1 | 1 |
| 13 | 0x41c6a4 | 0x41c6a8 | 1 | 1 |
| 14 | 0x41c77c | 0x41c78c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x41c680\n0x41c69b"]
    BB1["Block 1\n0x41c69c\n0x41c6a3"]
    BB2["Block 2\n0x41c6a4\n0x41c6ab"]
    BB3["Block 3\n0x41c6ac\n0x41c6b3"]
    BB4["Block 4\n0x41c6b4\n0x41c6bb"]
    BB5["Block 5\n0x41c6bc\n0x41c6c3"]
    BB6["Block 6\n0x41c6c4\n0x41c6d3"]
    BB7["Block 7\n0x41c6d4\n0x41c70f"]
    BB8["Block 8\n0x41c710\n0x41c717"]
    BB9["Block 9\n0x41c718\n0x41c71f"]
    BB10["Block 10\n0x41c720\n0x41c72b"]
    BB11["Block 11\n0x41c72c\n0x41c76f"]
    BB12["Block 12\n0x41c770\n0x41c77b"]
    BB13["Block 13\n0x41c77c\n0x41c78f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB13
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"UNCONDITIONAL JUMP"| BB13
    BB8 -->|"UNCONDITIONAL JUMP"| BB13
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB13
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x41c680 | 0x41c69b | 7 |
| 1 | 0x41c69c | 0x41c6a3 | 2 |
| 2 | 0x41c6a4 | 0x41c6ab | 2 |
| 3 | 0x41c6ac | 0x41c6b3 | 2 |
| 4 | 0x41c6b4 | 0x41c6bb | 2 |
| 5 | 0x41c6bc | 0x41c6c3 | 2 |
| 6 | 0x41c6c4 | 0x41c6d3 | 4 |
| 7 | 0x41c6d4 | 0x41c70f | 15 |
| 8 | 0x41c710 | 0x41c717 | 2 |
| 9 | 0x41c718 | 0x41c71f | 2 |
| 10 | 0x41c720 | 0x41c72b | 3 |
| 11 | 0x41c72c | 0x41c76f | 17 |
| 12 | 0x41c770 | 0x41c77b | 3 |
| 13 | 0x41c77c | 0x41c78f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 6 |
| 6 | 7 |
| 3 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | file | typedef OSFile void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31e320, 8) |
| call_arg | callee: (ram, 0x31dda0, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| call_arg | callee: (ram, 0x31dda0, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| call_arg | callee: (ram, 0x31dda0, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| call_arg | callee: (ram, 0x31dda0, 8) |
| call_arg | callee: (ram, 0x325690, 8) |
| call_arg | callee: (ram, 0x322eb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    OS_FileSize["OS_FileSize"]
    Initialize_caller["Initialize"]
    Initialize_caller --> OS_FileSize
    OS_FileSize_caller["OS_FileSize"]
    OS_FileSize_caller --> OS_FileSize
    AsyncFlush_callee["AsyncFlush"]
    OS_FileSize -->|"call"| AsyncFlush_callee
    ftell_callee["ftell"]
    OS_FileSize -->|"call"| ftell_callee
    fseek_callee["fseek"]
    OS_FileSize -->|"call"| fseek_callee
    ftell_callee["ftell"]
    OS_FileSize -->|"call"| ftell_callee
    fseek_callee["fseek"]
    OS_FileSize -->|"call"| fseek_callee
    ftell_callee["ftell"]
    OS_FileSize -->|"call"| ftell_callee
    fseek_callee["fseek"]
    OS_FileSize -->|"call"| fseek_callee
    ftell_callee["ftell"]
    OS_FileSize -->|"call"| ftell_callee
    fseek_callee["fseek"]
    OS_FileSize -->|"call"| fseek_callee
    AAsset_getLength_callee["AAsset_getLength"]
    OS_FileSize -->|"call"| AAsset_getLength_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialize` | `ZIPFile` | `0x42624c` |
| `OS_FileSize` | `—` | `0x3231b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AsyncFlush` | `AndroidFile` | `0x31e320` | `0x41c6c8` | No | Yes | AsyncFlush |
| `ftell` | `<EXTERNAL>` | `0x31dda0` | `0x41c6d4` | No | Yes | ftell |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x41c6ec` | No | Yes | fseek |
| `ftell` | `<EXTERNAL>` | `0x31dda0` | `0x41c6f4` | No | Yes | ftell |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x41c708` | No | Yes | fseek |
| `ftell` | `<EXTERNAL>` | `0x31dda0` | `0x41c730` | No | Yes | ftell |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x41c748` | No | Yes | fseek |
| `ftell` | `<EXTERNAL>` | `0x31dda0` | `0x41c750` | No | Yes | ftell |
| `fseek` | `<EXTERNAL>` | `0x325690` | `0x41c764` | No | Yes | fseek |
| `AAsset_getLength` | `<EXTERNAL>` | `0x322eb0` | `0x41c774` | No | Yes | AAsset_getLength |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942988` | — | — | DATA | No | Yes |
| `0x3231bc` | OS_FileSize | — | COMPUTED_CALL | Yes | Yes |
| `0x86cf20` | — | — | INDIRECTION | No | Yes |
| `0x8a0cb8` | — | — | DATA | No | Yes |
| `0x426520` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x42689c` | ZIPFile::Initialize | ZIPFile | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | OS_FileSize | — | WRITE | Yes | Yes |
