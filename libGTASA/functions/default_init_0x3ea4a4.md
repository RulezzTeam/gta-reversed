# Function: `default_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ea4a4` |
| **Signature** | `int default_init(mpg123_handle * fr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 192 |
| **Body Range** | `0x3ea4a4` .. `0x3ea7a3` |

## Function Metadata

**Comment:**

readers.c:922
DWARF DIE: 1f9267
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ea4a4
 * Signature: int default_init(mpg123_handle * fr)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (unique, 0x3b500, 8) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: strncmp @ 0x32b6a0 | <EXTERNAL>
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * TYPE: _func_off_t_int_off_t_int * * | _func_off_t_int_off_t_int
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 * TYPE: uchar * | uchar
 * TYPE: _func_ssize_t_int_void_ptr_size_t * | _func_ssize_t_int_void_ptr_size_t
 * TYPE: undefined * | undefined
 * TYPE: reader * | reader
 * TYPE: _func_off_t_void_ptr_off_t_int * | _func_off_t_void_ptr_off_t_int
 * TYPE: uint | uint
 * TYPE: mpg123_handle * | mpg123_handle
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* readers.c:922
   DWARF DIE: 1f9267
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int default_init(mpg123_handle *fr)

{
  _func_off_t_int_off_t_int **pp_Var1;
  int *piVar2;
  uchar *__s1;
  _func_ssize_t_int_void_ptr_size_t *p_Var3;
  _func_off_t_int_off_t_int *p_Var4;
  int iVar5;
  long lVar6;
  long lVar7;
  ssize_t sVar8;
  _func_ssize_t_int_void_ptr_size_t *p_Var9;
  _func_off_t_int_off_t_int *p_Var10;
  _func_off_t_void_ptr_off_t_int *p_Var11;
  uint uVar12;
  code *pcVar13;
  reader *prVar14;
  
  (fr->rdat).fdread = plain_read;
  p_Var9 = (fr->rdat).r_read;
  p_Var3 = posix_read;
  if (p_Var9 != (_func_ssize_t_int_void_ptr_size_t *)0x0) {
    p_Var3 = p_Var9;
  }
  (fr->rdat).read = p_Var3;
  p_Var10 = (fr->rdat).r_lseek;
  p_Var4 = posix_lseek;
  if (p_Var10 != (_func_off_t_int_off_t_int *)0x0) {
    p_Var4 = p_Var10;
  }
                    /* Begin: inline off_t get_fileinfo(mpg123_handle * fr)
                       Unresolved local var: off_t len@[???]
                       Begin: inline off_t io_seek(reader_data * rdat, off_t offset, int whence) */
  pp_Var1 = &(fr->rdat).lseek;
  p_Var10 = nix_lseek;
  if ((fr->p).icy_interval < 1) {
    p_Var10 = p_Var4;
  }
  *pp_Var1 = p_Var10;
  piVar2 = &(fr->rdat).flags;
  if (((byte)*piVar2 >> 6 & 1) == 0) {
    lVar6 = (*p_Var10)((fr->rdat).filept,0,2);
  }
  else {
    p_Var11 = (fr->rdat).r_lseek_handle;
    if (p_Var11 == (_func_off_t_void_ptr_off_t_int *)0x0) goto LAB_003ea6bc;
    lVar6 = (*p_Var11)((fr->rdat).iohandle,0,2);
  }
  if (-1 < lVar6) {
                    /* Begin: inline off_t io_seek(reader_data * rdat, off_t offset, int whence) */
    if (((byte)*piVar2 >> 6 & 1) == 0) {
      lVar7 = (**pp_Var1)((fr->rdat).filept,-0x80,2);
    }
    else {
      p_Var11 = (fr->rdat).r_lseek_handle;
      if (p_Var11 == (_func_off_t_void_ptr_off_t_int *)0x0) goto LAB_003ea6bc;
      lVar7 = (*p_Var11)((fr->rdat).iohandle,-0x80,2);
    }
    if (-1 < lVar7) {
      __s1 = fr->id3buf;
      sVar8 = (*fr->rd->fullread)(fr,__s1,0x80);
      if (sVar8 == 0x80) {
        iVar5 = strncmp((char *)__s1,"TAG",3);
                    /* Begin: inline off_t io_seek(reader_data * rdat, off_t offset, int whence) */
        lVar7 = lVar6 + -0x80;
        if (iVar5 != 0) {
          lVar7 = lVar6;
        }
        if (((byte)*piVar2 >> 6 & 1) == 0) {
          lVar6 = (**pp_Var1)((fr->rdat).filept,0,0);
        }
        else {
          p_Var11 = (fr->rdat).r_lseek_handle;
          if (p_Var11 == (_func_off_t_void_ptr_off_t_int *)0x0) goto LAB_003ea6bc;
          lVar6 = (*p_Var11)((fr->rdat).iohandle,0,0);
        }
        if ((0 < lVar7) && (-1 < lVar6)) {
          (fr->rdat).filelen = lVar7;
          (fr->rdat).filepos = 0;
          uVar12 = *piVar2;
          *piVar2 = uVar12 | 4;
          iVar5 = strncmp((char *)__s1,"TAG",3);
          if (iVar5 != 0) {
            return 0;
          }
          *piVar2 = uVar12 | 6;
          fr->metaflags = fr->metaflags | 1;
          return 0;
        }
      }
    }
  }
LAB_003ea6bc:
  (fr->rdat).filepos = 0;
  (fr->rdat).filelen = -1;
  uVar12 = (uint)(fr->p).flags;
  if ((uVar12 >> 8 & 1) == 0) {
    return 0;
  }
  prVar14 = fr->rd;
  if (prVar14 == readers) {
    prVar14 = readers + 3;
    pcVar13 = plain_fullread;
  }
  else {
    if (prVar14 != readers + 1) {
      if ((uVar12 >> 5 & 1) == 0) {
        fprintf(_stderr,
                "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: mpg123 Programmer\'s fault: invalid reader\n"
                ,0x3db);
      }
      return -1;
    }
    prVar14 = readers + 4;
    pcVar13 = icy_fullread;
  }
  fr->rd = prVar14;
                    /* Begin: inline void bc_init(bufferchain * bc) */
  (fr->rdat).fullread = pcVar13;
  (fr->rdat).buffer.fileoff = 0;
  (fr->rdat).buffer.firstpos = 0;
  (fr->rdat).buffer.pos = 0;
  (fr->rdat).buffer.size = 0;
  (fr->rdat).buffer.last = (buffy *)0x0;
  (fr->rdat).buffer.first = (buffy *)0x0;
  (fr->rdat).filelen = 0;
  *piVar2 = *piVar2 | 8;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ea4cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000123, 8)` | Store value to memory address |
