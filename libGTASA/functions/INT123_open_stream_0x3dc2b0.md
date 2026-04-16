# Function: `INT123_open_stream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3dc2b0` |
| **Signature** | `int INT123_open_stream(mpg123_handle * fr, char * bs_filenam, int fd)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x3dc2b0` .. `0x3dc3d3` |

## Function Metadata

**Comment:**

readers.c:1056
DWARF DIE: 1f43c7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3dc2b0
 * Signature: int INT123_open_stream(mpg123_handle * fr, char * bs_filenam, int fd)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: open @ 0x31af50 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __errno @ 0x32cef0 | <EXTERNAL>
 * CALLEE: strerror @ 0x3257e0 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: FILE * | FILE
 * TYPE: char * | char
 * TYPE: int | int
 * TYPE: reader * | reader
 * TYPE: long | long
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* readers.c:1056
   DWARF DIE: 1f43c7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int INT123_open_stream(mpg123_handle *fr,char *bs_filenam,int fd)

{
  FILE *param0;
  int iVar1;
  char *pcVar2;
  int *piVar3;
  reader *prVar4;
  long lVar5;
  
                    /* Unresolved local var: int filept_opened@[???]
                       Unresolved local var: int filept@[???] */
                    /* Begin: inline void INT123_clear_icy(icy_meta * icy) */
  pcVar2 = (fr->icy).data;
  if (pcVar2 != (char *)0x0) {
    free(pcVar2);
  }
  (fr->icy).data = (char *)0x0;
  if (bs_filenam == (char *)0x0) {
    iVar1 = 0;
  }
  else {
                    /* Begin: inline int INT123_compat_open(char * filename, int flags)
                       Unresolved local var: int ret@[???] */
    fd = open(bs_filenam,0,0x1b6);
    param0 = _stderr;
    if (fd < 0) {
      if (((byte)(fr->p).flags >> 5 & 1) == 0) {
        piVar3 = (int *)__errno();
        pcVar2 = strerror(*piVar3);
        fprintf(param0,
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: Cannot open file %s: %s\n"
                ,0x431,bs_filenam,pcVar2);
      }
      fr->err = 0x16;
      return -1;
    }
    iVar1 = 1;
  }
  (fr->rdat).filelen = -1;
  (fr->rdat).filept = fd;
  (fr->rdat).flags = iVar1;
                    /* Begin: inline int open_finish(mpg123_handle * fr) */
  lVar5 = (fr->p).icy_interval;
  prVar4 = readers;
  if (0 < lVar5) {
    prVar4 = readers + 1;
    (fr->icy).interval = lVar5;
    (fr->icy).next = lVar5;
  }
  fr->rd = prVar4;
  iVar1 = (*prVar4->init)(fr);
  return iVar1 >> 0x1f;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3dc2c8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x3dc2cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005e, 8)` | Load value from memory address |
| 2 | `0x3dc2cc` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3dc2d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x3dc2d8` | **CBRANCH** | `` | `(ram, 0x3dc2e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3dc2dc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 6 | `0x3dc2dc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x3dc2e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000066, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x3dc2e0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x3dc2e0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x3dc2e0` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x3dc2e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 12 | `0x3dc2e4` | **CBRANCH** | `` | `(ram, 0x3dc308, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3dc2f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31af50, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 14 | `0x3dc2f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x3dc2f4` | **COPY** | `(unique, 0x10000136, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 16 | `0x3dc2fc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 17 | `0x3dc2fc` | **CBRANCH** | `` | `(ram, 0x3dc370, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3dc300` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 19 | `0x3dc304` | **BRANCH** | `` | `(ram, 0x3dc30c, 1)` | Unconditional jump to target address |
| 20 | `0x3dc308` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x3dc30c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x3dc30c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3dc30c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x3dc31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 25 | `0x3dc31c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x3dc31c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3dc31c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x3dc320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 4)` | Store value to memory address |
| 29 | `0x3dc320` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x3dc320` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3dc320` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000007e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3dc324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4)` | Store value to memory address |
| 33 | `0x3dc324` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x3dc324` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x3dc324` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000008e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x3dc32c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 37 | `0x3dc32c` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x3dc32c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000009e, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x3dc334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3dc33c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (register, 0x4048, 8)` | Signed integer less-than (<) |
| 41 | `0x3dc33c` | **CBRANCH** | `` | `(ram, 0x3dc354, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 42 | `0x3dc348` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x3dc348` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000004e, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x3dc34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 45 | `0x3dc34c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x3dc34c` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x3dc34c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x3dc350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 49 | `0x3dc350` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x3dc350` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0xb7d0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3dc350` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3dc354` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x3dc354` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x3dc358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8)` | Store value to memory address |
| 55 | `0x3dc358` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x3dc358` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x3dc35c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 58 | `0x3dc35c` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3dc364` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x3dc364` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x3dc368` | **INT_SRIGHT** | `(unique, 0x26500, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 62 | `0x3dc374` | **LOAD** | `(unique, 0x1000012e, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x3dc374` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3dc374` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3dc374` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x1000012e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 66 | `0x3dc378` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000043, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x3dc378` | **CBRANCH** | `` | `(ram, 0x3dc39c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 68 | `0x3dc378` | **INT_RIGHT** | `(unique, 0x10000042, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 69 | `0x3dc378` | **INT_AND** | `(unique, 0x10000043, 1)` | `(unique, 0x10000042, 1), (const, 0x1, 1)` | Bitwise AND |
| 70 | `0x3dc37c` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3dc388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x16, 4)` | Store value to memory address |
| 72 | `0x3dc388` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x3dc388` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3dc38c` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 75 | `0x3dc398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 76 | `0x3dc398` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x26500, 4)` | Direct copy/assignment of a value |
| 77 | `0x3dc398` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 78 | `0x3dc398` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 79 | `0x3dc398` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 80 | `0x3dc398` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 81 | `0x3dc3a8` | **CALL** | `(unique, 0x1000013e, 8)` | `(ram, 0x32cef0, 8)` | Direct function call |
| 82 | `0x3dc3a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x3dc3a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000013e, 8)` | Type cast without changing bit representation |
| 84 | `0x3dc3ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 85 | `0x3dc3b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3257e0, 8), (unique, 0x48f00, 4)` | Direct function call |
| 86 | `0x3dc3b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x3dc3cc` | **CALL** | `` | `(ram, 0x31d8a0, 8), (unique, 0x10000136, 8), (unique, 0x10000046, 8),...` | Direct function call |
| 88 | `0x3dc3cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3dc3cc` | **COPY** | `(unique, 0x10000046, 8)` | `(const, 0x81e59d, 8)` | Direct copy/assignment of a value |
| 90 | `0x3dc3d0` | **BRANCH** | `` | `(ram, 0x3dc37c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 142 | 618 | 476 |
| param0 | (unique, 0x10000136, 8) | ? | — | 213 | 626 | 413 |
| bs_filenam | (register, 0x4008, 8) | ? | — | 45 | 213 | 168 |
| iVar1 | (register, 0x4000, 4) | ? | — | 142 | 143 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 82 | 495 | 413 |
| iVar1 | (register, 0x4040, 4) | ? | — | 495 | 496 | 1 |
| iVar1 | (register, 0x4040, 4) | ? | — | 494 | 495 | 1 |
| fd | (register, 0x4000, 4) | ? | — | 52 | 499 | 447 |
| fd | (register, 0x4010, 4) | ? | — | 499 | 499 | 0 |
| fd | (register, 0x40a8, 4) | ? | — | 76 | 499 | 423 |
| prVar4 | (unique, 0x23700, 8) | ? | — | 93 | 437 | 344 |
| prVar4 | (unique, 0x23700, 8) | ? | — | 437 | 609 | 172 |
| prVar4 | (register, 0x4040, 8) | ? | — | 136 | 615 | 479 |
| lVar5 | (register, 0x4048, 8) | ? | — | 88 | 129 | 41 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 35 | 41 | 6 |
| pcVar2 | (register, 0x4000, 8) | ? | — | 199 | 213 | 14 |
| piVar3 | (register, 0x4000, 8) | ? | — | 196 | 627 | 431 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| bs_filenam | char * | 1 |
| fd | int | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| fd | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x3dc30c | STORE@0x3dc324 |
| fd | (register, 0x40a8, 4) | 0x3dc30c | STORE@0x3dc320 |
| prVar4 | (register, 0x4040, 8) | 0x3dc354 | STORE@0x3dc358, PTRSUB@0x3dc35c |

### SSA Def-Use Graph

Nodes: 17 | Edges: 48

## Decompiler AST

Nodes: 195 | Edges: 194

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3dc2b0 | — |
| block_1 | BlockNode | B1 | 0x3dc2dc | — |
| block_2 | BlockNode | B2 | 0x3dc2e0 | — |
| block_3 | BlockNode | B3 | 0x3dc308 | — |
| block_4 | BlockNode | B4 | 0x3dc2e8 | — |
| block_5 | BlockNode | B5 | 0x3dc370 | — |
| block_6 | BlockNode | B6 | 0x3dc39c | — |
| block_7 | BlockNode | B7 | 0x3dc37c | — |
| block_8 | BlockNode | B8 | 0x3dc300 | — |
| block_9 | BlockNode | B9 | 0x3dc30c | — |
| block_10 | BlockNode | B10 | 0x3dc340 | — |
| block_11 | BlockNode | B11 | 0x3dc354 | — |
| stmt_0 | StmtNode | assignment | 0x3dc2c8 | 0 |
| expr_1 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x3dc2cc | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000005e, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x3dc2cc | 2 |
| expr_5 | ExprNode | (unique, 0x1000005e, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3dc2d8 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x3dc2d8 | 4 |
| expr_9 | ExprNode | None (ram, 0x3dc2e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | call | 0x3dc2dc | 5 |
| expr_11 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3dc2dc | 6 |
| expr_13 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | store | 0x3dc2e0 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000066, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3dc2e0 | 8 |
| expr_17 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3dc2e0 | 9 |
| expr_19 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3dc2e0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000066, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3dc2e4 | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3dc2e4 | 12 |
| expr_25 | ExprNode | None (ram, 0x3dc308, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | call | 0x3dc2f4 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (ram, 0x31af50, 8), (register, 0x4008, 8), (const, 0x0,... | — | — |
| stmt_28 | StmtNode | assignment | 0x3dc2f4 | 14 |
| expr_29 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x34, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x3dc2f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000136, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x3dc2fc | 16 |
| expr_33 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x3dc2fc | 17 |
| expr_35 | ExprNode | None (ram, 0x3dc370, 1), (unique, 0x30c00, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x3dc300 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x3dc304 | 19 |
| expr_39 | ExprNode | None (ram, 0x3dc30c, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3dc308 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3dc30c | 21 |
| expr_43 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x3dc30c | 22 |
| expr_45 | ExprNode | (register, 0x40a8, 4) (register, 0x4000, 4), (register, 0x4010, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3dc30c | 23 |
| expr_47 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_48 | StmtNode | store | 0x3dc31c | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3dc31c | 25 |
| expr_51 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x46, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3dc31c | 26 |
| expr_53 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x3dc31c | 27 |
| expr_55 | ExprNode | (unique, 0x10000076, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x3dc320 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3dc320 | 29 |
| expr_59 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x4c, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x3dc320 | 30 |
| expr_61 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3dc320 | 31 |
| expr_63 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000007e, 8), (const, 0x10, 8) | — | — |
| stmt_64 | StmtNode | store | 0x3dc324 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x3dc324 | 33 |
| expr_67 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x52, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x3dc324 | 34 |
| expr_69 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3dc324 | 35 |
| expr_71 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000008e, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | load | 0x3dc32c | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3dc32c | 37 |
| expr_75 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3dc32c | 38 |
| expr_77 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009e, 8), (const, 0x128, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3dc334 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x3dc33c | 40 |
| expr_81 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (register, 0x4048, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x3dc33c | 41 |
| expr_83 | ExprNode | None (ram, 0x3dc354, 1), (unique, 0x2400, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x3dc348 | 42 |
| expr_85 | ExprNode | (unique, 0x1000004e, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3dc348 | 43 |
| expr_87 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000004e, 8), (const, 0x1, 8), (const, 0x60, 8) | — | — |
| stmt_88 | StmtNode | store | 0x3dc34c | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3dc34c | 45 |
| expr_91 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x7b, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x3dc34c | 46 |
| expr_93 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x3dc34c | 47 |
| expr_95 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | store | 0x3dc350 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3dc350 | 49 |
| expr_99 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x81, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3dc350 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0xb7d0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3dc350 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000c6, 8), (const, 0x10, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3dc354 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x3dc354 | 53 |
| expr_107 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_108 | StmtNode | store | 0x3dc358 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x3dc358 | 55 |
| expr_111 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x88, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x3dc358 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x3dc35c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3dc35c | 58 |
| expr_117 | ExprNode | (unique, 0x100000de, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | call | 0x3dc364 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3dc364 | 60 |
| expr_121 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x8e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x3dc368 | 61 |
| expr_123 | ExprNode | (unique, 0x26500, 4) (register, 0x4000, 4), (const, 0x1f, 4) | — | — |
| stmt_124 | StmtNode | load | 0x3dc374 | 62 |
| expr_125 | ExprNode | (unique, 0x1000012e, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3dc374 | 63 |
| expr_127 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3dc374 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x3dc374 | 65 |
| expr_131 | ExprNode | (unique, 0x4a300, 1) (unique, 0x1000012e, 8), (const, 0x0, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x3dc378 | 66 |
| expr_133 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000043, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x3dc378 | 67 |
| expr_135 | ExprNode | None (ram, 0x3dc39c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x3dc378 | 68 |
| expr_137 | ExprNode | (unique, 0x10000042, 1) (unique, 0x4a300, 1), (const, 0x5, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x3dc378 | 69 |
| expr_139 | ExprNode | (unique, 0x10000043, 1) (unique, 0x10000042, 1), (const, 0x1, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x3dc37c | 70 |
| expr_141 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_142 | StmtNode | store | 0x3dc388 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x16, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x3dc388 | 72 |
| expr_145 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xbb, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x3dc388 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3dc38c | 74 |
| expr_149 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_150 | StmtNode | return | 0x3dc398 | 75 |
| expr_151 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x3dc398 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 4) (unique, 0x26500, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x3dc398 | 77 |
| expr_155 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3dc398 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x3dc398 | 79 |
| expr_159 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8) | — | — |
| stmt_160 | StmtNode | return | 0x3dc398 | 80 |
| expr_161 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_162 | StmtNode | call | 0x3dc3a8 | 81 |
| expr_163 | ExprNode | (unique, 0x1000013e, 8) (ram, 0x32cef0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3dc3a8 | 82 |
| expr_165 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xc2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x3dc3a8 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (unique, 0x1000013e, 8) | — | — |
| stmt_168 | StmtNode | load | 0x3dc3ac | 84 |
| expr_169 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | call | 0x3dc3b0 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x3257e0, 8), (unique, 0x48f00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3dc3b0 | 86 |
| expr_173 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xc7, 4) | — | — |
| stmt_174 | StmtNode | call | 0x3dc3cc | 87 |
| expr_175 | ExprNode | None (ram, 0x31d8a0, 8), (unique, 0x10000136, 8), (unique, 0x10000046, 8), (c... | — | — |
| stmt_176 | StmtNode | assignment | 0x3dc3cc | 88 |
| expr_177 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xd5, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3dc3cc | 89 |
| expr_179 | ExprNode | (unique, 0x10000046, 8) (const, 0x81e59d, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x3dc3d0 | 90 |
| expr_181 | ExprNode | None (ram, 0x3dc37c, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3dc2c8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 1 | 0x3dc2cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000005e, 8) | exact |
| 2 | 0x3dc2cc | (unique, 0x1000005e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3dc2d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x3dc2d8 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc2e0, 1) |  | (ram, 0x3dc2e0, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x3dc2dc | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 6 | 0x3dc2dc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x29, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x29, 4) | inferred |
| 7 | 0x3dc2e0 | *((unique, 0x10000066, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000066, 8), (const, 0x0, 8) | exact |
| 8 | 0x3dc2e0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2c, 4) | inferred |
| 9 | 0x3dc2e0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 10 | 0x3dc2e0 | (unique, 0x10000066, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 11 | 0x3dc2e4 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3dc2e4 | if ((unique, 0x31600, 1)) goto (ram, 0x3dc308, 1) |  | (ram, 0x3dc308, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x3dc2f4 | (register, 0x4000, 4) = (ram, 0x31af50, 8)((register, 0x4008, 8), (const, 0x0, 4), (const, 0x1b6, 8)) | (register, 0x4000, 4) | (ram, 0x31af50, 8), (register, 0x4008, 8), (const, 0x0, 4), (const,... | inferred |
| 14 | 0x3dc2f4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x34, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x34, 4) | inferred |
| 15 | 0x3dc2f4 | (unique, 0x10000136, 8) = copy((ram, 0xe3e340, 8)) | (unique, 0x10000136, 8) | (ram, 0xe3e340, 8) | inferred |
| 16 | 0x3dc2fc | (unique, 0x30c00, 1) = int_sless((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 17 | 0x3dc2fc | if ((unique, 0x30c00, 1)) goto (ram, 0x3dc370, 1) |  | (ram, 0x3dc370, 1), (unique, 0x30c00, 1) | inferred |
| 18 | 0x3dc300 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 19 | 0x3dc304 | branch((ram, 0x3dc30c, 1)) |  | (ram, 0x3dc30c, 1) | inferred |
| 20 | 0x3dc308 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x3dc30c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 22 | 0x3dc30c | (register, 0x40a8, 4) = phi((register, 0x4000, 4), (register, 0x4010, 4)) | (register, 0x40a8, 4) | (register, 0x4000, 4), (register, 0x4010, 4) | inferred |
| 23 | 0x3dc30c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 24 | 0x3dc31c | *((unique, 0x10000076, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000076, 8), (const, 0xfffffffffffff... | exact |
| 25 | 0x3dc31c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x46, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x46, 4) | inferred |
| 26 | 0x3dc31c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 27 | 0x3dc31c | (unique, 0x10000076, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 28 | 0x3dc320 | *((unique, 0xe300, 8)) = (register, 0x40a8, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x40a8, 4) | exact |
| 29 | 0x3dc320 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4c, 4) | inferred |
| 30 | 0x3dc320 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 31 | 0x3dc320 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x1000007e, 8), (const, 0x10, 8) | inferred |
| 32 | 0x3dc324 | *((unique, 0xe300, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 4) | exact |
| 33 | 0x3dc324 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x52, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x52, 4) | inferred |
| 34 | 0x3dc324 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 35 | 0x3dc324 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x1000008e, 8), (const, 0x20, 8) | inferred |
| 36 | 0x3dc32c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 37 | 0x3dc32c | (unique, 0x1000009e, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000009e, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 38 | 0x3dc32c | (unique, 0xe300, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x128, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009e, 8), (const, 0x128, 8) | inferred |
| 39 | 0x3dc334 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 40 | 0x3dc33c | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (register, 0x4048, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (register, 0x4048, 8) | inferred |
| 41 | 0x3dc33c | if ((unique, 0x2400, 1)) goto (ram, 0x3dc354, 1) |  | (ram, 0x3dc354, 1), (unique, 0x2400, 1) | inferred |
| 42 | 0x3dc348 | (unique, 0x1000004e, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x1000004e, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 43 | 0x3dc348 | (unique, 0x23700, 8) = ptradd((unique, 0x1000004e, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x1000004e, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 44 | 0x3dc34c | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 45 | 0x3dc34c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x7b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x7b, 4) | inferred |
| 46 | 0x3dc34c | (unique, 0x100000b6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x100000b6, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 47 | 0x3dc34c | (unique, 0xe300, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 48 | 0x3dc350 | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 49 | 0x3dc350 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x81, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x81, 4) | inferred |
| 50 | 0x3dc350 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb7d0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0xb7d0, 8) | inferred |
| 51 | 0x3dc350 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000c6, 8), (const, 0x10, 8) | inferred |
| 52 | 0x3dc354 | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 53 | 0x3dc354 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 54 | 0x3dc358 | *((unique, 0xe300, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4040, 8) | exact |
| 55 | 0x3dc358 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x88, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x88, 4) | inferred |
| 56 | 0x3dc358 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 57 | 0x3dc35c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 58 | 0x3dc35c | (unique, 0x100000de, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x3dc364 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 60 | 0x3dc364 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x8e, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x8e, 4) | inferred |
| 61 | 0x3dc368 | (unique, 0x26500, 4) = int_sright((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x26500, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 62 | 0x3dc374 | (unique, 0x1000012e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000012e, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x3dc374 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 64 | 0x3dc374 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 65 | 0x3dc374 | (unique, 0x4a300, 1) = subpiece((unique, 0x1000012e, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x1000012e, 8), (const, 0x0, 4) | inferred |
| 66 | 0x3dc378 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000043, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000043, 1), (const, 0x0, 1) | inferred |
| 67 | 0x3dc378 | if ((unique, 0x30c00, 1)) goto (ram, 0x3dc39c, 1) |  | (ram, 0x3dc39c, 1), (unique, 0x30c00, 1) | inferred |
| 68 | 0x3dc378 | (unique, 0x10000042, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000042, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 69 | 0x3dc378 | (unique, 0x10000043, 1) = int_and((unique, 0x10000042, 1), (const, 0x1, 1)) | (unique, 0x10000043, 1) | (unique, 0x10000042, 1), (const, 0x1, 1) | inferred |
| 70 | 0x3dc37c | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 71 | 0x3dc388 | *((unique, 0xe300, 8)) = (const, 0x16, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x16, 4) | exact |
| 72 | 0x3dc388 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xbb, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xbb, 4) | inferred |
| 73 | 0x3dc388 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 74 | 0x3dc38c | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 75 | 0x3dc398 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 76 | 0x3dc398 | (register, 0x4000, 4) = copy((unique, 0x26500, 4)) | (register, 0x4000, 4) | (unique, 0x26500, 4) | inferred |
| 77 | 0x3dc398 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 78 | 0x3dc398 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 79 | 0x3dc398 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 80 | 0x3dc398 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 81 | 0x3dc3a8 | (unique, 0x1000013e, 8) = (ram, 0x32cef0, 8)() | (unique, 0x1000013e, 8) | (ram, 0x32cef0, 8) | inferred |
| 82 | 0x3dc3a8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xc2, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xc2, 4) | inferred |
| 83 | 0x3dc3a8 | (register, 0x4000, 8) = cast((unique, 0x1000013e, 8)) | (register, 0x4000, 8) | (unique, 0x1000013e, 8) | inferred |
| 84 | 0x3dc3ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 85 | 0x3dc3b0 | (register, 0x4000, 8) = (ram, 0x3257e0, 8)((unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x3257e0, 8), (unique, 0x48f00, 4) | inferred |
| 86 | 0x3dc3b0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xc7, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xc7, 4) | inferred |
| 87 | 0x3dc3cc | (ram, 0x31d8a0, 8)((unique, 0x10000136, 8), (unique, 0x10000046, 8), (const, 0x431, 4), (register, 0x4008, 8), (register, 0x4000, 8)) |  | (ram, 0x31d8a0, 8), (unique, 0x10000136, 8), (unique, 0x10000046, 8... | inferred |
| 88 | 0x3dc3cc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xd5, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xd5, 4) | inferred |
| 89 | 0x3dc3cc | (unique, 0x10000046, 8) = copy((const, 0x81e59d, 8)) | (unique, 0x10000046, 8) | (const, 0x81e59d, 8) | inferred |
| 90 | 0x3dc3d0 | branch((ram, 0x3dc37c, 1)) |  | (ram, 0x3dc37c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x3dc2b0\n0x3dc2d8"]
    BB1["Block 1\n0x3dc2dc\n0x3dc2dc"]
    BB2["Block 2\n0x3dc2e0\n0x3dc2e4"]
    BB3["Block 3\n0x3dc308\n0x3dc308"]
    BB4["Block 4\n0x3dc2e8\n0x3dc2fc"]
    BB5["Block 5\n0x3dc370\n0x3dc378"]
    BB6["Block 6\n0x3dc39c\n0x3dc3d0"]
    BB7["Block 7\n0x3dc37c\n0x3dc398"]
    BB8["Block 8\n0x3dc300\n0x3dc304"]
    BB9["Block 9\n0x3dc30c\n0x3dc33c"]
    BB10["Block 10\n0x3dc340\n0x3dc350"]
    BB11["Block 11\n0x3dc354\n0x3dc398"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3dc2b0 | 0x3dc2d8 | 0 | 2 |
| 1 | 0x3dc2dc | 0x3dc2dc | 1 | 1 |
| 2 | 0x3dc2e0 | 0x3dc2e4 | 2 | 2 |
| 3 | 0x3dc308 | 0x3dc308 | 1 | 1 |
| 4 | 0x3dc2e8 | 0x3dc2fc | 1 | 2 |
| 5 | 0x3dc370 | 0x3dc378 | 1 | 2 |
| 6 | 0x3dc39c | 0x3dc3d0 | 1 | 1 |
| 7 | 0x3dc37c | 0x3dc398 | 2 | 0 |
| 8 | 0x3dc300 | 0x3dc304 | 1 | 1 |
| 9 | 0x3dc30c | 0x3dc33c | 2 | 2 |
| 10 | 0x3dc340 | 0x3dc350 | 1 | 1 |
| 11 | 0x3dc354 | 0x3dc398 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x3dc2b0\n0x3dc2db"]
    BB1["Block 1\n0x3dc2dc\n0x3dc2df"]
    BB2["Block 2\n0x3dc2e0\n0x3dc2e7"]
    BB3["Block 3\n0x3dc2e8\n0x3dc2ff"]
    BB4["Block 4\n0x3dc300\n0x3dc307"]
    BB5["Block 5\n0x3dc308\n0x3dc30b"]
    BB6["Block 6\n0x3dc30c\n0x3dc33f"]
    BB7["Block 7\n0x3dc340\n0x3dc353"]
    BB8["Block 8\n0x3dc354\n0x3dc36f"]
    BB9["Block 9\n0x3dc370\n0x3dc37b"]
    BB10["Block 10\n0x3dc37c\n0x3dc38b"]
    BB11["Block 11\n0x3dc38c\n0x3dc39b"]
    BB12["Block 12\n0x3dc39c\n0x3dc3cb"]
    BB13["Block 13\n0x3dc3cc\n0x3dc3d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3dc2b0 | 0x3dc2db | 11 |
| 1 | 0x3dc2dc | 0x3dc2df | 1 |
| 2 | 0x3dc2e0 | 0x3dc2e7 | 2 |
| 3 | 0x3dc2e8 | 0x3dc2ff | 6 |
| 4 | 0x3dc300 | 0x3dc307 | 2 |
| 5 | 0x3dc308 | 0x3dc30b | 1 |
| 6 | 0x3dc30c | 0x3dc33f | 13 |
| 7 | 0x3dc340 | 0x3dc353 | 5 |
| 8 | 0x3dc354 | 0x3dc36f | 7 |
| 9 | 0x3dc370 | 0x3dc37b | 3 |
| 10 | 0x3dc37c | 0x3dc38b | 4 |
| 11 | 0x3dc38c | 0x3dc39b | 4 |
| 12 | 0x3dc39c | 0x3dc3cb | 12 |
| 13 | 0x3dc3cc | 0x3dc3d3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 2 | 9 |
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | bs_filenam | char * |
| parameter | fd | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x10000066, 8) |
| call_arg | callee: (ram, 0x31af50, 8) |
| global_write | addr: (unique, 0x10000076, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32cef0, 8) |
| call_arg | callee: (ram, 0x3257e0, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |

## Call Graph

```mermaid
flowchart LR
    INT123_open_stream["INT123_open_stream"]
    mpg123_open_caller["mpg123_open"]
    mpg123_open_caller --> INT123_open_stream
    free_callee["free"]
    INT123_open_stream -->|"call"| free_callee
    open_callee["open"]
    INT123_open_stream -->|"call"| open_callee
    None_callee[""]
    INT123_open_stream --->|"indirect"| None_callee
    __errno_callee["__errno"]
    INT123_open_stream -->|"call"| __errno_callee
    strerror_callee["strerror"]
    INT123_open_stream -->|"call"| strerror_callee
    fprintf_callee["fprintf"]
    INT123_open_stream -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `mpg123_open` | `—` | `0x3dc060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x3dc2dc` | No | Yes | free |
| `open` | `<EXTERNAL>` | `0x31af50` | `0x3dc2f4` | No | Yes | open |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3dc364` | Yes | No |  |
| `__errno` | `<EXTERNAL>` | `0x32cef0` | `0x3dc3a8` | No | Yes | __errno |
| `strerror` | `<EXTERNAL>` | `0x3257e0` | `0x3dc3b0` | No | Yes | strerror |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3dc3cc` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86bbd8` | — | — | INDIRECTION | No | Yes |
| `0x89b938` | — | — | DATA | No | Yes |
| `0x3dc180` | mpg123_open | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | INT123_open_stream | — | WRITE | Yes | Yes |
