# Function: `png_safe_error`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3913b0` |
| **Signature** | `void png_safe_error(png_structp png_nonconst_ptr, png_const_charp error_message)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | Yes |
| **Instruction Count** | 61 |
| **Body Range** | `0x3913b0` .. `0x3914a3` |

## Function Metadata

**Comment:**

pngerror.c:884
DWARF DIE: 16e6d2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3913b0
 * Signature: void png_safe_error(png_structp png_nonconst_ptr, png_const_charp error_message)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: abort @ 0x319990 | <EXTERNAL>
 * CALLEE: longjmp @ 0x31d0a0 | <EXTERNAL>
 * TYPE: typedef png_const_charp char * | typedef png_const_charp char
 * TYPE: ulong | ulong
 * TYPE: __jmp_buf_tag * | __jmp_buf_tag
 * TYPE: long | long
 * TYPE: char | char
 * TYPE: typedef png_structp png_struct * | typedef png_structp png_struct
 */

/* pngerror.c:884
   DWARF DIE: 16e6d2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_safe_error(png_structp png_nonconst_ptr,png_const_charp error_message)

{
  long lVar1;
  __jmp_buf_tag *__env;
  long *plVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
                    /* Unresolved local var: png_const_structrp png_ptr@[???]
                       Unresolved local var: png_imagep image@[???] */
  plVar2 = png_nonconst_ptr->error_ptr;
  if (plVar2 != (long *)0x0) {
                    /* Begin: inline size_t png_safecat(png_charp buffer, size_t bufsize, size_t
                       pos, png_const_charp string) */
    if ((error_message == (png_const_charp)0x0) || (cVar3 = *error_message, cVar3 == '\0')) {
      uVar6 = 0;
    }
    else {
      uVar5 = 0;
      do {
        uVar6 = uVar5 + 1;
        *(char *)((long)plVar2 + uVar5 + 0x24) = cVar3;
        if (0x3e < uVar6) break;
        cVar3 = error_message[uVar5 + 1];
        uVar5 = uVar6;
      } while (cVar3 != '\0');
    }
    *(undefined1 *)((long)plVar2 + uVar6 + 0x24) = 0;
    *(uint *)(plVar2 + 4) = *(uint *)(plVar2 + 4) | 2;
    if ((*plVar2 != 0) &&
       (__env = *(__jmp_buf_tag **)(*plVar2 + 0x10), __env != (__jmp_buf_tag *)0x0)) {
                    /* WARNING: Subroutine does not return */
      longjmp(__env,1);
    }
                    /* Begin: lexical_block_1
                       Unresolved local var: size_t pos@[???]
                       Begin: inline size_t png_safecat(png_charp buffer, size_t bufsize, size_t
                       pos, png_const_charp string) */
    *(undefined1 *)((long)plVar2 + 0x24) = 0x62;
    *(undefined8 *)((long)plVar2 + 0x25) = 0x6a676e6f6c206461;
    *(undefined4 *)((long)plVar2 + 0x2d) = 0x203a706d;
    *(undefined1 *)((long)plVar2 + 0x31) = 0;
                    /* Begin: inline size_t png_safecat(png_charp buffer, size_t bufsize, size_t
                       pos, png_const_charp string) */
    if ((error_message == (png_const_charp)0x0) || (cVar3 = *error_message, cVar3 == '\0')) {
      lVar4 = 0xd;
    }
    else {
      lVar1 = 0;
      do {
        lVar4 = lVar1;
        *(char *)((long)plVar2 + lVar4 + 0x31) = cVar3;
        if (0x3e < lVar4 + 0xeU) break;
        cVar3 = error_message[lVar4 + 1];
        lVar1 = lVar4 + 1;
      } while (cVar3 != '\0');
      lVar4 = lVar4 + 0xe;
    }
    *(undefined1 *)((long)plVar2 + lVar4 + 0x24) = 0;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3913b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x3913b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x3913bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3 | `0x3913bc` | **CBRANCH** | `` | `(ram, 0x391490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3913c0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x3913c0` | **CBRANCH** | `` | `(ram, 0x3913f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x3913c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 7 | `0x3913c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x3913c8` | **CBRANCH** | `` | `(ram, 0x3913f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x3913cc` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x3913d4` | **COPY** | `(unique, 0x10000084, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 11 | `0x3913d8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 12 | `0x3913d8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000084, 8), (unique, 0x1000008c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x3913d8` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x3913e0` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (unique, 0x10000034, 8)` | Integer addition |
| 15 | `0x3913e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1)` | Store value to memory address |
| 16 | `0x3913e0` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(register, 0x4058, 8), (const, 0x24, 8)` | Integer addition |
| 17 | `0x3913e0` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 18 | `0x3913e0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 19 | `0x3913e4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3e, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 20 | `0x3913e4` | **CBRANCH** | `` | `(ram, 0x3913fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3913e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x1000002c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x3913e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 23 | `0x3913e8` | **INT_ADD** | `(unique, 0x1000002c, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Integer addition |
| 24 | `0x3913f0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x3913f0` | **CBRANCH** | `` | `(ram, 0x3913d8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 26 | `0x3913f0` | **COPY** | `(unique, 0x1000008c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x3913f8` | **COPY** | `(register, 0x4068, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x3913fc` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x23700, 8), (register, 0x4068, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x391400` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (unique, 0x1000003c, 8)` | Integer addition |
| 30 | `0x391400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x391400` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4068, 8), (const, 0x24, 8)` | Integer addition |
| 32 | `0x391400` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 33 | `0x391400` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 34 | `0x391404` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000b4, 8)` | Load value from memory address |
| 35 | `0x391404` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x391404` | **CAST** | `(unique, 0x100000b4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 37 | `0x391408` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 38 | `0x39140c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 39 | `0x391410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 40 | `0x391410` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x391410` | **CAST** | `(unique, 0x100000bc, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 42 | `0x391414` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x391414` | **CBRANCH** | `` | `(ram, 0x391420, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x391418` | **INT_ADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Integer addition |
| 45 | `0x391418` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x391418` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000c4, 8)` | Type cast without changing bit representation |
| 47 | `0x39141c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 48 | `0x39141c` | **CBRANCH** | `` | `(ram, 0x39149c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 49 | `0x39143c` | **INT_ADD** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x24, 8)` | Integer addition |
| 50 | `0x39143c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x62, 1)` | Store value to memory address |
| 51 | `0x39143c` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 52 | `0x39143c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d4, 8)` | Type cast without changing bit representation |
| 53 | `0x391440` | **INT_ADD** | `(unique, 0x100000e4, 8)` | `(unique, 0x100000dc, 8), (const, 0x25, 8)` | Integer addition |
| 54 | `0x391440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x6a676e6f6c206461, 8)` | Store value to memory address |
| 55 | `0x391440` | **CAST** | `(unique, 0x100000dc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 56 | `0x391440` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000e4, 8)` | Type cast without changing bit representation |
| 57 | `0x391444` | **INT_ADD** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000ec, 8), (const, 0x2d, 8)` | Integer addition |
| 58 | `0x391444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x203a706d, 4)` | Store value to memory address |
| 59 | `0x391444` | **CAST** | `(unique, 0x100000ec, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 60 | `0x391444` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000f4, 8)` | Type cast without changing bit representation |
| 61 | `0x391448` | **INT_ADD** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x31, 8)` | Integer addition |
| 62 | `0x391448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 63 | `0x391448` | **CAST** | `(unique, 0x100000fc, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 64 | `0x391448` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000104, 8)` | Type cast without changing bit representation |
| 65 | `0x39144c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 66 | `0x39144c` | **CBRANCH** | `` | `(ram, 0x391494, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 67 | `0x391450` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4008, 8)` | Load value from memory address |
| 68 | `0x391454` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x391454` | **CBRANCH** | `` | `(ram, 0x391494, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x391458` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 71 | `0x391460` | **COPY** | `(unique, 0x1000006c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 72 | `0x391464` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xe, 8)` | Integer addition |
| 73 | `0x391464` | **MULTIEQUAL** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x391464` | **MULTIEQUAL** | `(register, 0x4060, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x391464` | **COPY** | `(register, 0x4050, 8)` | `(unique, 0x1000007c, 8)` | Direct copy/assignment of a value |
| 76 | `0x39146c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 77 | `0x391470` | **INT_ADD** | `(unique, 0x10000114, 8)` | `(unique, 0x1000010c, 8), (unique, 0x1000005c, 8)` | Integer addition |
| 78 | `0x391470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 1)` | Store value to memory address |
| 79 | `0x391470` | **INT_ADD** | `(unique, 0x1000005c, 8)` | `(register, 0x4050, 8), (const, 0x31, 8)` | Integer addition |
| 80 | `0x391470` | **CAST** | `(unique, 0x1000010c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 81 | `0x391470` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000114, 8)` | Type cast without changing bit representation |
| 82 | `0x391474` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3e, 8), (unique, 0x23700, 8)` | Unsigned integer less-than (<) |
| 83 | `0x391474` | **CBRANCH** | `` | `(ram, 0x391484, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 84 | `0x391478` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (unique, 0x10000054, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x391478` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 86 | `0x391478` | **INT_ADD** | `(unique, 0x10000054, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 87 | `0x391480` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 88 | `0x391480` | **CBRANCH** | `` | `(ram, 0x391464, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 89 | `0x391480` | **COPY** | `(unique, 0x10000074, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x391484` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0xe, 8)` | Integer addition |
| 91 | `0x391488` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x39148c` | **INT_ADD** | `(unique, 0x10000124, 8)` | `(unique, 0x1000011c, 8), (unique, 0x10000064, 8)` | Integer addition |
| 93 | `0x39148c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 94 | `0x39148c` | **INT_ADD** | `(unique, 0x10000064, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Integer addition |
| 95 | `0x39148c` | **CAST** | `(unique, 0x1000011c, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 96 | `0x39148c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 97 | `0x391490` | **CALL** | `` | `(ram, 0x319990, 8)` | Direct function call |
| 98 | `0x391490` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 99 | `0x391494` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xd, 8)` | Direct copy/assignment of a value |
| 100 | `0x391498` | **BRANCH** | `` | `(ram, 0x391488, 1)` | Unconditional jump to target address |
| 101 | `0x3914a0` | **CALL** | `` | `(ram, 0x31d0a0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 102 | `0x3914a0` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| RETURN | Return from current function |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| error_message | (register, 0x4008, 8) | ? | — | 11 | 178 | 167 |
| uVar6 | (unique, 0x23700, 8) | ? | — | 36 | 473 | 437 |
| uVar6 | (register, 0x4068, 8) | ? | — | 432 | 463 | 31 |
| uVar6 | (register, 0x4068, 8) | ? | — | 213 | 432 | 219 |
| __env | (register, 0x4000, 8) | ? | — | 92 | 210 | 118 |
| lVar1 | (unique, 0x1000006c, 8) | ? | — | 403 | 469 | 66 |
| lVar1 | (unique, 0x10000074, 8) | ? | — | 403 | 470 | 67 |
| lVar1 | (unique, 0x1000007c, 8) | ? | — | 403 | 471 | 68 |
| uVar5 | (unique, 0x10000084, 8) | ? | — | 413 | 472 | 59 |
| uVar5 | (unique, 0x1000008c, 8) | ? | — | 413 | 473 | 60 |
| uVar5 | (register, 0x4058, 8) | ? | — | 36 | 462 | 426 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 187 | 394 | 207 |
| lVar4 | (register, 0x4048, 8) | ? | — | 394 | 468 | 74 |
| lVar4 | (register, 0x4048, 8) | ? | — | 206 | 394 | 188 |
| lVar4 | (register, 0x4050, 8) | ? | — | 145 | 471 | 326 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 14 | 455 | 441 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 123 | 458 | 335 |
| cVar3 | (unique, 0x4a300, 1) | ? | — | 63 | 455 | 392 |
| cVar3 | (unique, 0x4a300, 1) | ? | — | 179 | 458 | 279 |
| cVar3 | (register, 0x4048, 1) | ? | — | 55 | 455 | 400 |
| cVar3 | (register, 0x4060, 1) | ? | — | 171 | 458 | 287 |
| plVar2 | (register, 0x4040, 8) | ? | — | 8 | 491 | 483 |
| png_nonconst_ptr | (register, 0x4000, 8) | ? | — | 460 | 460 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| error_message | typedef png_const_charp char * | 1 |
| png_nonconst_ptr | typedef png_structp png_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar6 | (register, 0x4068, 8) | 0x3913fc | INT_ADD@0x391400 |
| lVar1 | (unique, 0x1000007c, 8) | 0x391464 | COPY@0x391464 |
| uVar5 | (register, 0x4058, 8) | 0x3913d8 | INT_ADD@0x3913d8, INT_ADD@0x3913e0, INT_ADD@0x3913e8 |
| lVar4 | (register, 0x4048, 8) | 0x391488 | INT_ADD@0x39148c |
| cVar3 | (register, 0x4048, 1) | 0x3913d8 | STORE@0x3913e0 |
| cVar3 | (register, 0x4060, 1) | 0x391464 | STORE@0x391470 |

### SSA Def-Use Graph

Nodes: 23 | Edges: 74

## Decompiler AST

Nodes: 226 | Edges: 225

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3913b0 | — |
| block_1 | BlockNode | B1 | 0x3913c0 | — |
| block_2 | BlockNode | B2 | 0x3913c4 | — |
| block_3 | BlockNode | B3 | 0x3913f8 | — |
| block_4 | BlockNode | B4 | 0x3913cc | — |
| block_5 | BlockNode | B5 | 0x3913d8 | — |
| block_6 | BlockNode | B6 | 0x3913e8 | — |
| block_7 | BlockNode | B7 | 0x3913fc | — |
| block_8 | BlockNode | B8 | 0x391418 | — |
| block_9 | BlockNode | B9 | 0x39149c | — |
| block_10 | BlockNode | B10 | 0x391420 | — |
| block_11 | BlockNode | B11 | 0x391450 | — |
| block_12 | BlockNode | B12 | 0x391494 | — |
| block_13 | BlockNode | B13 | 0x391458 | — |
| block_14 | BlockNode | B14 | 0x391464 | — |
| block_15 | BlockNode | B15 | 0x391478 | — |
| block_16 | BlockNode | B16 | 0x391484 | — |
| block_17 | BlockNode | B17 | 0x391488 | — |
| block_18 | BlockNode | B18 | 0x391490 | — |
| stmt_0 | StmtNode | load | 0x3913b8 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3913b8 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x128, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3913bc | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3913bc | 3 |
| expr_7 | ExprNode | None (ram, 0x391490, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x3913c0 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x3913c0 | 5 |
| expr_11 | ExprNode | None (ram, 0x3913f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x3913c4 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3913c8 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x3913c8 | 8 |
| expr_17 | ExprNode | None (ram, 0x3913f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x3913cc | 9 |
| expr_19 | ExprNode | (register, 0x4058, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3913d4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000084, 8) (register, 0x4058, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3913d8 | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3913d8 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (unique, 0x10000084, 8), (unique, 0x1000008c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3913d8 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 1) (unique, 0x4a100, 1), (unique, 0x4a300, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x3913e0 | 14 |
| expr_29 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (unique, 0x10000034, 8) | — | — |
| stmt_30 | StmtNode | store | 0x3913e0 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x3913e0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000034, 8) (register, 0x4058, 8), (const, 0x24, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3913e0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000094, 8) (register, 0x4040, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3913e0 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3913e4 | 19 |
| expr_39 | ExprNode | (unique, 0x1d00, 1) (const, 0x3e, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3913e4 | 20 |
| expr_41 | ExprNode | None (ram, 0x3913fc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3913e8 | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0x1000002c, 8), (const, 0... | — | — |
| stmt_44 | StmtNode | load | 0x3913e8 | 22 |
| expr_45 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3913e8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002c, 8) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3913f0 | 24 |
| expr_49 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x3913f0 | 25 |
| expr_51 | ExprNode | None (ram, 0x3913d8, 1), (unique, 0x31300, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x3913f0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3913f8 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3913fc | 28 |
| expr_57 | ExprNode | (register, 0x4068, 8) (unique, 0x23700, 8), (register, 0x4068, 8), (unique, 0... | — | — |
| stmt_58 | StmtNode | assignment | 0x391400 | 29 |
| expr_59 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_60 | StmtNode | store | 0x391400 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x391400 | 31 |
| expr_63 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4068, 8), (const, 0x24, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x391400 | 32 |
| expr_65 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x391400 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_68 | StmtNode | load | 0x391404 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000b4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x391404 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x391404 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b4, 8) (unique, 0xc000, 8) | — | — |
| stmt_74 | StmtNode | load | 0x391408 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x39140c | 38 |
| expr_77 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_78 | StmtNode | store | 0x391410 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x59b00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x391410 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x391410 | 41 |
| expr_83 | ExprNode | (unique, 0x100000bc, 8) (unique, 0xc000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x391414 | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x391414 | 43 |
| expr_87 | ExprNode | None (ram, 0x391420, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x391418 | 44 |
| expr_89 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_90 | StmtNode | load | 0x391418 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x391418 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c4, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x39141c | 47 |
| expr_95 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x39141c | 48 |
| expr_97 | ExprNode | None (ram, 0x39149c, 1), (unique, 0x31400, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x39143c | 49 |
| expr_99 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x24, 8) | — | — |
| stmt_100 | StmtNode | store | 0x39143c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x62, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x39143c | 51 |
| expr_103 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x39143c | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d4, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x391440 | 53 |
| expr_107 | ExprNode | (unique, 0x100000e4, 8) (unique, 0x100000dc, 8), (const, 0x25, 8) | — | — |
| stmt_108 | StmtNode | store | 0x391440 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x6a676e6f6c206461, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x391440 | 55 |
| expr_111 | ExprNode | (unique, 0x100000dc, 8) (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x391440 | 56 |
| expr_113 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000e4, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x391444 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000ec, 8), (const, 0x2d, 8) | — | — |
| stmt_116 | StmtNode | store | 0x391444 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x203a706d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x391444 | 59 |
| expr_119 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4040, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x391444 | 60 |
| expr_121 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000f4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x391448 | 61 |
| expr_123 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x31, 8) | — | — |
| stmt_124 | StmtNode | store | 0x391448 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x391448 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4040, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x391448 | 64 |
| expr_129 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000104, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x39144c | 65 |
| expr_131 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x39144c | 66 |
| expr_133 | ExprNode | None (ram, 0x391494, 1), (unique, 0x31600, 1) | — | — |
| stmt_134 | StmtNode | load | 0x391450 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4008, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x391454 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x391454 | 69 |
| expr_139 | ExprNode | None (ram, 0x391494, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x391458 | 70 |
| expr_141 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x391460 | 71 |
| expr_143 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4050, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x391464 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0xe, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x391464 | 73 |
| expr_147 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x391464 | 74 |
| expr_149 | ExprNode | (register, 0x4060, 1) (unique, 0x4a100, 1), (unique, 0x4a300, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x391464 | 75 |
| expr_151 | ExprNode | (register, 0x4050, 8) (unique, 0x1000007c, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x39146c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x391470 | 77 |
| expr_155 | ExprNode | (unique, 0x10000114, 8) (unique, 0x1000010c, 8), (unique, 0x1000005c, 8) | — | — |
| stmt_156 | StmtNode | store | 0x391470 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x391470 | 79 |
| expr_159 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4050, 8), (const, 0x31, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x391470 | 80 |
| expr_161 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4040, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x391470 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000114, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x391474 | 82 |
| expr_165 | ExprNode | (unique, 0x1d00, 1) (const, 0x3e, 8), (unique, 0x23700, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x391474 | 83 |
| expr_167 | ExprNode | None (ram, 0x391484, 1), (unique, 0x1d00, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x391478 | 84 |
| expr_169 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (unique, 0x10000054, 8), (const, 0... | — | — |
| stmt_170 | StmtNode | load | 0x391478 | 85 |
| expr_171 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x391478 | 86 |
| expr_173 | ExprNode | (unique, 0x10000054, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x391480 | 87 |
| expr_175 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x391480 | 88 |
| expr_177 | ExprNode | None (ram, 0x391464, 1), (unique, 0x31300, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x391480 | 89 |
| expr_179 | ExprNode | (unique, 0x10000074, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x391484 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0xe, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x391488 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x39148c | 92 |
| expr_185 | ExprNode | (unique, 0x10000124, 8) (unique, 0x1000011c, 8), (unique, 0x10000064, 8) | — | — |
| stmt_186 | StmtNode | store | 0x39148c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x39148c | 94 |
| expr_189 | ExprNode | (unique, 0x10000064, 8) (register, 0x4048, 8), (const, 0x24, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x39148c | 95 |
| expr_191 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x39148c | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000124, 8) | — | — |
| stmt_194 | StmtNode | call | 0x391490 | 97 |
| expr_195 | ExprNode | None (ram, 0x319990, 8) | — | — |
| stmt_196 | StmtNode | return | 0x391490 | 98 |
| expr_197 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x391494 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 8) (const, 0xd, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x391498 | 100 |
| expr_201 | ExprNode | None (ram, 0x391488, 1) | — | — |
| stmt_202 | StmtNode | call | 0x3914a0 | 101 |
| expr_203 | ExprNode | None (ram, 0x31d0a0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_204 | StmtNode | return | 0x3914a0 | 102 |
| expr_205 | ExprNode | None (const, 0x1, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3913b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x3913b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x128, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x128, 8) | inferred |
| 2 | 0x3913bc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3913bc | if ((unique, 0x31600, 1)) goto (ram, 0x391490, 1) |  | (ram, 0x391490, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3913c0 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x3913c0 | if ((unique, 0x31600, 1)) goto (ram, 0x3913f8, 1) |  | (ram, 0x3913f8, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x3913c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 7 | 0x3913c8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 8 | 0x3913c8 | if ((unique, 0x31500, 1)) goto (ram, 0x3913f8, 1) |  | (ram, 0x3913f8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x3913cc | (register, 0x4058, 8) = copy((const, 0x0, 8)) | (register, 0x4058, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x3913d4 | (unique, 0x10000084, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000084, 8) | (register, 0x4058, 8) | inferred |
| 11 | 0x3913d8 | (unique, 0x23700, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 12 | 0x3913d8 | (register, 0x4058, 8) = phi((unique, 0x10000084, 8), (unique, 0x1000008c, 8)) | (register, 0x4058, 8) | (unique, 0x10000084, 8), (unique, 0x1000008c, 8) | inferred |
| 13 | 0x3913d8 | (register, 0x4048, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a300, 1)) | (register, 0x4048, 1) | (unique, 0x4a100, 1), (unique, 0x4a300, 1) | inferred |
| 14 | 0x3913e0 | (unique, 0x1000009c, 8) = (unique, 0x10000094, 8) + (unique, 0x10000034, 8) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (unique, 0x10000034, 8) | exact |
| 15 | 0x3913e0 | *((unique, 0xe300, 8)) = (register, 0x4048, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 1) | exact |
| 16 | 0x3913e0 | (unique, 0x10000034, 8) = (register, 0x4058, 8) + (const, 0x24, 8) | (unique, 0x10000034, 8) | (register, 0x4058, 8), (const, 0x24, 8) | exact |
| 17 | 0x3913e0 | (unique, 0x10000094, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000094, 8) | (register, 0x4040, 8) | inferred |
| 18 | 0x3913e0 | (unique, 0xe300, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009c, 8) | inferred |
| 19 | 0x3913e4 | (unique, 0x1d00, 1) = int_less((const, 0x3e, 8), (unique, 0x23700, 8)) | (unique, 0x1d00, 1) | (const, 0x3e, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x3913e4 | if ((unique, 0x1d00, 1)) goto (ram, 0x3913fc, 1) |  | (ram, 0x3913fc, 1), (unique, 0x1d00, 1) | inferred |
| 21 | 0x3913e8 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x1000002c, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x1000002c, 8), (const, 0x1, 8) | inferred |
| 22 | 0x3913e8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 23 | 0x3913e8 | (unique, 0x1000002c, 8) = (register, 0x4058, 8) + (const, 0x1, 8) | (unique, 0x1000002c, 8) | (register, 0x4058, 8), (const, 0x1, 8) | exact |
| 24 | 0x3913f0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 25 | 0x3913f0 | if ((unique, 0x31300, 1)) goto (ram, 0x3913d8, 1) |  | (ram, 0x3913d8, 1), (unique, 0x31300, 1) | inferred |
| 26 | 0x3913f0 | (unique, 0x1000008c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000008c, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x3913f8 | (register, 0x4068, 8) = copy((const, 0x0, 8)) | (register, 0x4068, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x3913fc | (register, 0x4068, 8) = phi((unique, 0x23700, 8), (register, 0x4068, 8), (unique, 0x23700, 8)) | (register, 0x4068, 8) | (unique, 0x23700, 8), (register, 0x4068, 8), (unique, 0x23700, 8) | inferred |
| 29 | 0x391400 | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (unique, 0x1000003c, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (unique, 0x1000003c, 8) | exact |
| 30 | 0x391400 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 31 | 0x391400 | (unique, 0x1000003c, 8) = (register, 0x4068, 8) + (const, 0x24, 8) | (unique, 0x1000003c, 8) | (register, 0x4068, 8), (const, 0x24, 8) | exact |
| 32 | 0x391400 | (unique, 0x100000a4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a4, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x391400 | (unique, 0xbc00, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ac, 8) | inferred |
| 34 | 0x391404 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000b4, 8) | exact |
| 35 | 0x391404 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 36 | 0x391404 | (unique, 0x100000b4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000b4, 8) | (unique, 0xc000, 8) | inferred |
| 37 | 0x391408 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 38 | 0x39140c | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 39 | 0x391410 | *((unique, 0x100000bc, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000bc, 8), (unique, 0x59b00, 4) | exact |
| 40 | 0x391410 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 41 | 0x391410 | (unique, 0x100000bc, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100000bc, 8) | (unique, 0xc000, 8) | inferred |
| 42 | 0x391414 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 43 | 0x391414 | if ((unique, 0x31600, 1)) goto (ram, 0x391420, 1) |  | (ram, 0x391420, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x391418 | (unique, 0x100000c4, 8) = (register, 0x4048, 8) + (const, 0x10, 8) | (unique, 0x100000c4, 8) | (register, 0x4048, 8), (const, 0x10, 8) | exact |
| 45 | 0x391418 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x391418 | (unique, 0xc200, 8) = cast((unique, 0x100000c4, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c4, 8) | inferred |
| 47 | 0x39141c | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x39141c | if ((unique, 0x31400, 1)) goto (ram, 0x39149c, 1) |  | (ram, 0x39149c, 1), (unique, 0x31400, 1) | inferred |
| 49 | 0x39143c | (unique, 0x100000d4, 8) = (unique, 0x100000cc, 8) + (const, 0x24, 8) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x24, 8) | exact |
| 50 | 0x39143c | *((unique, 0xbc00, 8)) = (const, 0x62, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x62, 1) | exact |
| 51 | 0x39143c | (unique, 0x100000cc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000cc, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x39143c | (unique, 0xbc00, 8) = cast((unique, 0x100000d4, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d4, 8) | inferred |
| 53 | 0x391440 | (unique, 0x100000e4, 8) = (unique, 0x100000dc, 8) + (const, 0x25, 8) | (unique, 0x100000e4, 8) | (unique, 0x100000dc, 8), (const, 0x25, 8) | exact |
| 54 | 0x391440 | *((unique, 0xcb00, 8)) = (const, 0x6a676e6f6c206461, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x6a676e6f6c206461, 8) | exact |
| 55 | 0x391440 | (unique, 0x100000dc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000dc, 8) | (register, 0x4040, 8) | inferred |
| 56 | 0x391440 | (unique, 0xcb00, 8) = cast((unique, 0x100000e4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000e4, 8) | inferred |
| 57 | 0x391444 | (unique, 0x100000f4, 8) = (unique, 0x100000ec, 8) + (const, 0x2d, 8) | (unique, 0x100000f4, 8) | (unique, 0x100000ec, 8), (const, 0x2d, 8) | exact |
| 58 | 0x391444 | *((unique, 0xcb00, 8)) = (const, 0x203a706d, 4) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x203a706d, 4) | exact |
| 59 | 0x391444 | (unique, 0x100000ec, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ec, 8) | (register, 0x4040, 8) | inferred |
| 60 | 0x391444 | (unique, 0xcb00, 8) = cast((unique, 0x100000f4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000f4, 8) | inferred |
| 61 | 0x391448 | (unique, 0x10000104, 8) = (unique, 0x100000fc, 8) + (const, 0x31, 8) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x31, 8) | exact |
| 62 | 0x391448 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 63 | 0x391448 | (unique, 0x100000fc, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000fc, 8) | (register, 0x4040, 8) | inferred |
| 64 | 0x391448 | (unique, 0xbc00, 8) = cast((unique, 0x10000104, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000104, 8) | inferred |
| 65 | 0x39144c | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 66 | 0x39144c | if ((unique, 0x31600, 1)) goto (ram, 0x391494, 1) |  | (ram, 0x391494, 1), (unique, 0x31600, 1) | inferred |
| 67 | 0x391450 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4008, 8) | exact |
| 68 | 0x391454 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 69 | 0x391454 | if ((unique, 0x31500, 1)) goto (ram, 0x391494, 1) |  | (ram, 0x391494, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x391458 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 71 | 0x391460 | (unique, 0x1000006c, 8) = copy((register, 0x4050, 8)) | (unique, 0x1000006c, 8) | (register, 0x4050, 8) | inferred |
| 72 | 0x391464 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0xe, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0xe, 8) | exact |
| 73 | 0x391464 | (unique, 0x1000007c, 8) = phi((unique, 0x1000006c, 8), (unique, 0x10000074, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | inferred |
| 74 | 0x391464 | (register, 0x4060, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a300, 1)) | (register, 0x4060, 1) | (unique, 0x4a100, 1), (unique, 0x4a300, 1) | inferred |
| 75 | 0x391464 | (register, 0x4050, 8) = copy((unique, 0x1000007c, 8)) | (register, 0x4050, 8) | (unique, 0x1000007c, 8) | inferred |
| 76 | 0x39146c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 77 | 0x391470 | (unique, 0x10000114, 8) = (unique, 0x1000010c, 8) + (unique, 0x1000005c, 8) | (unique, 0x10000114, 8) | (unique, 0x1000010c, 8), (unique, 0x1000005c, 8) | exact |
| 78 | 0x391470 | *((unique, 0xe300, 8)) = (register, 0x4060, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4060, 1) | exact |
| 79 | 0x391470 | (unique, 0x1000005c, 8) = (register, 0x4050, 8) + (const, 0x31, 8) | (unique, 0x1000005c, 8) | (register, 0x4050, 8), (const, 0x31, 8) | exact |
| 80 | 0x391470 | (unique, 0x1000010c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000010c, 8) | (register, 0x4040, 8) | inferred |
| 81 | 0x391470 | (unique, 0xe300, 8) = cast((unique, 0x10000114, 8)) | (unique, 0xe300, 8) | (unique, 0x10000114, 8) | inferred |
| 82 | 0x391474 | (unique, 0x1d00, 1) = int_less((const, 0x3e, 8), (unique, 0x23700, 8)) | (unique, 0x1d00, 1) | (const, 0x3e, 8), (unique, 0x23700, 8) | inferred |
| 83 | 0x391474 | if ((unique, 0x1d00, 1)) goto (ram, 0x391484, 1) |  | (ram, 0x391484, 1), (unique, 0x1d00, 1) | inferred |
| 84 | 0x391478 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (unique, 0x10000054, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (unique, 0x10000054, 8), (const, 0x1, 8) | inferred |
| 85 | 0x391478 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 86 | 0x391478 | (unique, 0x10000054, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x10000054, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 87 | 0x391480 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 88 | 0x391480 | if ((unique, 0x31300, 1)) goto (ram, 0x391464, 1) |  | (ram, 0x391464, 1), (unique, 0x31300, 1) | inferred |
| 89 | 0x391480 | (unique, 0x10000074, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000074, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x391484 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0xe, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0xe, 8) | exact |
| 91 | 0x391488 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 92 | 0x39148c | (unique, 0x10000124, 8) = (unique, 0x1000011c, 8) + (unique, 0x10000064, 8) | (unique, 0x10000124, 8) | (unique, 0x1000011c, 8), (unique, 0x10000064, 8) | exact |
| 93 | 0x39148c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 94 | 0x39148c | (unique, 0x10000064, 8) = (register, 0x4048, 8) + (const, 0x24, 8) | (unique, 0x10000064, 8) | (register, 0x4048, 8), (const, 0x24, 8) | exact |
| 95 | 0x39148c | (unique, 0x1000011c, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000011c, 8) | (register, 0x4040, 8) | inferred |
| 96 | 0x39148c | (unique, 0xbc00, 8) = cast((unique, 0x10000124, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000124, 8) | inferred |
| 97 | 0x391490 | (ram, 0x319990, 8)() |  | (ram, 0x319990, 8) | inferred |
| 98 | 0x391490 | return  |  | (const, 0x1, 4) | inferred |
| 99 | 0x391494 | (register, 0x4048, 8) = copy((const, 0xd, 8)) | (register, 0x4048, 8) | (const, 0xd, 8) | inferred |
| 100 | 0x391498 | branch((ram, 0x391488, 1)) |  | (ram, 0x391488, 1) | inferred |
| 101 | 0x3914a0 | (ram, 0x31d0a0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x31d0a0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 102 | 0x3914a0 | return  |  | (const, 0x1, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x3913b0\n0x3913bc"]
    BB1["Block 1\n0x3913c0\n0x3913c0"]
    BB2["Block 2\n0x3913c4\n0x3913c8"]
    BB3["Block 3\n0x3913f8\n0x3913f8"]
    BB4["Block 4\n0x3913cc\n0x3913d4"]
    BB5["Block 5\n0x3913d8\n0x3913e4"]
    BB6["Block 6\n0x3913e8\n0x3913f0"]
    BB7["Block 7\n0x3913fc\n0x391414"]
    BB8["Block 8\n0x391418\n0x39141c"]
    BB9["Block 9\n0x39149c\n0x3914a0"]
    BB10["Block 10\n0x391420\n0x39144c"]
    BB11["Block 11\n0x391450\n0x391454"]
    BB12["Block 12\n0x391494\n0x391498"]
    BB13["Block 13\n0x391458\n0x391460"]
    BB14["Block 14\n0x391464\n0x391474"]
    BB15["Block 15\n0x391478\n0x391480"]
    BB16["Block 16\n0x391484\n0x391484"]
    BB17["Block 17\n0x391488\n0x39148c"]
    BB18["Block 18\n0x391490\n0x391490"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB5
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB14
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3913b0 | 0x3913bc | 0 | 2 |
| 1 | 0x3913c0 | 0x3913c0 | 1 | 2 |
| 2 | 0x3913c4 | 0x3913c8 | 1 | 2 |
| 3 | 0x3913f8 | 0x3913f8 | 2 | 1 |
| 4 | 0x3913cc | 0x3913d4 | 1 | 1 |
| 5 | 0x3913d8 | 0x3913e4 | 2 | 2 |
| 6 | 0x3913e8 | 0x3913f0 | 1 | 2 |
| 7 | 0x3913fc | 0x391414 | 3 | 2 |
| 8 | 0x391418 | 0x39141c | 1 | 2 |
| 9 | 0x39149c | 0x3914a0 | 1 | 0 |
| 10 | 0x391420 | 0x39144c | 2 | 2 |
| 11 | 0x391450 | 0x391454 | 1 | 2 |
| 12 | 0x391494 | 0x391498 | 2 | 1 |
| 13 | 0x391458 | 0x391460 | 1 | 1 |
| 14 | 0x391464 | 0x391474 | 2 | 2 |
| 15 | 0x391478 | 0x391480 | 1 | 2 |
| 16 | 0x391484 | 0x391484 | 2 | 1 |
| 17 | 0x391488 | 0x39148c | 2 | 1 |
| 18 | 0x391490 | 0x391490 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x3913b0\n0x3913bf"]
    BB1["Block 1\n0x3913c0\n0x3913c3"]
    BB2["Block 2\n0x3913c4\n0x3913cb"]
    BB3["Block 3\n0x3913cc\n0x3913d7"]
    BB4["Block 4\n0x3913d8\n0x3913e7"]
    BB5["Block 5\n0x3913e8\n0x3913f3"]
    BB6["Block 6\n0x3913f4\n0x3913f7"]
    BB7["Block 7\n0x3913f8\n0x3913fb"]
    BB8["Block 8\n0x3913fc\n0x391417"]
    BB9["Block 9\n0x391418\n0x39141f"]
    BB10["Block 10\n0x391420\n0x39144f"]
    BB11["Block 11\n0x391450\n0x391457"]
    BB12["Block 12\n0x391458\n0x391463"]
    BB13["Block 13\n0x391464\n0x391477"]
    BB14["Block 14\n0x391478\n0x391483"]
    BB15["Block 15\n0x391484\n0x391487"]
    BB16["Block 16\n0x391488\n0x39148f"]
    BB17["Block 17\n0x391490\n0x391493"]
    BB18["Block 18\n0x391494\n0x39149b"]
    BB19["Block 19\n0x39149c\n0x3914a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB17
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB4
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"UNCONDITIONAL JUMP"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3913b0 | 0x3913bf | 4 |
| 1 | 0x3913c0 | 0x3913c3 | 1 |
| 2 | 0x3913c4 | 0x3913cb | 2 |
| 3 | 0x3913cc | 0x3913d7 | 3 |
| 4 | 0x3913d8 | 0x3913e7 | 4 |
| 5 | 0x3913e8 | 0x3913f3 | 3 |
| 6 | 0x3913f4 | 0x3913f7 | 1 |
| 7 | 0x3913f8 | 0x3913fb | 1 |
| 8 | 0x3913fc | 0x391417 | 7 |
| 9 | 0x391418 | 0x39141f | 2 |
| 10 | 0x391420 | 0x39144f | 12 |
| 11 | 0x391450 | 0x391457 | 2 |
| 12 | 0x391458 | 0x391463 | 3 |
| 13 | 0x391464 | 0x391477 | 5 |
| 14 | 0x391478 | 0x391483 | 3 |
| 15 | 0x391484 | 0x391487 | 1 |
| 16 | 0x391488 | 0x39148f | 2 |
| 17 | 0x391490 | 0x391493 | 1 |
| 18 | 0x391494 | 0x39149b | 2 |
| 19 | 0x39149c | 0x3914a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 1 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 10 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 10 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | error_message | typedef png_const_charp char * |
| parameter | png_nonconst_ptr | typedef png_structp png_struct * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000bc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x319990, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x31d0a0, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    png_safe_error["png_safe_error"]
    abort_callee["abort"]
    png_safe_error -->|"call"| abort_callee
    longjmp_callee["longjmp"]
    png_safe_error -->|"call"| longjmp_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `abort` | `<EXTERNAL>` | `0x319990` | `0x391490` | No | Yes | abort |
| `longjmp` | `<EXTERNAL>` | `0x31d0a0` | `0x3914a0` | No | Yes | longjmp |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94cef8` | — | — | DATA | No | Yes |
| `0x869e18` | — | — | INDIRECTION | No | Yes |
| `0x894270` | — | — | DATA | No | Yes |
| `0x3a6dc4` | png_image_write_init | — | PARAM | No | Yes |
| `0x39596c` | png_image_read_init | — | PARAM | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | png_safe_error | — | WRITE | Yes | Yes |