| 1 | `0x3ea4cc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x3ea4cc` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0x3eb958, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x3ea4cc` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3ea4cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000016b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3ea4d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 6 | `0x3ea4d0` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3ea4d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000017b, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3ea4d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3eb998, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3ea4e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x3ea4e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3ea4e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000051c, 8), (unique, 0x10000524, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3ea4e4` | **COPY** | `(unique, 0x1000051c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 13 | `0x3ea4e4` | **COPY** | `(unique, 0x10000524, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 14 | `0x3ea4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 15 | `0x3ea4ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x3ea4ec` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3ea4ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000018b, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x3ea4f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x3ea4f0` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x3ea4f0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000019b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x3ea4f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x3ea4f8` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3ea4f8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001ab, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3ea500` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3eb99c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3ea504` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x3ea508` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3ea508` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000050c, 8), (unique, 0x10000514, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x3ea508` | **COPY** | `(unique, 0x1000050c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x3ea508` | **COPY** | `(unique, 0x10000514, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 30 | `0x3ea514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3eb9a0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x3ea520` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x3ea520` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100001bb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x3ea524` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 34 | `0x3ea524` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3ea524` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004fc, 8), (unique, 0x10000504, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3ea524` | **COPY** | `(unique, 0x100004fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 37 | `0x3ea524` | **COPY** | `(unique, 0x10000504, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 38 | `0x3ea528` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 39 | `0x3ea528` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x3ea52c` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x3ea52c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100001cb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x3ea530` | **LOAD** | `(unique, 0x100004e0, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 43 | `0x3ea530` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100004e0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x3ea534` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 45 | `0x3ea534` | **CBRANCH** | `` | `(ram, 0x3ea57c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 46 | `0x3ea534` | **INT_RIGHT** | `(unique, 0x100000ce, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 47 | `0x3ea534` | **INT_AND** | `(unique, 0x100000cf, 1)` | `(unique, 0x100000ce, 1), (const, 0x1, 1)` | Bitwise AND |
| 48 | `0x3ea53c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 49 | `0x3ea53c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3ea53c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001db, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x3ea548` | **CALLIND** | `(register, 0x4000, 8)` | `(unique, 0x3b500, 8), (unique, 0x49a00, 4), (const, 0x0, 8), (const, ...` | Indirect (virtual/computed) function call |
| 52 | `0x3ea548` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x3ea554` | **LOAD** | `(unique, 0x100004e4, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 54 | `0x3ea554` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100004e4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 55 | `0x3ea558` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d9, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 56 | `0x3ea558` | **CBRANCH** | `` | `(ram, 0x3ea5a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3ea558` | **INT_RIGHT** | `(unique, 0x100000d8, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 58 | `0x3ea558` | **INT_AND** | `(unique, 0x100000d9, 1)` | `(unique, 0x100000d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 59 | `0x3ea560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 60 | `0x3ea564` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 61 | `0x3ea564` | **PTRSUB** | `(unique, 0x100001eb, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x3ea564` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x3ea570` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x49a00, 4), (const, 0xffffffffffffff...` | Indirect (virtual/computed) function call |
| 64 | `0x3ea570` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100004b9, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x3ea580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 66 | `0x3ea580` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x3ea580` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100001fb, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x3ea584` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 69 | `0x3ea584` | **CBRANCH** | `` | `(ram, 0x3ea6bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x3ea58c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x3ea58c` | **PTRSUB** | `(unique, 0x1000020b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x3ea58c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000020b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3ea598` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 74 | `0x3ea598` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x27d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x3ea5a0` | **INT_SLESS** | `(unique, 0x100004b0, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x100004b1, 8)` | Signed integer less-than (<) |
| 76 | `0x3ea5a0` | **CBRANCH** | `` | `(ram, 0x3ea554, 1), (unique, 0x100004b0, 1)` | Conditional branch based on boolean condition |
| 77 | `0x3ea5a0` | **MULTIEQUAL** | `(unique, 0x100004b1, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x3ea5a0` | **MULTIEQUAL** | `(unique, 0x100004b9, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x3ea5ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 80 | `0x3ea5ac` | **PTRSUB** | `(unique, 0x1000021b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x3ea5ac` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000021b, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x3ea5b0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 83 | `0x3ea5b0` | **CBRANCH** | `` | `(ram, 0x3ea6bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x3ea5b8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x3ea5b8` | **PTRSUB** | `(unique, 0x1000022b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x3ea5b8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000022b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x3ea5c4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0xfffffffffffff...` | Indirect (virtual/computed) function call |
| 88 | `0x3ea5c4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100004b9, 8), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x3ea5c8` | **INT_SLESS** | `(unique, 0x100004c1, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4000, 8)` | Signed integer less-than (<) |
| 90 | `0x3ea5c8` | **CBRANCH** | `` | `(ram, 0x3ea6bc, 1), (unique, 0x100004c1, 1)` | Conditional branch based on boolean condition |
| 91 | `0x3ea5c8` | **MULTIEQUAL** | `(unique, 0x100004c2, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x3ea5c8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x3ea5d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x3ea5d0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x3ea5d8` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb6e4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x3ea5e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x3ea5e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x3ea5ec` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (...` | Indirect (virtual/computed) function call |
| 99 | `0x3ea5ec` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100004c2, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x3ea5f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Integer equality comparison (==) |
| 101 | `0x3ea5f4` | **CBRANCH** | `` | `(ram, 0x3ea6bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x3ea608` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x1000052c, 8), (unique, 0x1000012b, 8),...` | Direct function call |
| 103 | `0x3ea608` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3ea608` | **COPY** | `(unique, 0x1000012b, 8)` | `(const, 0x81fe46, 8)` | Direct copy/assignment of a value |
| 105 | `0x3ea608` | **CAST** | `(unique, 0x1000052c, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 106 | `0x3ea60c` | **LOAD** | `(unique, 0x100004e8, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 107 | `0x3ea60c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100004e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 108 | `0x3ea610` | **INT_ADD** | `(register, 0x4048, 8)` | `(unique, 0x100004b1, 8), (const, 0xffffffffffffff80, 8)` | Integer addition |
| 109 | `0x3ea614` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x3ea618` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x3ea618` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004ec, 8), (unique, 0x100004f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x3ea618` | **COPY** | `(unique, 0x100004ec, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 113 | `0x3ea618` | **COPY** | `(unique, 0x100004f4, 8)` | `(unique, 0x100004b1, 8)` | Direct copy/assignment of a value |
| 114 | `0x3ea61c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 115 | `0x3ea61c` | **CBRANCH** | `` | `(ram, 0x3ea694, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x3ea61c` | **INT_RIGHT** | `(unique, 0x100000f2, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 117 | `0x3ea61c` | **INT_AND** | `(unique, 0x100000f3, 1)` | `(unique, 0x100000f2, 1), (const, 0x1, 1)` | Bitwise AND |
| 118 | `0x3ea624` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 119 | `0x3ea628` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 120 | `0x3ea628` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x3ea628` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000253, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x3ea634` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x49a00, 4), (const, 0x0, 8), (const,...` | Indirect (virtual/computed) function call |
| 123 | `0x3ea634` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x3ea640` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (unique, 0x100004cb, 8)` | Signed integer less-than (<) |
| 125 | `0x3ea640` | **CBRANCH** | `` | `(ram, 0x3ea6bc, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 126 | `0x3ea64c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 127 | `0x3ea64c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(unique, 0x100004d3, 8), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x3ea64c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x3ea64c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x3ea650` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 131 | `0x3ea650` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x3ea650` | **PTRSUB** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x3ea650` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000273, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x3ea654` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 135 | `0x3ea664` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Bitwise OR |
| 136 | `0x3ea66c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 137 | `0x3ea66c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x3ea670` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32b6a0, 8), (unique, 0x10000534, 8), (unique, 0x10000133, 8),...` | Direct function call |
| 139 | `0x3ea670` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x3ea670` | **COPY** | `(unique, 0x10000133, 8)` | `(const, 0x81fe46, 8)` | Direct copy/assignment of a value |
| 141 | `0x3ea670` | **CAST** | `(unique, 0x10000534, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 142 | `0x3ea674` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 143 | `0x3ea674` | **CBRANCH** | `` | `(ram, 0x3ea6d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 144 | `0x3ea678` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Bitwise OR |
| 145 | `0x3ea67c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 146 | `0x3ea67c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x221, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x3ea684` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 148 | `0x3ea684` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6e0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x3ea688` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x49a00, 4), (const, 0x1, 4)` | Bitwise OR |
| 150 | `0x3ea68c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 151 | `0x3ea68c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x3ea68c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6e0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3ea698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 154 | `0x3ea698` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x3ea698` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000293, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x3ea69c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 157 | `0x3ea69c` | **CBRANCH** | `` | `(ram, 0x3ea6bc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3ea6a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 159 | `0x3ea6a4` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x3ea6a4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100002a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3ea6b0` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (const...` | Indirect (virtual/computed) function call |
| 162 | `0x3ea6b0` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x245, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x3ea6b8` | **INT_SLESS** | `(unique, 0x100004ca, 1)` | `(const, 0x0, 8), (unique, 0x3b500, 8)` | Signed integer less-than (<) |
| 164 | `0x3ea6b8` | **CBRANCH** | `` | `(ram, 0x3ea640, 1), (unique, 0x100004ca, 1)` | Conditional branch based on boolean condition |
| 165 | `0x3ea6b8` | **MULTIEQUAL** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x3ea6b8` | **MULTIEQUAL** | `(unique, 0x100004d3, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3ea6bc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(unique, 0x100004b9, 8), (ram, 0xe3e340, 8), (unique, 0x100004d3, 8),...` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3ea6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8)` | Store value to memory address |
| 169 | `0x3ea6c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0xfffffffffffffff...` | Store value to memory address |
| 170 | `0x3ea6c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x3ea6c8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x3ea6c8` | **PTRSUB** | `(unique, 0xc400, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x3ea6c8` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0xc400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3ea6c8` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x3ea6c8` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(unique, 0x100002c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x3ea6cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 177 | `0x3ea6cc` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x3ea6cc` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100002d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x3ea6d0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 180 | `0x3ea6d0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 181 | `0x3ea6d0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 182 | `0x3ea6d0` | **CBRANCH** | `` | `(ram, 0x3ea6dc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x3ea6d0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 184 | `0x3ea6e0` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x3ea6e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 186 | `0x3ea6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x10000143, 8)` | Integer equality comparison (==) |
| 187 | `0x3ea6f0` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x3ea6f4` | **CBRANCH** | `` | `(ram, 0x3ea710, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 189 | `0x3ea6fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x10000153, 8)` | Integer inequality comparison (!=) |
| 190 | `0x3ea6fc` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x3ea6fc` | **PTRADD** | `(unique, 0x10000153, 8)` | `(unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3ea700` | **CBRANCH** | `` | `(ram, 0x3ea720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x3ea704` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 194 | `0x3ea704` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 195 | `0x3ea704` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 196 | `0x3ea704` | **CBRANCH** | `` | `(ram, 0x3ea784, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 197 | `0x3ea708` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x3ea714` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x3ea714` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000015b, 8), (const, 0x3, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x3ea718` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3ea86c, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x3ea71c` | **BRANCH** | `` | `(ram, 0x3ea72c, 1)` | Unconditional jump to target address |
| 202 | `0x3ea724` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(const, 0x0, 8), (const, 0x95d778, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x3ea724` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000163, 8), (const, 0x4, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x3ea728` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x3eaedc, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x3ea72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8)` | Store value to memory address |
| 206 | `0x3ea72c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3ea72c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3ea72c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x3ea73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8)` | Store value to memory address |
| 210 | `0x3ea73c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x161, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x3ea73c` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x3ea73c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x10000303, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3ea748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8)` | Store value to memory address |
| 214 | `0x3ea748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8)` | Store value to memory address |
| 215 | `0x3ea748` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x3ea748` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x3ea748` | **PTRSUB** | `(unique, 0x10000313, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x3ea748` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x3ea748` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x10000313, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3ea748` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(unique, 0x10000323, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3ea748` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x1000042b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x3ea748` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(unique, 0x1000043b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x3ea750` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x3ea754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8)` | Store value to memory address |
| 225 | `0x3ea754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8)` | Store value to memory address |
| 226 | `0x3ea754` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x3ea754` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x3ea754` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x3ea754` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x3ea754` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(unique, 0x1000033b, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x3ea754` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(unique, 0x1000034b, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x3ea754` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x1000044b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x3ea754` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(unique, 0x1000045b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x3ea758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8)` | Store value to memory address |
| 235 | `0x3ea758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x0, 8)` | Store value to memory address |
| 236 | `0x3ea758` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3ea758` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x3ea758` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x3ea758` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x285300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x3ea758` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x3ea758` | **PTRSUB** | `(unique, 0x285300, 8)` | `(unique, 0x1000035b, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x3ea758` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(unique, 0x10000373, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x3ea758` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(unique, 0x10000473, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x3ea75c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 8)` | Store value to memory address |
| 245 | `0x3ea75c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x3ea75c` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x3ea760` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 248 | `0x3ea768` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Bitwise OR |
| 249 | `0x3ea76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 250 | `0x3ea76c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x3ea770` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 252 | `0x3ea780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 253 | `0x3ea780` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 254 | `0x3ea780` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 255 | `0x3ea780` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 256 | `0x3ea780` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 257 | `0x3ea780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 258 | `0x3ea780` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 259 | `0x3ea780` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 260 | `0x3ea780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 261 | `0x3ea780` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 262 | `0x3ea780` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 263 | `0x3ea780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 264 | `0x3ea780` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 265 | `0x3ea780` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 266 | `0x3ea780` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 267 | `0x3ea79c` | **CALL** | `` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000013b, 8), (con...` | Direct function call |
| 268 | `0x3ea79c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x3ea79c` | **COPY** | `(unique, 0x1000013b, 8)` | `(const, 0x81fe4a, 8)` | Direct copy/assignment of a value |
| 270 | `0x3ea7a0` | **BRANCH** | `` | `(ram, 0x3ea708, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pp_Var1 | (unique, 0x24100, 8) | ? | — | 148 | 1547 | 1399 |
| iVar5 | (register, 0x4000, 4) | ? | — | 448 | 458 | 10 |
| iVar5 | (register, 0x4000, 4) | ? | — | 539 | 540 | 1 |
| lVar6 | (unique, 0x100004b1, 8) | ? | — | 452 | 1621 | 1169 |
| lVar6 | (unique, 0x100004cb, 8) | ? | — | 501 | 1604 | 1103 |
| lVar6 | (register, 0x4000, 8) | ? | — | 637 | 1599 | 962 |
| lVar6 | (register, 0x4000, 8) | ? | — | 175 | 1599 | 1424 |
| lVar6 | (register, 0x4000, 8) | ? | — | 581 | 1604 | 1023 |
| lVar6 | (register, 0x4000, 8) | ? | — | 486 | 1604 | 1118 |
| lVar7 | (unique, 0x3b500, 8) | ? | — | 511 | 806 | 295 |
| lVar7 | (unique, 0x100004ec, 8) | ? | — | 806 | 1620 | 814 |
| lVar7 | (unique, 0x100004f4, 8) | ? | — | 806 | 1621 | 815 |
| lVar7 | (register, 0x4000, 8) | ? | — | 616 | 1606 | 990 |
| lVar7 | (register, 0x4000, 8) | ? | — | 613 | 1606 | 993 |
| lVar7 | (register, 0x4000, 8) | ? | — | 204 | 1606 | 1402 |
| sVar8 | (register, 0x4000, 8) | ? | — | 422 | 428 | 6 |
| piVar2 | (unique, 0x24100, 8) | ? | — | 157 | 1548 | 1391 |
| __s1 | (unique, 0x24100, 8) | ? | — | 422 | 1629 | 1207 |
| p_Var3 | (unique, 0x3b500, 8) | ? | — | 79 | 812 | 733 |
| p_Var3 | (unique, 0x1000051c, 8) | ? | — | 812 | 1626 | 814 |
| p_Var3 | (unique, 0x10000524, 8) | ? | — | 812 | 1627 | 815 |
| p_Var4 | (unique, 0x3b500, 8) | ? | — | 811 | 1623 | 812 |
| p_Var4 | (unique, 0x1000050c, 8) | ? | — | 811 | 1624 | 813 |
| p_Var4 | (unique, 0x10000514, 8) | ? | — | 811 | 1625 | 814 |
| pcVar13 | (unique, 0x23700, 8) | ? | — | 335 | 1111 | 776 |
| pcVar13 | (unique, 0x23700, 8) | ? | — | 396 | 1111 | 715 |
| pcVar13 | (register, 0x4048, 8) | ? | — | 353 | 1111 | 758 |
| prVar14 | (unique, 0x23700, 8) | ? | — | 1129 | 1524 | 395 |
| prVar14 | (unique, 0x23700, 8) | ? | — | 1129 | 1523 | 394 |
| prVar14 | (register, 0x4050, 8) | ? | — | 340 | 1129 | 789 |
| prVar14 | (register, 0x4058, 8) | ? | — | 264 | 294 | 30 |
| p_Var9 | (register, 0x4040, 8) | ? | — | 49 | 1627 | 1578 |
| p_Var10 | (unique, 0x3b500, 8) | ? | — | 148 | 810 | 662 |
| p_Var10 | (unique, 0x100004fc, 8) | ? | — | 810 | 1622 | 812 |
| p_Var10 | (unique, 0x10000504, 8) | ? | — | 810 | 1623 | 813 |
| p_Var10 | (register, 0x4040, 8) | ? | — | 84 | 1625 | 1541 |
| p_Var11 | (register, 0x4040, 8) | ? | — | 624 | 637 | 13 |
| p_Var11 | (register, 0x4040, 8) | ? | — | 599 | 613 | 14 |
| p_Var11 | (register, 0x4040, 8) | ? | — | 567 | 581 | 14 |
| uVar12 | (unique, 0x48f00, 4) | ? | — | 520 | 542 | 22 |
| uVar12 | (register, 0x4048, 4) | ? | — | 224 | 1092 | 868 |
| fr | (register, 0x4000, 8) | ? | — | 422 | 1539 | 1117 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar5 | int | (register, 0x4000, 4) |
| iVar5 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar6 | (unique, 0x100004b1, 8) | 0x3ea5a0 | INT_SLESS@0x3ea5a0, INT_ADD@0x3ea610, COPY@0x3ea618 |
| lVar6 | (unique, 0x100004cb, 8) | 0x3ea6b8 | INT_SLESS@0x3ea640 |
| lVar7 | (unique, 0x3b500, 8) | 0x3ea618 | INT_SLESS@0x3ea6b8, STORE@0x3ea64c |
| lVar7 | (register, 0x4000, 8) | 0x3ea5c8 | INT_SLESS@0x3ea5c8 |
| p_Var3 | (unique, 0x3b500, 8) | 0x3ea4e4 | STORE@0x3ea4ec |
| p_Var4 | (unique, 0x3b500, 8) | 0x3ea508 | COPY@0x3ea524 |
| pcVar13 | (register, 0x4048, 8) | 0x3ea72c | STORE@0x3ea73c |
| prVar14 | (register, 0x4050, 8) | 0x3ea72c | STORE@0x3ea72c |
| p_Var10 | (unique, 0x3b500, 8) | 0x3ea524 | STORE@0x3ea528, CALLIND@0x3ea548 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 140

## Decompiler AST

Nodes: 581 | Edges: 580

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ea4a4 | — |
| block_1 | BlockNode | B1 | 0x3ea4e4 | — |
| block_2 | BlockNode | B2 | 0x3ea4e4 | — |
| block_3 | BlockNode | B3 | 0x3ea508 | — |
| block_4 | BlockNode | B4 | 0x3ea508 | — |
| block_5 | BlockNode | B5 | 0x3ea524 | — |
| block_6 | BlockNode | B6 | 0x3ea524 | — |
| block_7 | BlockNode | B7 | 0x3ea57c | — |
| block_8 | BlockNode | B8 | 0x3ea588 | — |
| block_9 | BlockNode | B9 | 0x3ea538 | — |
| block_10 | BlockNode | B10 | 0x3ea5a0 | — |
| block_11 | BlockNode | B11 | 0x3ea554 | — |
| block_12 | BlockNode | B12 | 0x3ea5a8 | — |
| block_13 | BlockNode | B13 | 0x3ea5b4 | — |
| block_14 | BlockNode | B14 | 0x3ea55c | — |
| block_15 | BlockNode | B15 | 0x3ea5c8 | — |
| block_16 | BlockNode | B16 | 0x3ea5cc | — |
| block_17 | BlockNode | B17 | 0x3ea5f8 | — |
| block_18 | BlockNode | B18 | 0x3ea618 | — |
| block_19 | BlockNode | B19 | 0x3ea618 | — |
| block_20 | BlockNode | B20 | 0x3ea694 | — |
| block_21 | BlockNode | B21 | 0x3ea6a0 | — |
| block_22 | BlockNode | B22 | 0x3ea620 | — |
| block_23 | BlockNode | B23 | 0x3ea6b8 | — |
| block_24 | BlockNode | B24 | 0x3ea640 | — |
| block_25 | BlockNode | B25 | 0x3ea644 | — |
| block_26 | BlockNode | B26 | 0x3ea678 | — |
| block_27 | BlockNode | B27 | 0x3ea6d4 | — |
| block_28 | BlockNode | B28 | 0x3ea6bc | — |
| block_29 | BlockNode | B29 | 0x3ea6dc | — |
| block_30 | BlockNode | B30 | 0x3ea710 | — |
| block_31 | BlockNode | B31 | 0x3ea6f8 | — |
| block_32 | BlockNode | B32 | 0x3ea704 | — |
| block_33 | BlockNode | B33 | 0x3ea784 | — |
| block_34 | BlockNode | B34 | 0x3ea708 | — |
| block_35 | BlockNode | B35 | 0x3ea720 | — |
| block_36 | BlockNode | B36 | 0x3ea72c | — |
| block_37 | BlockNode | B37 | 0x3ea6d4 | — |
| stmt_0 | StmtNode | store | 0x3ea4cc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000123, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x3ea4cc | 1 |
| expr_3 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2c, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x3ea4cc | 2 |
| expr_5 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0x3eb958, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3ea4cc | 3 |
| expr_7 | ExprNode | (unique, 0x1000016b, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3ea4cc | 4 |
| expr_9 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000016b, 8), (const, 0x30, 8) | — | — |
| stmt_10 | StmtNode | load | 0x3ea4d0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3ea4d0 | 6 |
| expr_13 | ExprNode | (unique, 0x1000017b, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3ea4d0 | 7 |
| expr_15 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000017b, 8), (const, 0x38, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3ea4d8 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x3eb998, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3ea4e0 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x3ea4e4 | 10 |
| expr_21 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3ea4e4 | 11 |
| expr_23 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000051c, 8), (unique, 0x10000524, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3ea4e4 | 12 |
| expr_25 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3ea4e4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000524, 8) (register, 0x4040, 8) | — | — |
| stmt_28 | StmtNode | store | 0x3ea4ec | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b500, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3ea4ec | 15 |
| expr_31 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x4f, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x3ea4ec | 16 |
| expr_33 | ExprNode | (unique, 0x1000018b, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3ea4ec | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000018b, 8), (const, 0x60, 8) | — | — |
| stmt_36 | StmtNode | load | 0x3ea4f0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3ea4f0 | 19 |
| expr_39 | ExprNode | (unique, 0x1000019b, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3ea4f0 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000019b, 8), (const, 0x40, 8) | — | — |
| stmt_42 | StmtNode | load | 0x3ea4f8 | 21 |
| expr_43 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3ea4f8 | 22 |
| expr_45 | ExprNode | (unique, 0x100001ab, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3ea4f8 | 23 |
| expr_47 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001ab, 8), (const, 0x128, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3ea500 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x3eb99c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3ea504 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3ea508 | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x3ea508 | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000050c, 8), (unique, 0x10000514, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3ea508 | 28 |
| expr_57 | ExprNode | (unique, 0x1000050c, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x3ea508 | 29 |
| expr_59 | ExprNode | (unique, 0x10000514, 8) (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x3ea514 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x3eb9a0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x3ea520 | 31 |
| expr_63 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3ea520 | 32 |
| expr_65 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001bb, 8), (const, 0x68, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3ea524 | 33 |
| expr_67 | ExprNode | (unique, 0x4100, 1) (register, 0x4058, 8), (const, 0x1, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3ea524 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3ea524 | 35 |
| expr_71 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004fc, 8), (unique, 0x10000504, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3ea524 | 36 |
| expr_73 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3ea524 | 37 |
| expr_75 | ExprNode | (unique, 0x10000504, 8) (unique, 0x3b500, 8) | — | — |
| stmt_76 | StmtNode | store | 0x3ea528 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x3b500, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3ea528 | 39 |
| expr_79 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x94, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x3ea52c | 40 |
| expr_81 | ExprNode | (unique, 0x100001cb, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3ea52c | 41 |
| expr_83 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001cb, 8), (const, 0x20, 8) | — | — |
| stmt_84 | StmtNode | load | 0x3ea530 | 42 |
| expr_85 | ExprNode | (unique, 0x100004e0, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x3ea530 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100004e0, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3ea534 | 44 |
| expr_89 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cf, 1), (const, 0x0, 1) | — | — |
| stmt_90 | StmtNode | branch | 0x3ea534 | 45 |
| expr_91 | ExprNode | None (ram, 0x3ea57c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x3ea534 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ce, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x3ea534 | 47 |
| expr_95 | ExprNode | (unique, 0x100000cf, 1) (unique, 0x100000ce, 1), (const, 0x1, 1) | — | — |
| stmt_96 | StmtNode | load | 0x3ea53c | 48 |
| expr_97 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3ea53c | 49 |
| expr_99 | ExprNode | (unique, 0x100001db, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x3ea53c | 50 |
| expr_101 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001db, 8), (const, 0x10, 8) | — | — |
| stmt_102 | StmtNode | call | 0x3ea548 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (unique, 0x3b500, 8), (unique, 0x49a00, 4), (const, 0x0... | — | — |
| stmt_104 | StmtNode | assignment | 0x3ea548 | 52 |
| expr_105 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xaf, 4) | — | — |
| stmt_106 | StmtNode | load | 0x3ea554 | 53 |
| expr_107 | ExprNode | (unique, 0x100004e4, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x3ea554 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100004e4, 4), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3ea558 | 55 |
| expr_111 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d9, 1), (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | branch | 0x3ea558 | 56 |
| expr_113 | ExprNode | None (ram, 0x3ea5a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3ea558 | 57 |
| expr_115 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x3ea558 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d9, 1) (unique, 0x100000d8, 1), (const, 0x1, 1) | — | — |
| stmt_118 | StmtNode | load | 0x3ea560 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_120 | StmtNode | load | 0x3ea564 | 60 |
| expr_121 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x3ea564 | 61 |
| expr_123 | ExprNode | (unique, 0x100001eb, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x3ea564 | 62 |
| expr_125 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001eb, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | call | 0x3ea570 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x49a00, 4), (const, 0x... | — | — |
| stmt_128 | StmtNode | assignment | 0x3ea570 | 64 |
| expr_129 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x100004b9, 8), (const, 0xcc, 4) | — | — |
| stmt_130 | StmtNode | load | 0x3ea580 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x3ea580 | 66 |
| expr_133 | ExprNode | (unique, 0x100001fb, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x3ea580 | 67 |
| expr_135 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001fb, 8), (const, 0x50, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3ea584 | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x3ea584 | 69 |
| expr_139 | ExprNode | None (ram, 0x3ea6bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | load | 0x3ea58c | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x3ea58c | 71 |
| expr_143 | ExprNode | (unique, 0x1000020b, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3ea58c | 72 |
| expr_145 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000020b, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | call | 0x3ea598 | 73 |
| expr_147 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_148 | StmtNode | assignment | 0x3ea598 | 74 |
| expr_149 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x27d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x3ea5a0 | 75 |
| expr_151 | ExprNode | (unique, 0x100004b0, 1) (const, 0xffffffffffffffff, 8), (unique, 0x100004b1, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x3ea5a0 | 76 |
| expr_153 | ExprNode | None (ram, 0x3ea554, 1), (unique, 0x100004b0, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x3ea5a0 | 77 |
| expr_155 | ExprNode | (unique, 0x100004b1, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x3ea5a0 | 78 |
| expr_157 | ExprNode | (unique, 0x100004b9, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_158 | StmtNode | load | 0x3ea5ac | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3ea5ac | 80 |
| expr_161 | ExprNode | (unique, 0x1000021b, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3ea5ac | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000021b, 8), (const, 0x50, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x3ea5b0 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x3ea5b0 | 83 |
| expr_167 | ExprNode | None (ram, 0x3ea6bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | load | 0x3ea5b8 | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x3ea5b8 | 85 |
| expr_171 | ExprNode | (unique, 0x1000022b, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x3ea5b8 | 86 |
| expr_173 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000022b, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | call | 0x3ea5c4 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_176 | StmtNode | assignment | 0x3ea5c4 | 88 |
| expr_177 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x100004b9, 8), (const, 0x265, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x3ea5c8 | 89 |
| expr_179 | ExprNode | (unique, 0x100004c1, 1) (const, 0xffffffffffffffff, 8), (register, 0x4000, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x3ea5c8 | 90 |
| expr_181 | ExprNode | None (ram, 0x3ea6bc, 1), (unique, 0x100004c1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x3ea5c8 | 91 |
| expr_183 | ExprNode | (unique, 0x100004c2, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3ea5c8 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | load | 0x3ea5d0 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x3ea5d0 | 94 |
| expr_189 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x3ea5d8 | 95 |
| expr_191 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb6e4, 8) | — | — |
| stmt_192 | StmtNode | load | 0x3ea5e0 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3ea5e0 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | call | 0x3ea5ec | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_198 | StmtNode | assignment | 0x3ea5ec | 99 |
| expr_199 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x100004c2, 8), (const, 0x1a6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x3ea5f0 | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x3ea5f4 | 101 |
| expr_203 | ExprNode | None (ram, 0x3ea6bc, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | call | 0x3ea608 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x1000052c, 8), (unique, 0... | — | — |
| stmt_206 | StmtNode | assignment | 0x3ea608 | 103 |
| expr_207 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1c0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3ea608 | 104 |
| expr_209 | ExprNode | (unique, 0x1000012b, 8) (const, 0x81fe46, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x3ea608 | 105 |
| expr_211 | ExprNode | (unique, 0x1000052c, 8) (unique, 0x24100, 8) | — | — |
| stmt_212 | StmtNode | load | 0x3ea60c | 106 |
| expr_213 | ExprNode | (unique, 0x100004e8, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3ea60c | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100004e8, 4), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3ea610 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (unique, 0x100004b1, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3ea614 | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x3ea618 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x3ea618 | 111 |
| expr_223 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004ec, 8), (unique, 0x100004f4, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x3ea618 | 112 |
| expr_225 | ExprNode | (unique, 0x100004ec, 8) (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x3ea618 | 113 |
| expr_227 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x100004b1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3ea61c | 114 |
| expr_229 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f3, 1), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | branch | 0x3ea61c | 115 |
| expr_231 | ExprNode | None (ram, 0x3ea694, 1), (unique, 0x30c00, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3ea61c | 116 |
| expr_233 | ExprNode | (unique, 0x100000f2, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x3ea61c | 117 |
| expr_235 | ExprNode | (unique, 0x100000f3, 1) (unique, 0x100000f2, 1), (const, 0x1, 1) | — | — |
| stmt_236 | StmtNode | load | 0x3ea624 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_238 | StmtNode | load | 0x3ea628 | 119 |
| expr_239 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3ea628 | 120 |
| expr_241 | ExprNode | (unique, 0x10000253, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x3ea628 | 121 |
| expr_243 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000253, 8), (const, 0x10, 8) | — | — |
| stmt_244 | StmtNode | call | 0x3ea634 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x49a00, 4), (const, 0x... | — | — |
| stmt_246 | StmtNode | assignment | 0x3ea634 | 123 |
| expr_247 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1e6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x3ea640 | 124 |
| expr_249 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (unique, 0x100004cb, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x3ea640 | 125 |
| expr_251 | ExprNode | None (ram, 0x3ea6bc, 1), (unique, 0x30800, 1) | — | — |
| stmt_252 | StmtNode | store | 0x3ea64c | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x3b500, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x3ea64c | 127 |
| expr_255 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x100004d3, 8), (const, 0x1ff, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x3ea64c | 128 |
| expr_257 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x3ea64c | 129 |
| expr_259 | ExprNode | (unique, 0x1000026b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | store | 0x3ea650 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3ea650 | 131 |
| expr_263 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x206, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x3ea650 | 132 |
| expr_265 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x3ea650 | 133 |
| expr_267 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000273, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3ea654 | 134 |
| expr_269 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3ea664 | 135 |
| expr_271 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | store | 0x3ea66c | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x3ea66c | 137 |
| expr_275 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x219, 4) | — | — |
| stmt_276 | StmtNode | call | 0x3ea670 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 4) (ram, 0x32b6a0, 8), (unique, 0x10000534, 8), (unique, 0... | — | — |
| stmt_278 | StmtNode | assignment | 0x3ea670 | 139 |
| expr_279 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x21b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x3ea670 | 140 |
| expr_281 | ExprNode | (unique, 0x10000133, 8) (const, 0x81fe46, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3ea670 | 141 |
| expr_283 | ExprNode | (unique, 0x10000534, 8) (unique, 0x24100, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x3ea674 | 142 |
| expr_285 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | branch | 0x3ea674 | 143 |
| expr_287 | ExprNode | None (ram, 0x3ea6d4, 1), (unique, 0x31300, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x3ea678 | 144 |
| expr_289 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_290 | StmtNode | store | 0x3ea67c | 145 |
| expr_291 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x3ea67c | 146 |
| expr_293 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x221, 4) | — | — |
| stmt_294 | StmtNode | load | 0x3ea684 | 147 |
| expr_295 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x3ea684 | 148 |
| expr_297 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6e0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x3ea688 | 149 |
| expr_299 | ExprNode | (unique, 0x59b00, 4) (unique, 0x49a00, 4), (const, 0x1, 4) | — | — |
| stmt_300 | StmtNode | store | 0x3ea68c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x3ea68c | 151 |
| expr_303 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x230, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x3ea68c | 152 |
| expr_305 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6e0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x3ea698 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x3ea698 | 154 |
| expr_309 | ExprNode | (unique, 0x10000293, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3ea698 | 155 |
| expr_311 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000293, 8), (const, 0x50, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x3ea69c | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x3ea69c | 157 |
| expr_315 | ExprNode | None (ram, 0x3ea6bc, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | load | 0x3ea6a4 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x3ea6a4 | 159 |
| expr_319 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3ea6a4 | 160 |
| expr_321 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002a3, 8), (const, 0x18, 8) | — | — |
| stmt_322 | StmtNode | call | 0x3ea6b0 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_324 | StmtNode | assignment | 0x3ea6b0 | 162 |
| expr_325 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x245, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x3ea6b8 | 163 |
| expr_327 | ExprNode | (unique, 0x100004ca, 1) (const, 0x0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x3ea6b8 | 164 |
| expr_329 | ExprNode | None (ram, 0x3ea640, 1), (unique, 0x100004ca, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x3ea6b8 | 165 |
| expr_331 | ExprNode | (unique, 0x100004cb, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3ea6b8 | 166 |
| expr_333 | ExprNode | (unique, 0x100004d3, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3ea6bc | 167 |
| expr_335 | ExprNode | (ram, 0xe3e340, 8) (unique, 0x100004b9, 8), (ram, 0xe3e340, 8), (unique, 0x10... | — | — |
| stmt_336 | StmtNode | store | 0x3ea6c8 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x3ea6c8 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3ea6c8 | 170 |
| expr_341 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x29f, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x3ea6c8 | 171 |
| expr_343 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2a0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x3ea6c8 | 172 |
| expr_345 | ExprNode | (unique, 0xc400, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3ea6c8 | 173 |
| expr_347 | ExprNode | (unique, 0x100002bb, 8) (unique, 0xc400, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3ea6c8 | 174 |
| expr_349 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x3ea6c8 | 175 |
| expr_351 | ExprNode | (unique, 0x10000062, 8) (unique, 0x100002c3, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | load | 0x3ea6cc | 176 |
| expr_353 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3ea6cc | 177 |
| expr_355 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x3ea6cc | 178 |
| expr_357 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002d3, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x3ea6d0 | 179 |
| expr_359 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x3ea6d0 | 180 |
| expr_361 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x3ea6d0 | 181 |
| expr_363 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x3ea6d0 | 182 |
| expr_365 | ExprNode | None (ram, 0x3ea6dc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x3ea6d0 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x3ea6e0 | 184 |
| expr_369 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_370 | StmtNode | load | 0x3ea6e4 | 185 |
| expr_371 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x3ea6f0 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (unique, 0x10000143, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3ea6f0 | 187 |
| expr_375 | ExprNode | (unique, 0x10000143, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_376 | StmtNode | branch | 0x3ea6f4 | 188 |
| expr_377 | ExprNode | None (ram, 0x3ea710, 1), (register, 0x108, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x3ea6fc | 189 |
| expr_379 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (unique, 0x10000153, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3ea6fc | 190 |
| expr_381 | ExprNode | (unique, 0x1000014b, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3ea6fc | 191 |
| expr_383 | ExprNode | (unique, 0x10000153, 8) (unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x6... | — | — |
| stmt_384 | StmtNode | branch | 0x3ea700 | 192 |
| expr_385 | ExprNode | None (ram, 0x3ea720, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x3ea704 | 193 |
| expr_387 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3ea704 | 194 |
| expr_389 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x3ea704 | 195 |
| expr_391 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | branch | 0x3ea704 | 196 |
| expr_393 | ExprNode | None (ram, 0x3ea784, 1), (unique, 0x30c00, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x3ea708 | 197 |
| expr_395 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3ea714 | 198 |
| expr_397 | ExprNode | (unique, 0x1000015b, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x3ea714 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000015b, 8), (const, 0x3, 8), (const, 0x60, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x3ea718 | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x3ea86c, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x3ea71c | 201 |
| expr_403 | ExprNode | None (ram, 0x3ea72c, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x3ea724 | 202 |
| expr_405 | ExprNode | (unique, 0x10000163, 8) (const, 0x0, 8), (const, 0x95d778, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3ea724 | 203 |
| expr_407 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000163, 8), (const, 0x4, 8), (const, 0x60, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x3ea728 | 204 |
| expr_409 | ExprNode | (unique, 0x23700, 8) (const, 0x0, 8), (const, 0x3eaedc, 8) | — | — |
| stmt_410 | StmtNode | store | 0x3ea72c | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3ea72c | 206 |
| expr_413 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3ea72c | 207 |
| expr_415 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3ea72c | 208 |
| expr_417 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x154, 4) | — | — |
| stmt_418 | StmtNode | store | 0x3ea73c | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3ea73c | 210 |
| expr_421 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x161, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x3ea73c | 211 |
| expr_423 | ExprNode | (unique, 0x10000303, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3ea73c | 212 |
| expr_425 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000303, 8), (const, 0x70, 8) | — | — |
| stmt_426 | StmtNode | store | 0x3ea748 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | store | 0x3ea748 | 214 |
| expr_429 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x3ea748 | 215 |
| expr_431 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2a2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x3ea748 | 216 |
| expr_433 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2a3, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x3ea748 | 217 |
| expr_435 | ExprNode | (unique, 0x10000313, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x3ea748 | 218 |
| expr_437 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3ea748 | 219 |
| expr_439 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x10000313, 8), (const, 0x78, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3ea748 | 220 |
| expr_441 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x10000323, 8), (const, 0x78, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3ea748 | 221 |
| expr_443 | ExprNode | (unique, 0x285300, 8) (unique, 0x1000042b, 8), (const, 0x20, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3ea748 | 222 |
| expr_445 | ExprNode | (unique, 0x1000006a, 8) (unique, 0x1000043b, 8), (const, 0x28, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3ea750 | 223 |
| expr_447 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_448 | StmtNode | store | 0x3ea754 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | store | 0x3ea754 | 225 |
| expr_451 | ExprNode | None (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x3ea754 | 226 |
| expr_453 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2a5, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x3ea754 | 227 |
| expr_455 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2a6, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x3ea754 | 228 |
| expr_457 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x3ea754 | 229 |
| expr_459 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x3ea754 | 230 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ea4cc | *((unique, 0xe300, 8)) = (unique, 0x10000123, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000123, 8) | exact |
| 1 | 0x3ea4cc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2c, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2c, 4) | inferred |
| 2 | 0x3ea4cc | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0x3eb958, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0x3eb958, 8) | inferred |
| 3 | 0x3ea4cc | (unique, 0x1000016b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000016b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 4 | 0x3ea4cc | (unique, 0xe300, 8) = ptrsub((unique, 0x1000016b, 8), (const, 0x30, 8)) | (unique, 0xe300, 8) | (unique, 0x1000016b, 8), (const, 0x30, 8) | inferred |
| 5 | 0x3ea4d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 6 | 0x3ea4d0 | (unique, 0x1000017b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000017b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 7 | 0x3ea4d0 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000017b, 8), (const, 0x38, 8)) | (unique, 0xe300, 8) | (unique, 0x1000017b, 8), (const, 0x38, 8) | inferred |
| 8 | 0x3ea4d8 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x3eb998, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x3eb998, 8) | inferred |
| 9 | 0x3ea4e0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x3ea4e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 11 | 0x3ea4e4 | (unique, 0x3b500, 8) = phi((unique, 0x1000051c, 8), (unique, 0x10000524, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000051c, 8), (unique, 0x10000524, 8) | inferred |
| 12 | 0x3ea4e4 | (unique, 0x1000051c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000051c, 8) | (unique, 0x23700, 8) | inferred |
| 13 | 0x3ea4e4 | (unique, 0x10000524, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000524, 8) | (register, 0x4040, 8) | inferred |
| 14 | 0x3ea4ec | *((unique, 0xe300, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x3b500, 8) | exact |
| 15 | 0x3ea4ec | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x4f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x4f, 4) | inferred |
| 16 | 0x3ea4ec | (unique, 0x1000018b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000018b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 17 | 0x3ea4ec | (unique, 0xe300, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x60, 8)) | (unique, 0xe300, 8) | (unique, 0x1000018b, 8), (const, 0x60, 8) | inferred |
| 18 | 0x3ea4f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x3ea4f0 | (unique, 0x1000019b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000019b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 20 | 0x3ea4f0 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000019b, 8), (const, 0x40, 8)) | (unique, 0xe300, 8) | (unique, 0x1000019b, 8), (const, 0x40, 8) | inferred |
| 21 | 0x3ea4f8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x3ea4f8 | (unique, 0x100001ab, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100001ab, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 23 | 0x3ea4f8 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x128, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ab, 8), (const, 0x128, 8) | inferred |
| 24 | 0x3ea500 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x3eb99c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x3eb99c, 8) | inferred |
| 25 | 0x3ea504 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x3ea508 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3ea508 | (unique, 0x3b500, 8) = phi((unique, 0x1000050c, 8), (unique, 0x10000514, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000050c, 8), (unique, 0x10000514, 8) | inferred |
| 28 | 0x3ea508 | (unique, 0x1000050c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000050c, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x3ea508 | (unique, 0x10000514, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000514, 8) | (register, 0x4040, 8) | inferred |
| 30 | 0x3ea514 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x3eb9a0, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x3eb9a0, 8) | inferred |
| 31 | 0x3ea520 | (unique, 0x100001bb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001bb, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 32 | 0x3ea520 | (unique, 0x24100, 8) = ptrsub((unique, 0x100001bb, 8), (const, 0x68, 8)) | (unique, 0x24100, 8) | (unique, 0x100001bb, 8), (const, 0x68, 8) | inferred |
| 33 | 0x3ea524 | (unique, 0x4100, 1) = int_sless((register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x4100, 1) | (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 34 | 0x3ea524 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 35 | 0x3ea524 | (unique, 0x3b500, 8) = phi((unique, 0x100004fc, 8), (unique, 0x10000504, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004fc, 8), (unique, 0x10000504, 8) | inferred |
| 36 | 0x3ea524 | (unique, 0x100004fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004fc, 8) | (unique, 0x23700, 8) | inferred |
| 37 | 0x3ea524 | (unique, 0x10000504, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000504, 8) | (unique, 0x3b500, 8) | inferred |
| 38 | 0x3ea528 | *((unique, 0x24100, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x3b500, 8) | exact |
| 39 | 0x3ea528 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x94, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x94, 4) | inferred |
| 40 | 0x3ea52c | (unique, 0x100001cb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001cb, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 41 | 0x3ea52c | (unique, 0x24100, 8) = ptrsub((unique, 0x100001cb, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x100001cb, 8), (const, 0x20, 8) | inferred |
| 42 | 0x3ea530 | (unique, 0x100004e0, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004e0, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 43 | 0x3ea530 | (unique, 0x4a100, 1) = subpiece((unique, 0x100004e0, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100004e0, 4), (const, 0x0, 4) | inferred |
| 44 | 0x3ea534 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cf, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cf, 1), (const, 0x0, 1) | inferred |
| 45 | 0x3ea534 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ea57c, 1) |  | (ram, 0x3ea57c, 1), (unique, 0x30c00, 1) | inferred |
| 46 | 0x3ea534 | (unique, 0x100000ce, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000ce, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 47 | 0x3ea534 | (unique, 0x100000cf, 1) = int_and((unique, 0x100000ce, 1), (const, 0x1, 1)) | (unique, 0x100000cf, 1) | (unique, 0x100000ce, 1), (const, 0x1, 1) | inferred |
| 48 | 0x3ea53c | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 49 | 0x3ea53c | (unique, 0x100001db, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001db, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 50 | 0x3ea53c | (unique, 0xe300, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100001db, 8), (const, 0x10, 8) | inferred |
| 51 | 0x3ea548 | (register, 0x4000, 8) = (unique, 0x3b500, 8)((unique, 0x49a00, 4), (const, 0x0, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (unique, 0x3b500, 8), (unique, 0x49a00, 4), (const, 0x0, 8), (const... | inferred |
| 52 | 0x3ea548 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xaf, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xaf, 4) | inferred |
| 53 | 0x3ea554 | (unique, 0x100004e4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004e4, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 54 | 0x3ea554 | (unique, 0x4a100, 1) = subpiece((unique, 0x100004e4, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100004e4, 4), (const, 0x0, 4) | inferred |
| 55 | 0x3ea558 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000d9, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d9, 1), (const, 0x0, 1) | inferred |
| 56 | 0x3ea558 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ea5a8, 1) |  | (ram, 0x3ea5a8, 1), (unique, 0x30c00, 1) | inferred |
| 57 | 0x3ea558 | (unique, 0x100000d8, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000d8, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 58 | 0x3ea558 | (unique, 0x100000d9, 1) = int_and((unique, 0x100000d8, 1), (const, 0x1, 1)) | (unique, 0x100000d9, 1) | (unique, 0x100000d8, 1), (const, 0x1, 1) | inferred |
| 59 | 0x3ea560 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 60 | 0x3ea564 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 61 | 0x3ea564 | (unique, 0x100001eb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001eb, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 62 | 0x3ea564 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001eb, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100001eb, 8), (const, 0x10, 8) | inferred |
| 63 | 0x3ea570 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x49a00, 4), (const, 0xffffffffffffff80, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x49a00, 4), (const, 0xffffffffffff... | inferred |
| 64 | 0x3ea570 | (ram, 0xe3e340, 8) = indirect((unique, 0x100004b9, 8), (const, 0xcc, 4)) | (ram, 0xe3e340, 8) | (unique, 0x100004b9, 8), (const, 0xcc, 4) | inferred |
| 65 | 0x3ea580 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 66 | 0x3ea580 | (unique, 0x100001fb, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001fb, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 67 | 0x3ea580 | (unique, 0xe300, 8) = ptrsub((unique, 0x100001fb, 8), (const, 0x50, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fb, 8), (const, 0x50, 8) | inferred |
| 68 | 0x3ea584 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x3ea584 | if ((unique, 0x31600, 1)) goto (ram, 0x3ea6bc, 1) |  | (ram, 0x3ea6bc, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x3ea58c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x3ea58c | (unique, 0x1000020b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000020b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 72 | 0x3ea58c | (unique, 0xe300, 8) = ptrsub((unique, 0x1000020b, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x1000020b, 8), (const, 0x18, 8) | inferred |
| 73 | 0x3ea598 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (con... | inferred |
| 74 | 0x3ea598 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x27d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x27d, 4) | inferred |
| 75 | 0x3ea5a0 | (unique, 0x100004b0, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x100004b1, 8)) | (unique, 0x100004b0, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x100004b1, 8) | inferred |
| 76 | 0x3ea5a0 | if ((unique, 0x100004b0, 1)) goto (ram, 0x3ea554, 1) |  | (ram, 0x3ea554, 1), (unique, 0x100004b0, 1) | inferred |
| 77 | 0x3ea5a0 | (unique, 0x100004b1, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100004b1, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 78 | 0x3ea5a0 | (unique, 0x100004b9, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x100004b9, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 79 | 0x3ea5ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 80 | 0x3ea5ac | (unique, 0x1000021b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000021b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 81 | 0x3ea5ac | (unique, 0xe300, 8) = ptrsub((unique, 0x1000021b, 8), (const, 0x50, 8)) | (unique, 0xe300, 8) | (unique, 0x1000021b, 8), (const, 0x50, 8) | inferred |
| 82 | 0x3ea5b0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 83 | 0x3ea5b0 | if ((unique, 0x31600, 1)) goto (ram, 0x3ea6bc, 1) |  | (ram, 0x3ea6bc, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x3ea5b8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x3ea5b8 | (unique, 0x1000022b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000022b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 86 | 0x3ea5b8 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000022b, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022b, 8), (const, 0x18, 8) | inferred |
| 87 | 0x3ea5c4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0xffffffffffffff80, 8), (const, 0x2, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0xfffffffffff... | inferred |
| 88 | 0x3ea5c4 | (ram, 0xe3e340, 8) = indirect((unique, 0x100004b9, 8), (const, 0x265, 4)) | (ram, 0xe3e340, 8) | (unique, 0x100004b9, 8), (const, 0x265, 4) | inferred |
| 89 | 0x3ea5c8 | (unique, 0x100004c1, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4000, 8)) | (unique, 0x100004c1, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4000, 8) | inferred |
| 90 | 0x3ea5c8 | if ((unique, 0x100004c1, 1)) goto (ram, 0x3ea6bc, 1) |  | (ram, 0x3ea6bc, 1), (unique, 0x100004c1, 1) | inferred |
| 91 | 0x3ea5c8 | (unique, 0x100004c2, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x100004c2, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 92 | 0x3ea5c8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 93 | 0x3ea5d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x3ea5d0 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 95 | 0x3ea5d8 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e4, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb6e4, 8) | inferred |
| 96 | 0x3ea5e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x3ea5e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 98 | 0x3ea5ec | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x24100, 8), (const, 0x80, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x24100, 8),... | inferred |
| 99 | 0x3ea5ec | (ram, 0xe3e340, 8) = indirect((unique, 0x100004c2, 8), (const, 0x1a6, 4)) | (ram, 0xe3e340, 8) | (unique, 0x100004c2, 8), (const, 0x1a6, 4) | inferred |
| 100 | 0x3ea5f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 101 | 0x3ea5f4 | if ((register, 0x108, 1)) goto (ram, 0x3ea6bc, 1) |  | (ram, 0x3ea6bc, 1), (register, 0x108, 1) | inferred |
| 102 | 0x3ea608 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x1000052c, 8), (unique, 0x1000012b, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x1000052c, 8), (unique, 0x1000012b, 8... | inferred |
| 103 | 0x3ea608 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1c0, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1c0, 4) | inferred |
| 104 | 0x3ea608 | (unique, 0x1000012b, 8) = copy((const, 0x81fe46, 8)) | (unique, 0x1000012b, 8) | (const, 0x81fe46, 8) | inferred |
| 105 | 0x3ea608 | (unique, 0x1000052c, 8) = cast((unique, 0x24100, 8)) | (unique, 0x1000052c, 8) | (unique, 0x24100, 8) | inferred |
| 106 | 0x3ea60c | (unique, 0x100004e8, 4) = *((const, 0x1b1, 4)) | (unique, 0x100004e8, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 107 | 0x3ea60c | (unique, 0x4a100, 1) = subpiece((unique, 0x100004e8, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100004e8, 4), (const, 0x0, 4) | inferred |
| 108 | 0x3ea610 | (register, 0x4048, 8) = (unique, 0x100004b1, 8) + (const, 0xffffffffffffff80, 8) | (register, 0x4048, 8) | (unique, 0x100004b1, 8), (const, 0xffffffffffffff80, 8) | exact |
| 109 | 0x3ea614 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 110 | 0x3ea618 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x3ea618 | (unique, 0x3b500, 8) = phi((unique, 0x100004ec, 8), (unique, 0x100004f4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004ec, 8), (unique, 0x100004f4, 8) | inferred |
| 112 | 0x3ea618 | (unique, 0x100004ec, 8) = copy((register, 0x4048, 8)) | (unique, 0x100004ec, 8) | (register, 0x4048, 8) | inferred |
| 113 | 0x3ea618 | (unique, 0x100004f4, 8) = copy((unique, 0x100004b1, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100004b1, 8) | inferred |
| 114 | 0x3ea61c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f3, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f3, 1), (const, 0x0, 1) | inferred |
| 115 | 0x3ea61c | if ((unique, 0x30c00, 1)) goto (ram, 0x3ea694, 1) |  | (ram, 0x3ea694, 1), (unique, 0x30c00, 1) | inferred |
| 116 | 0x3ea61c | (unique, 0x100000f2, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x100000f2, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 117 | 0x3ea61c | (unique, 0x100000f3, 1) = int_and((unique, 0x100000f2, 1), (const, 0x1, 1)) | (unique, 0x100000f3, 1) | (unique, 0x100000f2, 1), (const, 0x1, 1) | inferred |
| 118 | 0x3ea624 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 119 | 0x3ea628 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 120 | 0x3ea628 | (unique, 0x10000253, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000253, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 121 | 0x3ea628 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x10000253, 8), (const, 0x10, 8) | inferred |
| 122 | 0x3ea634 | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x49a00, 4), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x49a00, 4), (const, 0x0, 8), (cons... | inferred |
| 123 | 0x3ea634 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1e6, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1e6, 4) | inferred |
| 124 | 0x3ea640 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (unique, 0x100004cb, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (unique, 0x100004cb, 8) | inferred |
| 125 | 0x3ea640 | if ((unique, 0x30800, 1)) goto (ram, 0x3ea6bc, 1) |  | (ram, 0x3ea6bc, 1), (unique, 0x30800, 1) | inferred |
| 126 | 0x3ea64c | *((unique, 0x1000026b, 8)) = (unique, 0x3b500, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026b, 8), (unique, 0x3b500, 8) | exact |
| 127 | 0x3ea64c | (ram, 0xe3e340, 8) = indirect((unique, 0x100004d3, 8), (const, 0x1ff, 4)) | (ram, 0xe3e340, 8) | (unique, 0x100004d3, 8), (const, 0x1ff, 4) | inferred |
| 128 | 0x3ea64c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 129 | 0x3ea64c | (unique, 0x1000026b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 130 | 0x3ea650 | *((unique, 0xe300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8) | exact |
| 131 | 0x3ea650 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x206, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x206, 4) | inferred |
| 132 | 0x3ea650 | (unique, 0x10000273, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 133 | 0x3ea650 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000273, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000273, 8), (const, 0x8, 8) | inferred |
| 134 | 0x3ea654 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 135 | 0x3ea664 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x4, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 136 | 0x3ea66c | *((unique, 0x24100, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4) | exact |
| 137 | 0x3ea66c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x219, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x219, 4) | inferred |
| 138 | 0x3ea670 | (register, 0x4000, 4) = (ram, 0x32b6a0, 8)((unique, 0x10000534, 8), (unique, 0x10000133, 8), (const, 0x3, 8)) | (register, 0x4000, 4) | (ram, 0x32b6a0, 8), (unique, 0x10000534, 8), (unique, 0x10000133, 8... | inferred |
| 139 | 0x3ea670 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x21b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x21b, 4) | inferred |
| 140 | 0x3ea670 | (unique, 0x10000133, 8) = copy((const, 0x81fe46, 8)) | (unique, 0x10000133, 8) | (const, 0x81fe46, 8) | inferred |
| 141 | 0x3ea670 | (unique, 0x10000534, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000534, 8) | (unique, 0x24100, 8) | inferred |
| 142 | 0x3ea674 | (unique, 0x31300, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 143 | 0x3ea674 | if ((unique, 0x31300, 1)) goto (ram, 0x3ea6d4, 1) |  | (ram, 0x3ea6d4, 1), (unique, 0x31300, 1) | inferred |
| 144 | 0x3ea678 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x6, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 145 | 0x3ea67c | *((unique, 0x24100, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4) | exact |
| 146 | 0x3ea67c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x221, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x221, 4) | inferred |
| 147 | 0x3ea684 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 148 | 0x3ea684 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6e0, 8) | inferred |
| 149 | 0x3ea688 | (unique, 0x59b00, 4) = int_or((unique, 0x49a00, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x49a00, 4), (const, 0x1, 4) | inferred |
| 150 | 0x3ea68c | *((unique, 0xe300, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 4) | exact |
| 151 | 0x3ea68c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x230, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x230, 4) | inferred |
| 152 | 0x3ea68c | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6e0, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6e0, 8) | inferred |
| 153 | 0x3ea698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 154 | 0x3ea698 | (unique, 0x10000293, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000293, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 155 | 0x3ea698 | (unique, 0xe300, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x50, 8)) | (unique, 0xe300, 8) | (unique, 0x10000293, 8), (const, 0x50, 8) | inferred |
| 156 | 0x3ea69c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x3ea69c | if ((unique, 0x31600, 1)) goto (ram, 0x3ea6bc, 1) |  | (ram, 0x3ea6bc, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x3ea6a4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 159 | 0x3ea6a4 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 160 | 0x3ea6a4 | (unique, 0xe300, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100002a3, 8), (const, 0x18, 8) | inferred |
| 161 | 0x3ea6b0 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8), (con... | inferred |
| 162 | 0x3ea6b0 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x245, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x245, 4) | inferred |
| 163 | 0x3ea6b8 | (unique, 0x100004ca, 1) = int_sless((const, 0x0, 8), (unique, 0x3b500, 8)) | (unique, 0x100004ca, 1) | (const, 0x0, 8), (unique, 0x3b500, 8) | inferred |
| 164 | 0x3ea6b8 | if ((unique, 0x100004ca, 1)) goto (ram, 0x3ea640, 1) |  | (ram, 0x3ea640, 1), (unique, 0x100004ca, 1) | inferred |
| 165 | 0x3ea6b8 | (unique, 0x100004cb, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100004cb, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 166 | 0x3ea6b8 | (unique, 0x100004d3, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (unique, 0x100004d3, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 167 | 0x3ea6bc | (ram, 0xe3e340, 8) = phi((unique, 0x100004b9, 8), (ram, 0xe3e340, 8), (unique, 0x100004d3, 8), (unique, 0x100004d3, 8), (ram, 0xe3e340, 8), (unique, 0x100004b9, 8), (unique, 0x100004c2, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (unique, 0x100004b9, 8), (ram, 0xe3e340, 8), (unique, 0x100004d3, 8... | inferred |
| 168 | 0x3ea6c8 | *((unique, 0x10000062, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000062, 8), (const, 0x0, 8) | exact |
| 169 | 0x3ea6c8 | *((unique, 0x100002bb, 8)) = (const, 0xffffffffffffffff, 8) |  | (const, 0x1b1, 4), (unique, 0x100002bb, 8), (const, 0xfffffffffffff... | exact |
| 170 | 0x3ea6c8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x29f, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x29f, 4) | inferred |
| 171 | 0x3ea6c8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2a0, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2a0, 4) | inferred |
| 172 | 0x3ea6c8 | (unique, 0xc400, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0xc400, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 173 | 0x3ea6c8 | (unique, 0x100002bb, 8) = ptrsub((unique, 0xc400, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (unique, 0xc400, 8), (const, 0x0, 8) | inferred |
| 174 | 0x3ea6c8 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 175 | 0x3ea6c8 | (unique, 0x10000062, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x8, 8)) | (unique, 0x10000062, 8) | (unique, 0x100002c3, 8), (const, 0x8, 8) | inferred |
| 176 | 0x3ea6cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 177 | 0x3ea6cc | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 178 | 0x3ea6cc | (unique, 0xe300, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002d3, 8), (const, 0x8, 8) | inferred |
| 179 | 0x3ea6d0 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 180 | 0x3ea6d0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 181 | 0x3ea6d0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 182 | 0x3ea6d0 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ea6dc, 1) |  | (ram, 0x3ea6dc, 1), (unique, 0x30c00, 1) | inferred |
| 183 | 0x3ea6d0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 184 | 0x3ea6e0 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 185 | 0x3ea6e4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 186 | 0x3ea6f0 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x10000143, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x10000143, 8) | inferred |
| 187 | 0x3ea6f0 | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 188 | 0x3ea6f4 | if ((register, 0x108, 1)) goto (ram, 0x3ea710, 1) |  | (ram, 0x3ea710, 1), (register, 0x108, 1) | inferred |
| 189 | 0x3ea6fc | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (unique, 0x10000153, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x10000153, 8) | inferred |
| 190 | 0x3ea6fc | (unique, 0x1000014b, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x1000014b, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 191 | 0x3ea6fc | (unique, 0x10000153, 8) = ptradd((unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000153, 8) | (unique, 0x1000014b, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 192 | 0x3ea700 | if ((register, 0x108, 1)) goto (ram, 0x3ea720, 1) |  | (ram, 0x3ea720, 1), (register, 0x108, 1) | inferred |
| 193 | 0x3ea704 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x5, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x5, 4) | inferred |
| 194 | 0x3ea704 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 195 | 0x3ea704 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 196 | 0x3ea704 | if ((unique, 0x30c00, 1)) goto (ram, 0x3ea784, 1) |  | (ram, 0x3ea784, 1), (unique, 0x30c00, 1) | inferred |
| 197 | 0x3ea708 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 198 | 0x3ea714 | (unique, 0x1000015b, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x1000015b, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 199 | 0x3ea714 | (unique, 0x23700, 8) = ptradd((unique, 0x1000015b, 8), (const, 0x3, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x1000015b, 8), (const, 0x3, 8), (const, 0x60, 8) | inferred |
| 200 | 0x3ea718 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x3ea86c, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x3ea86c, 8) | inferred |
| 201 | 0x3ea71c | branch((ram, 0x3ea72c, 1)) |  | (ram, 0x3ea72c, 1) | inferred |
| 202 | 0x3ea724 | (unique, 0x10000163, 8) = ptrsub((const, 0x0, 8), (const, 0x95d778, 8)) | (unique, 0x10000163, 8) | (const, 0x0, 8), (const, 0x95d778, 8) | inferred |
| 203 | 0x3ea724 | (unique, 0x23700, 8) = ptradd((unique, 0x10000163, 8), (const, 0x4, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (unique, 0x10000163, 8), (const, 0x4, 8), (const, 0x60, 8) | inferred |
| 204 | 0x3ea728 | (unique, 0x23700, 8) = ptrsub((const, 0x0, 8), (const, 0x3eaedc, 8)) | (unique, 0x23700, 8) | (const, 0x0, 8), (const, 0x3eaedc, 8) | inferred |
| 205 | 0x3ea72c | *((unique, 0x24100, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4050, 8) | exact |
| 206 | 0x3ea72c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 207 | 0x3ea72c | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 208 | 0x3ea72c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x154, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x154, 4) | inferred |
| 209 | 0x3ea73c | *((unique, 0xe300, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4048, 8) | exact |
| 210 | 0x3ea73c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x161, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x161, 4) | inferred |
| 211 | 0x3ea73c | (unique, 0x10000303, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000303, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 212 | 0x3ea73c | (unique, 0xe300, 8) = ptrsub((unique, 0x10000303, 8), (const, 0x70, 8)) | (unique, 0xe300, 8) | (unique, 0x10000303, 8), (const, 0x70, 8) | inferred |
| 213 | 0x3ea748 | *((unique, 0x1000006a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000006a, 8), (const, 0x0, 8) | exact |
| 214 | 0x3ea748 | *((unique, 0x285300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | exact |
| 215 | 0x3ea748 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2a2, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2a2, 4) | inferred |
| 216 | 0x3ea748 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2a3, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2a3, 4) | inferred |
| 217 | 0x3ea748 | (unique, 0x10000313, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000313, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 218 | 0x3ea748 | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 219 | 0x3ea748 | (unique, 0x1000042b, 8) = ptrsub((unique, 0x10000313, 8), (const, 0x78, 8)) | (unique, 0x1000042b, 8) | (unique, 0x10000313, 8), (const, 0x78, 8) | inferred |
| 220 | 0x3ea748 | (unique, 0x1000043b, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x78, 8)) | (unique, 0x1000043b, 8) | (unique, 0x10000323, 8), (const, 0x78, 8) | inferred |
| 221 | 0x3ea748 | (unique, 0x285300, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x20, 8)) | (unique, 0x285300, 8) | (unique, 0x1000042b, 8), (const, 0x20, 8) | inferred |
| 222 | 0x3ea748 | (unique, 0x1000006a, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x28, 8)) | (unique, 0x1000006a, 8) | (unique, 0x1000043b, 8), (const, 0x28, 8) | inferred |
| 223 | 0x3ea750 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 224 | 0x3ea754 | *((unique, 0x10000072, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000072, 8), (const, 0x0, 8) | exact |
| 225 | 0x3ea754 | *((unique, 0x285300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x285300, 8), (const, 0x0, 8) | exact |
| 226 | 0x3ea754 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2a5, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2a5, 4) | inferred |
| 227 | 0x3ea754 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2a6, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2a6, 4) | inferred |
| 228 | 0x3ea754 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 229 | 0x3ea754 | (unique, 0x1000034b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 230 | 0x3ea754 | (unique, 0x1000044b, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x78, 8)) | (unique, 0x1000044b, 8) | (unique, 0x1000033b, 8), (const, 0x78, 8) | inferred |
| 231 | 0x3ea754 | (unique, 0x1000045b, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x78, 8)) | (unique, 0x1000045b, 8) | (unique, 0x1000034b, 8), (const, 0x78, 8) | inferred |
| 232 | 0x3ea754 | (unique, 0x285300, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x10, 8)) | (unique, 0x285300, 8) | (unique, 0x1000044b, 8), (const, 0x10, 8) | inferred |
| 233 | 0x3ea754 | (unique, 0x10000072, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x18, 8)) | (unique, 0x10000072, 8) | (unique, 0x1000045b, 8), (const, 0x18, 8) | inferred |
| 234 | 0x3ea758 | *((unique, 0x1000007a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000007a, 8), (const, 0x0, 8) | exact |
| 235 | 0x3ea758 | *((unique, 0x1000036b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000036b, 8), (const, 0x0, 8) | exact |
| 236 | 0x3ea758 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2a8, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2a8, 4) | inferred |
| 237 | 0x3ea758 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2a9, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2a9, 4) | inferred |
| 238 | 0x3ea758 | (unique, 0x1000035b, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 239 | 0x3ea758 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x285300, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x285300, 8), (const, 0x0, 8) | inferred |
| 240 | 0x3ea758 | (unique, 0x10000373, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000373, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 241 | 0x3ea758 | (unique, 0x285300, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x78, 8)) | (unique, 0x285300, 8) | (unique, 0x1000035b, 8), (const, 0x78, 8) | inferred |
| 242 | 0x3ea758 | (unique, 0x10000473, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x78, 8)) | (unique, 0x10000473, 8) | (unique, 0x10000373, 8), (const, 0x78, 8) | inferred |
| 243 | 0x3ea758 | (unique, 0x1000007a, 8) = ptrsub((unique, 0x10000473, 8), (const, 0x8, 8)) | (unique, 0x1000007a, 8) | (unique, 0x10000473, 8), (const, 0x8, 8) | inferred |
| 244 | 0x3ea75c | *((unique, 0x10000383, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000383, 8), (const, 0x0, 8) | exact |
| 245 | 0x3ea75c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x177, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x177, 4) | inferred |
| 246 | 0x3ea75c | (unique, 0x10000383, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 247 | 0x3ea760 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 248 | 0x3ea768 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 249 | 0x3ea76c | *((unique, 0x24100, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x59b00, 4) | exact |
| 250 | 0x3ea76c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x180, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x180, 4) | inferred |
| 251 | 0x3ea770 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 252 | 0x3ea780 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 253 | 0x3ea780 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 254 | 0x3ea780 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 255 | 0x3ea780 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 256 | 0x3ea780 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 257 | 0x3ea780 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 258 | 0x3ea780 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 259 | 0x3ea780 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 260 | 0x3ea780 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 261 | 0x3ea780 | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 262 | 0x3ea780 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 263 | 0x3ea780 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 264 | 0x3ea780 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 265 | 0x3ea780 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 266 | 0x3ea780 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 267 | 0x3ea79c | (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x1000013b, 8), (const, 0x3db, 4)) |  | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000013b, 8), (c... | inferred |
| 268 | 0x3ea79c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x142, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x142, 4) | inferred |
| 269 | 0x3ea79c | (unique, 0x1000013b, 8) = copy((const, 0x81fe4a, 8)) | (unique, 0x1000013b, 8) | (const, 0x81fe4a, 8) | inferred |
| 270 | 0x3ea7a0 | branch((ram, 0x3ea708, 1)) |  | (ram, 0x3ea708, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea4a4\n0x3ea4e4"]
    BB1["Block 1\n0x3ea4e4\n0x3ea4e4"]
    BB2["Block 2\n0x3ea4e4\n0x3ea508"]
    BB3["Block 3\n0x3ea508\n0x3ea508"]
    BB4["Block 4\n0x3ea508\n0x3ea524"]
    BB5["Block 5\n0x3ea524\n0x3ea524"]
    BB6["Block 6\n0x3ea524\n0x3ea534"]
    BB7["Block 7\n0x3ea57c\n0x3ea584"]
    BB8["Block 8\n0x3ea588\n0x3ea5a0"]
    BB9["Block 9\n0x3ea538\n0x3ea550"]
    BB10["Block 10\n0x3ea5a0\n0x3ea5a0"]
    BB11["Block 11\n0x3ea554\n0x3ea558"]
    BB12["Block 12\n0x3ea5a8\n0x3ea5b0"]
    BB13["Block 13\n0x3ea5b4\n0x3ea5c8"]
    BB14["Block 14\n0x3ea55c\n0x3ea574"]
    BB15["Block 15\n0x3ea5c8\n0x3ea5c8"]
    BB16["Block 16\n0x3ea5cc\n0x3ea5f4"]
    BB17["Block 17\n0x3ea5f8\n0x3ea618"]
    BB18["Block 18\n0x3ea618\n0x3ea618"]
    BB19["Block 19\n0x3ea618\n0x3ea61c"]
    BB20["Block 20\n0x3ea694\n0x3ea69c"]
    BB21["Block 21\n0x3ea6a0\n0x3ea6b8"]
    BB22["Block 22\n0x3ea620\n0x3ea63c"]
    BB23["Block 23\n0x3ea6b8\n0x3ea6b8"]
    BB24["Block 24\n0x3ea640\n0x3ea640"]
    BB25["Block 25\n0x3ea644\n0x3ea674"]
    BB26["Block 26\n0x3ea678\n0x3ea780"]
    BB27["Block 27\n0x3ea6d4\n0x3ea780"]
    BB28["Block 28\n0x3ea6bc\n0x3ea6d0"]
    BB29["Block 29\n0x3ea6dc\n0x3ea6f4"]
    BB30["Block 30\n0x3ea710\n0x3ea71c"]
    BB31["Block 31\n0x3ea6f8\n0x3ea700"]
    BB32["Block 32\n0x3ea704\n0x3ea704"]
    BB33["Block 33\n0x3ea784\n0x3ea7a0"]
    BB34["Block 34\n0x3ea708\n0x3ea780"]
    BB35["Block 35\n0x3ea720\n0x3ea728"]
    BB36["Block 36\n0x3ea72c\n0x3ea780"]
    BB37["Block 37\n0x3ea6d4\n0x3ea780"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB28
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB28
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB28
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB28
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB28
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB37
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB37
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB36
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ea4a4 | 0x3ea4e4 | 0 | 2 |
| 1 | 0x3ea4e4 | 0x3ea4e4 | 1 | 1 |
| 2 | 0x3ea4e4 | 0x3ea508 | 2 | 2 |
| 3 | 0x3ea508 | 0x3ea508 | 1 | 1 |
| 4 | 0x3ea508 | 0x3ea524 | 2 | 2 |
| 5 | 0x3ea524 | 0x3ea524 | 1 | 1 |
| 6 | 0x3ea524 | 0x3ea534 | 2 | 2 |
| 7 | 0x3ea57c | 0x3ea584 | 1 | 2 |
| 8 | 0x3ea588 | 0x3ea5a0 | 1 | 1 |
| 9 | 0x3ea538 | 0x3ea550 | 1 | 1 |
| 10 | 0x3ea5a0 | 0x3ea5a0 | 2 | 2 |
| 11 | 0x3ea554 | 0x3ea558 | 1 | 2 |
| 12 | 0x3ea5a8 | 0x3ea5b0 | 1 | 2 |
| 13 | 0x3ea5b4 | 0x3ea5c8 | 1 | 1 |
| 14 | 0x3ea55c | 0x3ea574 | 1 | 1 |
| 15 | 0x3ea5c8 | 0x3ea5c8 | 2 | 2 |
| 16 | 0x3ea5cc | 0x3ea5f4 | 1 | 2 |
| 17 | 0x3ea5f8 | 0x3ea618 | 1 | 2 |
| 18 | 0x3ea618 | 0x3ea618 | 1 | 1 |
| 19 | 0x3ea618 | 0x3ea61c | 2 | 2 |
| 20 | 0x3ea694 | 0x3ea69c | 1 | 2 |
| 21 | 0x3ea6a0 | 0x3ea6b8 | 1 | 1 |
| 22 | 0x3ea620 | 0x3ea63c | 1 | 1 |
| 23 | 0x3ea6b8 | 0x3ea6b8 | 2 | 2 |
| 24 | 0x3ea640 | 0x3ea640 | 1 | 2 |
| 25 | 0x3ea644 | 0x3ea674 | 1 | 2 |
| 26 | 0x3ea678 | 0x3ea780 | 1 | 0 |
| 27 | 0x3ea6d4 | 0x3ea780 | 1 | 0 |
| 28 | 0x3ea6bc | 0x3ea6d0 | 8 | 2 |
| 29 | 0x3ea6dc | 0x3ea6f4 | 1 | 2 |
| 30 | 0x3ea710 | 0x3ea71c | 1 | 1 |
| 31 | 0x3ea6f8 | 0x3ea700 | 1 | 2 |
| 32 | 0x3ea704 | 0x3ea704 | 1 | 2 |
| 33 | 0x3ea784 | 0x3ea7a0 | 1 | 1 |
| 34 | 0x3ea708 | 0x3ea780 | 2 | 0 |
| 35 | 0x3ea720 | 0x3ea728 | 1 | 1 |
| 36 | 0x3ea72c | 0x3ea780 | 2 | 0 |
| 37 | 0x3ea6d4 | 0x3ea780 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea4a4\n0x3ea537"]
    BB1["Block 1\n0x3ea538\n0x3ea553"]
    BB2["Block 2\n0x3ea554\n0x3ea55b"]
    BB3["Block 3\n0x3ea55c\n0x3ea577"]
    BB4["Block 4\n0x3ea578\n0x3ea57b"]
    BB5["Block 5\n0x3ea57c\n0x3ea587"]
    BB6["Block 6\n0x3ea588\n0x3ea5a3"]
    BB7["Block 7\n0x3ea5a4\n0x3ea5a7"]
    BB8["Block 8\n0x3ea5a8\n0x3ea5b3"]
    BB9["Block 9\n0x3ea5b4\n0x3ea5cb"]
    BB10["Block 10\n0x3ea5cc\n0x3ea5f7"]
    BB11["Block 11\n0x3ea5f8\n0x3ea61f"]
    BB12["Block 12\n0x3ea620\n0x3ea63f"]
    BB13["Block 13\n0x3ea640\n0x3ea643"]
    BB14["Block 14\n0x3ea644\n0x3ea677"]
    BB15["Block 15\n0x3ea678\n0x3ea693"]
    BB16["Block 16\n0x3ea694\n0x3ea69f"]
    BB17["Block 17\n0x3ea6a0\n0x3ea6bb"]
    BB18["Block 18\n0x3ea6bc\n0x3ea6d3"]
    BB19["Block 19\n0x3ea6d4\n0x3ea6db"]
    BB20["Block 20\n0x3ea6dc\n0x3ea6f7"]
    BB21["Block 21\n0x3ea6f8\n0x3ea703"]
    BB22["Block 22\n0x3ea704\n0x3ea707"]
    BB23["Block 23\n0x3ea708\n0x3ea70f"]
    BB24["Block 24\n0x3ea710\n0x3ea71f"]
    BB25["Block 25\n0x3ea720\n0x3ea72b"]
    BB26["Block 26\n0x3ea72c\n0x3ea76f"]
    BB27["Block 27\n0x3ea770\n0x3ea783"]
    BB28["Block 28\n0x3ea784\n0x3ea79b"]
    BB29["Block 29\n0x3ea79c\n0x3ea7a3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB18
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB18
    BB5 -->|"CONDITIONAL JUMP"| BB18
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB18
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB27
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB13
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB27
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB28
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB23
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ea4a4 | 0x3ea537 | 37 |
| 1 | 0x3ea538 | 0x3ea553 | 7 |
| 2 | 0x3ea554 | 0x3ea55b | 2 |
| 3 | 0x3ea55c | 0x3ea577 | 7 |
| 4 | 0x3ea578 | 0x3ea57b | 1 |
| 5 | 0x3ea57c | 0x3ea587 | 3 |
| 6 | 0x3ea588 | 0x3ea5a3 | 7 |
| 7 | 0x3ea5a4 | 0x3ea5a7 | 1 |
| 8 | 0x3ea5a8 | 0x3ea5b3 | 3 |
| 9 | 0x3ea5b4 | 0x3ea5cb | 6 |
| 10 | 0x3ea5cc | 0x3ea5f7 | 11 |
| 11 | 0x3ea5f8 | 0x3ea61f | 10 |
| 12 | 0x3ea620 | 0x3ea63f | 8 |
| 13 | 0x3ea640 | 0x3ea643 | 1 |
| 14 | 0x3ea644 | 0x3ea677 | 13 |
| 15 | 0x3ea678 | 0x3ea693 | 7 |
| 16 | 0x3ea694 | 0x3ea69f | 3 |
| 17 | 0x3ea6a0 | 0x3ea6bb | 7 |
| 18 | 0x3ea6bc | 0x3ea6d3 | 6 |
| 19 | 0x3ea6d4 | 0x3ea6db | 2 |
| 20 | 0x3ea6dc | 0x3ea6f7 | 7 |
| 21 | 0x3ea6f8 | 0x3ea703 | 3 |
| 22 | 0x3ea704 | 0x3ea707 | 1 |
| 23 | 0x3ea708 | 0x3ea70f | 2 |
| 24 | 0x3ea710 | 0x3ea71f | 4 |
| 25 | 0x3ea720 | 0x3ea72b | 3 |
| 26 | 0x3ea72c | 0x3ea76f | 17 |
| 27 | 0x3ea770 | 0x3ea783 | 5 |
| 28 | 0x3ea784 | 0x3ea79b | 6 |
| 29 | 0x3ea79c | 0x3ea7a3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 11 | 15 |
| 15 | 16 |
| 16 | 17 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 19 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |
| 29 | 36 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (unique, 0x3b500, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000026b, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x32b6a0, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000062, 8) |
| global_write | addr: (unique, 0x100002bb, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000006a, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0x10000072, 8) |
| global_write | addr: (unique, 0x285300, 8) |
| global_write | addr: (unique, 0x1000007a, 8) |
| global_write | addr: (unique, 0x1000036b, 8) |
| global_write | addr: (unique, 0x10000383, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    default_init["default_init"]
    INT123_open_stream_handle_caller["INT123_open_stream_handle"]
    INT123_open_stream_handle_caller --> default_init
    INT123_open_stream_caller["INT123_open_stream"]
    INT123_open_stream_caller --> default_init
    mpg123_open_handle_caller["mpg123_open_handle"]
    mpg123_open_handle_caller --> default_init
    mpg123_open_fd_caller["mpg123_open_fd"]
    mpg123_open_fd_caller --> default_init
    None_callee[""]
    default_init --->|"indirect"| None_callee
    None_callee[""]
    default_init --->|"indirect"| None_callee
    None_callee[""]
    default_init --->|"indirect"| None_callee
    None_callee[""]
    default_init --->|"indirect"| None_callee
    None_callee[""]
    default_init --->|"indirect"| None_callee
    strncmp_callee["strncmp"]
    default_init -->|"call"| strncmp_callee
    None_callee[""]
    default_init --->|"indirect"| None_callee
    strncmp_callee["strncmp"]
    default_init -->|"call"| strncmp_callee
    None_callee[""]
    default_init --->|"indirect"| None_callee
    fprintf_callee["fprintf"]
    default_init -->|"call"| fprintf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `INT123_open_stream_handle` | `—` | `0x3dc724` |
| `INT123_open_stream` | `—` | `0x3dc2b0` |
| `mpg123_open_handle` | `—` | `0x3dc568` |
| `mpg123_open_fd` | `—` | `0x3dc3d4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x3b500, 8)` | `—` | `(unique, 0x3b500, 8)` | `0x3ea548` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ea570` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ea598` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ea5c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ea5ec` | Yes | No |  |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x3ea608` | No | Yes | strncmp |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ea634` | Yes | No |  |
| `strncmp` | `<EXTERNAL>` | `0x32b6a0` | `0x3ea670` | No | Yes | strncmp |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3ea6b0` | Yes | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3ea79c` | No | Yes | fprintf |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d778` | — | — | DATA | No | Yes |
| `0x95d7d8` | — | — | DATA | No | Yes |
| `0x95d898` | — | — | DATA | No | Yes |
| `0x95d8f8` | — | — | DATA | No | Yes |
| `0x86c030` | — | — | INDIRECTION | No | Yes |
| `0x89cc10` | — | — | DATA | No | Yes |
| `0x3dc364` | INT123_open_stream | — | COMPUTED_CALL | Yes | Yes |
| `0x3dc548` | mpg123_open_fd | — | COMPUTED_CALL | Yes | Yes |
| `0x3dc6f8` | mpg123_open_handle | — | COMPUTED_CALL | Yes | Yes |
| `0x3dc7bc` | INT123_open_stream_handle | — | COMPUTED_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | default_init | — | WRITE | Yes | Yes |
