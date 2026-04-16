# Function: `stream_skip_bytes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3ea9e4` |
| **Signature** | `off_t stream_skip_bytes(mpg123_handle * fr, off_t len)` |
| **Return Type** | `typedef off_t int64_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 91 |
| **Body Range** | `0x3ea9e4` .. `0x3eab4f` |

## Function Metadata

**Comment:**

readers.c:333
DWARF DIE: 1f9508
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3ea9e4
 * Signature: off_t stream_skip_bytes(mpg123_handle * fr, off_t len)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: long | long
 * TYPE: typedef off_t int64_t | typedef off_t int64_t
 * TYPE: reader * | reader
 * TYPE: _func_off_t_void_ptr_off_t_int * | _func_off_t_void_ptr_off_t_int
 * TYPE: ssize_t * | ssize_t
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 * TYPE: uint | uint
 */

/* readers.c:333
   DWARF DIE: 1f9508
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

off_t stream_skip_bytes(mpg123_handle *fr,off_t len)

{
  ssize_t *psVar1;
  ssize_t sVar2;
  uint uVar3;
  long lVar4;
  off_t oVar5;
  reader *prVar6;
  _func_off_t_void_ptr_off_t_int *p_Var7;
  long lVar8;
  uchar auStack_448 [1024];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  uVar3 = (fr->rdat).flags;
  if ((uVar3 >> 2 & 1) == 0) {
    if (len < 0) {
      if ((uVar3 >> 3 & 1) != 0) {
        psVar1 = &(fr->rdat).buffer.pos;
        lVar8 = *psVar1;
        if (-len <= lVar8) {
          *psVar1 = lVar8 + len;
          prVar6 = fr->rd;
          goto LAB_003eaa60;
        }
      }
      fr->err = 0x17;
      oVar5 = -1;
    }
    else {
      do {
                    /* Begin: lexical_block_0
                       Unresolved local var: uchar[1024] buf@[DW_OP_breg31(sp): +8]
                       Unresolved local var: ssize_t ret@[???] */
        if (len < 1) break;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: ssize_t num@[???] */
        sVar2 = len;
        if (0x3ff < len) {
          sVar2 = 0x400;
        }
        oVar5 = (*fr->rd->fullread)(fr,auStack_448,sVar2);
        if (oVar5 < 0) goto LAB_003eab10;
        len = len - oVar5;
      } while (oVar5 != 0);
      prVar6 = fr->rd;
LAB_003eaa60:
      oVar5 = (*prVar6->tell)(fr);
    }
    goto LAB_003eab10;
  }
                    /* Begin: lexical_block_1
                       Unresolved local var: off_t ret@[???]
                       Begin: inline off_t stream_lseek(mpg123_handle * fr, off_t pos, int whence)
                       Begin: inline off_t io_seek(reader_data * rdat, off_t offset, int whence) */
  if ((uVar3 >> 6 & 1) == 0) {
    oVar5 = (*(fr->rdat).lseek)((fr->rdat).filept,len,1);
    if (-1 < oVar5) goto LAB_003eaabc;
LAB_003eaac8:
    oVar5 = -1;
    fr->err = 0x28;
  }
  else {
    p_Var7 = (fr->rdat).r_lseek_handle;
    if ((p_Var7 == (_func_off_t_void_ptr_off_t_int *)0x0) ||
       (oVar5 = (*p_Var7)((fr->rdat).iohandle,len,1), oVar5 < 0)) goto LAB_003eaac8;
LAB_003eaabc:
    (fr->rdat).filepos = oVar5;
  }
  if (oVar5 < 0) {
    oVar5 = -1;
  }
LAB_003eab10:
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return oVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3ea9fc` | **CALLOTHER** | `(unique, 0x1000002d, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3eaa00` | **INT_ADD** | `(unique, 0x10000199, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3eaa00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3eaa00` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000199, 8)` | Type cast without changing bit representation |
| 4 | `0x3eaa14` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 5 | `0x3eaa14` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3eaa14` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000009d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3eaa18` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x49a00, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x3eaa18` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 9 | `0x3eaa18` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 10 | `0x3eaa18` | **CBRANCH** | `` | `(ram, 0x3eaa70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 11 | `0x3eaa1c` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 12 | `0x3eaa1c` | **CBRANCH** | `` | `(ram, 0x3eaae4, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 13 | `0x3eaa24` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3eaa2c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4008, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3eaa2c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x3eaa30` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 17 | `0x3eaa30` | **CBRANCH** | `` | `(ram, 0x3eaa5c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 18 | `0x3eaa34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 19 | `0x3eaa3c` | **INT_SLESS** | `(unique, 0x3d00, 1)` | `(const, 0x3ff, 8), (register, 0x40a0, 8)` | Signed integer less-than (<) |
| 20 | `0x3eaa3c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 21 | `0x3eaa3c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x400, 8)` | Direct copy/assignment of a value |
| 22 | `0x3eaa3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000191, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x3eaa3c` | **COPY** | `(unique, 0x10000191, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 24 | `0x3eaa40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffbb8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3eaa44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x3eaa44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x3eaa4c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 28 | `0x3eaa4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x3eaa50` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 30 | `0x3eaa50` | **CBRANCH** | `` | `(ram, 0x3eab10, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 31 | `0x3eaa54` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer subtraction |
| 32 | `0x3eaa58` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 33 | `0x3eaa58` | **CBRANCH** | `` | `(ram, 0x3eaa2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 34 | `0x3eaa5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 35 | `0x3eaa5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x3eaa60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x3eaa60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x3eaa60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x3eaa60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3eaa68` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x3eaa68` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x3eaa6c` | **BRANCH** | `` | `(ram, 0x3eab10, 1)` | Unconditional jump to target address |
| 43 | `0x3eaa70` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x49a00, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 44 | `0x3eaa70` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 45 | `0x3eaa70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 46 | `0x3eaa70` | **CBRANCH** | `` | `(ram, 0x3eaa98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x3eaa7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x3eaa7c` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x3eaa7c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000cd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x3eaa80` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 51 | `0x3eaa80` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x3eaa80` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000dd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x3eaa8c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x49a00, 4), (register, 0x4008, 8), (...` | Indirect (virtual/computed) function call |
| 54 | `0x3eaa8c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x3eaa90` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(const, 0xffffffffffffffff, 8), (register, 0x4000, 8)` | Signed integer less-than (<) |
| 56 | `0x3eaa90` | **CBRANCH** | `` | `(ram, 0x3eaabc, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 57 | `0x3eaa9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 58 | `0x3eaa9c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x3eaa9c` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000ed, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x3eaaa0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x3eaaa0` | **CBRANCH** | `` | `(ram, 0x3eaac8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3eaaa8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 63 | `0x3eaaa8` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x3eaaa8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x100000fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x3eaab4` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 66 | `0x3eaab4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x3eaab8` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 68 | `0x3eaab8` | **CBRANCH** | `` | `(ram, 0x3eaac8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 69 | `0x3eaabc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x3eaabc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x3eaac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 72 | `0x3eaac0` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x3eaac0` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000010d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x3eaac4` | **BRANCH** | `` | `(ram, 0x3eaad8, 1)` | Unconditional jump to target address |
| 75 | `0x3eaac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3eaad0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 77 | `0x3eaad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x28, 4)` | Store value to memory address |
| 78 | `0x3eaad4` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x3eaad8` | **INT_SLESS** | `(register, 0x107, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 80 | `0x3eaad8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x3eaad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x3eaadc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 83 | `0x3eaadc` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 84 | `0x3eaae4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x49a00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x3eaae4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 86 | `0x3eaae4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 87 | `0x3eaae4` | **CBRANCH** | `` | `(ram, 0x3eab00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x3eaaec` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x3eaaec` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000125, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x3eaaec` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000179, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x3eaaf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 92 | `0x3eaaf4` | **INT_2COMP** | `(register, 0x4050, 8)` | `(register, 0x4008, 8)` | Two's complement negation (unary minus) |
| 93 | `0x3eaafc` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Signed integer less-than-or-equal (<=) |
| 94 | `0x3eaafc` | **CBRANCH** | `` | `(ram, 0x3eab38, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 95 | `0x3eab08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x17, 4)` | Store value to memory address |
| 96 | `0x3eab08` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb6c8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x3eab0c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 98 | `0x3eab10` | **INT_ADD** | `(unique, 0x100001a1, 8)` | `(unique, 0x1000002d, 8), (const, 0x28, 8)` | Integer addition |
| 99 | `0x3eab10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x3eab10` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x3eab10` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x3eab10` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a1, 8)` | Type cast without changing bit representation |
| 103 | `0x3eab18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)` | Integer inequality comparison (!=) |
| 104 | `0x3eab1c` | **CBRANCH** | `` | `(ram, 0x3eab4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x3eab34` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 106 | `0x3eab38` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4008, 8)` | Integer addition |
| 107 | `0x3eab3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 108 | `0x3eab44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 109 | `0x3eab44` | **PTRSUB** | `(unique, 0xe300, 8)` | `(register, 0x4000, 8), (const, 0xb4c8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x3eab48` | **BRANCH** | `` | `(ram, 0x3eaa60, 1)` | Unconditional jump to target address |
| 111 | `0x3eab4c` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 112 | `0x3eab4c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 113 | `0x3eab4c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SUB | Integer subtraction |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| RETURN | Return from current function |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fr | (register, 0x4000, 8) | ? | — | 107 | 808 | 701 |
| lVar8 | (register, 0x4048, 8) | ? | — | 192 | 217 | 25 |
| len | (register, 0x4008, 8) | ? | — | 54 | 642 | 588 |
| len | (register, 0x40a0, 8) | ? | — | 76 | 822 | 746 |
| len | (register, 0x40a0, 8) | ? | — | 113 | 642 | 529 |
| lVar4 | (unique, 0x1000002d, 8) | ? | — | 33 | 326 | 293 |
| oVar5 | (unique, 0x3d000, 8) | ? | — | 281 | 567 | 286 |
| oVar5 | (register, 0x4000, 8) | ? | — | 173 | 567 | 394 |
| oVar5 | (register, 0x4000, 8) | ? | — | 107 | 567 | 460 |
| oVar5 | (register, 0x4000, 8) | ? | — | 123 | 567 | 444 |
| oVar5 | (register, 0x4000, 8) | ? | — | 213 | 567 | 354 |
| oVar5 | (register, 0x4000, 8) | ? | — | 272 | 573 | 301 |
| oVar5 | (register, 0x4000, 8) | ? | — | 261 | 573 | 312 |
| oVar5 | (register, 0x4000, 8) | ? | — | 290 | 573 | 283 |
| oVar5 | (register, 0x4000, 8) | ? | — | 252 | 571 | 319 |
| oVar5 | (register, 0x4000, 8) | ? | — | 310 | 571 | 261 |
| prVar6 | (register, 0x4040, 8) | ? | — | 609 | 793 | 184 |
| prVar6 | (register, 0x4040, 8) | ? | — | 117 | 609 | 492 |
| prVar6 | (register, 0x4040, 8) | ? | — | 228 | 609 | 381 |
| local_48 | (register, 0x4040, 8) | ? | — | 34 | 679 | 645 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 671 | 676 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 671 | 676 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 676 | 677 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 672 | 677 | 5 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 672 | 674 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 670 | 679 | 9 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 669 | 679 | 10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 678 | 680 | 2 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 679 | 680 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 674 | 680 | 6 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 133 | 674 | 541 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 673 | 673 | 0 |
| p_Var7 | (register, 0x4040, 8) | ? | — | 297 | 310 | 13 |
| psVar1 | (unique, 0x24100, 8) | ? | — | 192 | 821 | 629 |
| sVar2 | (unique, 0x3b500, 8) | ? | — | 107 | 422 | 315 |
| sVar2 | (unique, 0x3b500, 8) | ? | — | 93 | 422 | 329 |
| sVar2 | (unique, 0x10000191, 8) | ? | — | 422 | 822 | 400 |
| uVar3 | (unique, 0x49a00, 4) | ? | — | 45 | 230 | 185 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| len | typedef off_t int64_t | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| fr | mpg123_handle * | (register, 0x4000, 8) |
| oVar5 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar5 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar5 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar5 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar5 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar5 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar5 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar5 | typedef off_t int64_t | (register, 0x4000, 8) |
| oVar5 | typedef off_t int64_t | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| len | (register, 0x40a0, 8) | 0x3eaa2c | INT_SLESS@0x3eaa30, INT_SLESS@0x3eaa3c, COPY@0x3eaa3c, INT_SUB@0x3eaa54 |
| oVar5 | (register, 0x4000, 8) | 0x3eab10 | RETURN@0x3eab34 |
| oVar5 | (register, 0x4000, 8) | 0x3eaad8 | INT_SLESS@0x3eaad8, MULTIEQUAL@0x3eab10 |
| oVar5 | (register, 0x4000, 8) | 0x3eaabc | STORE@0x3eaac0, MULTIEQUAL@0x3eaad8 |
| prVar6 | (register, 0x4040, 8) | 0x3eaa60 | PTRSUB@0x3eaa60 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3eaa2c | INDIRECT@0x3eaa4c, MULTIEQUAL@0x3eaa5c |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3eaa5c | MULTIEQUAL@0x3eaa60 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3eaa60 | INDIRECT@0x3eaa68 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3eaabc | MULTIEQUAL@0x3eaad8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3eaac8 | MULTIEQUAL@0x3eaad8 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3eaad8 | MULTIEQUAL@0x3eab10, MULTIEQUAL@0x3eab10 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | 0x3eab10 | INT_NOTEQUAL@0x3eab18, INDIRECT@0x3eab4c |
| sVar2 | (unique, 0x3b500, 8) | 0x3eaa3c | CALLIND@0x3eaa4c |

### SSA Def-Use Graph

Nodes: 38 | Edges: 118

## Decompiler AST

Nodes: 254 | Edges: 253

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3ea9e4 | — |
| block_1 | BlockNode | B1 | 0x3eaa1c | — |
| block_2 | BlockNode | B2 | 0x3eaae4 | — |
| block_3 | BlockNode | B3 | 0x3eaae8 | — |
| block_4 | BlockNode | B4 | 0x3eab38 | — |
| block_5 | BlockNode | B5 | 0x3eab00 | — |
| block_6 | BlockNode | B6 | 0x3eaa20 | — |
| block_7 | BlockNode | B7 | 0x3eaa2c | — |
| block_8 | BlockNode | B8 | 0x3eaa34 | — |
| block_9 | BlockNode | B9 | 0x3eaa3c | — |
| block_10 | BlockNode | B10 | 0x3eaa3c | — |
| block_11 | BlockNode | B11 | 0x3eaa54 | — |
| block_12 | BlockNode | B12 | 0x3eaa5c | — |
| block_13 | BlockNode | B13 | 0x3eaa60 | — |
| block_14 | BlockNode | B14 | 0x3eaa70 | — |
| block_15 | BlockNode | B15 | 0x3eaa98 | — |
| block_16 | BlockNode | B16 | 0x3eaaa4 | — |
| block_17 | BlockNode | B17 | 0x3eaa74 | — |
| block_18 | BlockNode | B18 | 0x3eaac8 | — |
| block_19 | BlockNode | B19 | 0x3eaabc | — |
| block_20 | BlockNode | B20 | 0x3eaad8 | — |
| block_21 | BlockNode | B21 | 0x3eaadc | — |
| block_22 | BlockNode | B22 | 0x3eab10 | — |
| block_23 | BlockNode | B23 | 0x3eab20 | — |
| block_24 | BlockNode | B24 | 0x3eab4c | — |
| stmt_0 | StmtNode | call | 0x3ea9fc | 0 |
| expr_1 | ExprNode | (unique, 0x1000002d, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eaa00 | 1 |
| expr_3 | ExprNode | (unique, 0x10000199, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3eaa00 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eaa00 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000199, 8) | — | — |
| stmt_8 | StmtNode | load | 0x3eaa14 | 4 |
| expr_9 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3eaa14 | 5 |
| expr_11 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eaa14 | 6 |
| expr_13 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000009d, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eaa18 | 7 |
| expr_15 | ExprNode | (unique, 0x30900, 4) (unique, 0x49a00, 4), (const, 0x2, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3eaa18 | 8 |
| expr_17 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x3eaa18 | 9 |
| expr_19 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x3eaa18 | 10 |
| expr_21 | ExprNode | None (ram, 0x3eaa70, 1), (unique, 0x30c00, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x3eaa1c | 11 |
| expr_23 | ExprNode | (unique, 0x30800, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x3eaa1c | 12 |
| expr_25 | ExprNode | None (ram, 0x3eaae4, 1), (unique, 0x30800, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eaa24 | 13 |
| expr_27 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3eaa2c | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 8) (register, 0x4008, 8), (register, 0x40a0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eaa2c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_32 | StmtNode | assignment | 0x3eaa30 | 16 |
| expr_33 | ExprNode | (unique, 0x2400, 1) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x3eaa30 | 17 |
| expr_35 | ExprNode | None (ram, 0x3eaa5c, 1), (unique, 0x2400, 1) | — | — |
| stmt_36 | StmtNode | load | 0x3eaa34 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3eaa3c | 19 |
| expr_39 | ExprNode | (unique, 0x3d00, 1) (const, 0x3ff, 8), (register, 0x40a0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x3eaa3c | 20 |
| expr_41 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x3eaa3c | 21 |
| expr_43 | ExprNode | (unique, 0x3b500, 8) (const, 0x400, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3eaa3c | 22 |
| expr_45 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000191, 8), (unique, 0x3b500, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3eaa3c | 23 |
| expr_47 | ExprNode | (unique, 0x10000191, 8) (register, 0x40a0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3eaa40 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffbb8, 8) | — | — |
| stmt_50 | StmtNode | load | 0x3eaa44 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x3eaa44 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | call | 0x3eaa4c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_56 | StmtNode | assignment | 0x3eaa4c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x3eaa50 | 29 |
| expr_59 | ExprNode | (unique, 0x30800, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x3eaa50 | 30 |
| expr_61 | ExprNode | None (ram, 0x3eab10, 1), (unique, 0x30800, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x3eaa54 | 31 |
| expr_63 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x3eaa58 | 32 |
| expr_65 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x3eaa58 | 33 |
| expr_67 | ExprNode | None (ram, 0x3eaa2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_68 | StmtNode | load | 0x3eaa5c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x3eaa5c | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_72 | StmtNode | load | 0x3eaa60 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x3eaa60 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x3eaa60 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (register, 0x4... | — | — |
| stmt_78 | StmtNode | assignment | 0x3eaa60 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3eaa68 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x3eaa68 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x7b, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x3eaa6c | 42 |
| expr_85 | ExprNode | None (ram, 0x3eab10, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x3eaa70 | 43 |
| expr_87 | ExprNode | (unique, 0x30900, 4) (unique, 0x49a00, 4), (const, 0x6, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3eaa70 | 44 |
| expr_89 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x3eaa70 | 45 |
| expr_91 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x3eaa70 | 46 |
| expr_93 | ExprNode | None (ram, 0x3eaa98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_94 | StmtNode | load | 0x3eaa7c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x3eaa7c | 48 |
| expr_97 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3eaa7c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cd, 8), (const, 0x68, 8) | — | — |
| stmt_100 | StmtNode | load | 0x3eaa80 | 50 |
| expr_101 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x3eaa80 | 51 |
| expr_103 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x3eaa80 | 52 |
| expr_105 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dd, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | call | 0x3eaa8c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x49a00, 4), (register,... | — | — |
| stmt_108 | StmtNode | assignment | 0x3eaa8c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0xfc, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3eaa90 | 55 |
| expr_111 | ExprNode | (unique, 0x30800, 1) (const, 0xffffffffffffffff, 8), (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x3eaa90 | 56 |
| expr_113 | ExprNode | None (ram, 0x3eaabc, 1), (unique, 0x30800, 1) | — | — |
| stmt_114 | StmtNode | load | 0x3eaa9c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x3eaa9c | 58 |
| expr_117 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3eaa9c | 59 |
| expr_119 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000ed, 8), (const, 0x50, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x3eaaa0 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x3eaaa0 | 61 |
| expr_123 | ExprNode | None (ram, 0x3eaac8, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | load | 0x3eaaa8 | 62 |
| expr_125 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x3eaaa8 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fd, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x3eaaa8 | 64 |
| expr_129 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000fd, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | call | 0x3eaab4 | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_132 | StmtNode | assignment | 0x3eaab4 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (const, 0x136, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x3eaab8 | 67 |
| expr_135 | ExprNode | (unique, 0x30800, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | branch | 0x3eaab8 | 68 |
| expr_137 | ExprNode | None (ram, 0x3eaac8, 1), (unique, 0x30800, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x3eaabc | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x3eaabc | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | store | 0x3eaac0 | 71 |
| expr_143 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3eaac0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x3eaac0 | 73 |
| expr_147 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000010d, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x3eaac4 | 74 |
| expr_149 | ExprNode | None (ram, 0x3eaad8, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x3eaac8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb8, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3eaad0 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_154 | StmtNode | store | 0x3eaad4 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x28, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3eaad4 | 78 |
| expr_157 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x3eaad8 | 79 |
| expr_159 | ExprNode | (register, 0x107, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x3eaad8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x3eaad8 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | branch | 0x3eaadc | 82 |
| expr_165 | ExprNode | None (const, 0x2, 1), (register, 0x107, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x3eaadc | 83 |
| expr_167 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3eaae4 | 84 |
| expr_169 | ExprNode | (unique, 0x30900, 4) (unique, 0x49a00, 4), (const, 0x3, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x3eaae4 | 85 |
| expr_171 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x3eaae4 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x3eaae4 | 87 |
| expr_175 | ExprNode | None (ram, 0x3eab00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x3eaaec | 88 |
| expr_177 | ExprNode | (unique, 0x10000125, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x3eaaec | 89 |
| expr_179 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000125, 8), (const, 0x78, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3eaaec | 90 |
| expr_181 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000179, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | load | 0x3eaaf0 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x3eaaf4 | 92 |
| expr_185 | ExprNode | (register, 0x4050, 8) (register, 0x4008, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x3eaafc | 93 |
| expr_187 | ExprNode | (unique, 0x2200, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_188 | StmtNode | branch | 0x3eaafc | 94 |
| expr_189 | ExprNode | None (ram, 0x3eab38, 1), (unique, 0x2200, 1) | — | — |
| stmt_190 | StmtNode | store | 0x3eab08 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x17, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3eab08 | 96 |
| expr_193 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb6c8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3eab0c | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3eab10 | 98 |
| expr_197 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x1000002d, 8), (const, 0x28, 8) | — | — |
| stmt_198 | StmtNode | load | 0x3eab10 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x3eab10 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_202 | StmtNode | assignment | 0x3eab10 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x3eab10 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a1, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x3eab18 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x3eab1c | 104 |
| expr_209 | ExprNode | None (ram, 0x3eab4c, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | return | 0x3eab34 | 105 |
| expr_211 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3eab38 | 106 |
| expr_213 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4008, 8) | — | — |
| stmt_214 | StmtNode | store | 0x3eab3c | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_216 | StmtNode | load | 0x3eab44 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x3eab44 | 109 |
| expr_219 | ExprNode | (unique, 0xe300, 8) (register, 0x4000, 8), (const, 0xb4c8, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x3eab48 | 110 |
| expr_221 | ExprNode | None (ram, 0x3eaa60, 1) | — | — |
| stmt_222 | StmtNode | call | 0x3eab4c | 111 |
| expr_223 | ExprNode | None (ram, 0x323d00, 8) | — | — |
| stmt_224 | StmtNode | return | 0x3eab4c | 112 |
| expr_225 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3eab4c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3ea9fc | (unique, 0x1000002d, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x1000002d, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3eaa00 | (unique, 0x10000199, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x10000199, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 2 | 0x3eaa00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3eaa00 | (unique, 0xc200, 8) = cast((unique, 0x10000199, 8)) | (unique, 0xc200, 8) | (unique, 0x10000199, 8) | inferred |
| 4 | 0x3eaa14 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 5 | 0x3eaa14 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 6 | 0x3eaa14 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x1000009d, 8), (const, 0x20, 8) | inferred |
| 7 | 0x3eaa18 | (unique, 0x30900, 4) = int_right((unique, 0x49a00, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x49a00, 4), (const, 0x2, 4) | inferred |
| 8 | 0x3eaa18 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 9 | 0x3eaa18 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 10 | 0x3eaa18 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eaa70, 1) |  | (ram, 0x3eaa70, 1), (unique, 0x30c00, 1) | inferred |
| 11 | 0x3eaa1c | (unique, 0x30800, 1) = int_sless((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 12 | 0x3eaa1c | if ((unique, 0x30800, 1)) goto (ram, 0x3eaae4, 1) |  | (ram, 0x3eaae4, 1), (unique, 0x30800, 1) | inferred |
| 13 | 0x3eaa24 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 14 | 0x3eaa2c | (register, 0x40a0, 8) = phi((register, 0x4008, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4008, 8), (register, 0x40a0, 8) | inferred |
| 15 | 0x3eaa2c | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 16 | 0x3eaa30 | (unique, 0x2400, 1) = int_sless((register, 0x40a0, 8), (const, 0x1, 8)) | (unique, 0x2400, 1) | (register, 0x40a0, 8), (const, 0x1, 8) | inferred |
| 17 | 0x3eaa30 | if ((unique, 0x2400, 1)) goto (ram, 0x3eaa5c, 1) |  | (ram, 0x3eaa5c, 1), (unique, 0x2400, 1) | inferred |
| 18 | 0x3eaa34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 19 | 0x3eaa3c | (unique, 0x3d00, 1) = int_sless((const, 0x3ff, 8), (register, 0x40a0, 8)) | (unique, 0x3d00, 1) | (const, 0x3ff, 8), (register, 0x40a0, 8) | inferred |
| 20 | 0x3eaa3c | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 21 | 0x3eaa3c | (unique, 0x3b500, 8) = copy((const, 0x400, 8)) | (unique, 0x3b500, 8) | (const, 0x400, 8) | inferred |
| 22 | 0x3eaa3c | (unique, 0x3b500, 8) = phi((unique, 0x10000191, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000191, 8), (unique, 0x3b500, 8) | inferred |
| 23 | 0x3eaa3c | (unique, 0x10000191, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000191, 8) | (register, 0x40a0, 8) | inferred |
| 24 | 0x3eaa40 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffbb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffbb8, 8) | inferred |
| 25 | 0x3eaa44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x3eaa44 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 27 | 0x3eaa4c | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 28 | 0x3eaa4c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x6b, 4) | inferred |
| 29 | 0x3eaa50 | (unique, 0x30800, 1) = int_sless((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x3eaa50 | if ((unique, 0x30800, 1)) goto (ram, 0x3eab10, 1) |  | (ram, 0x3eab10, 1), (unique, 0x30800, 1) | inferred |
| 31 | 0x3eaa54 | (register, 0x40a0, 8) = (register, 0x40a0, 8) - (register, 0x4000, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | exact |
| 32 | 0x3eaa58 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x3eaa58 | if ((unique, 0x31400, 1)) goto (ram, 0x3eaa2c, 1) |  | (ram, 0x3eaa2c, 1), (unique, 0x31400, 1) | inferred |
| 34 | 0x3eaa5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 35 | 0x3eaa5c | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 36 | 0x3eaa60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x3eaa60 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 38 | 0x3eaa60 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (register, 0x4040, 8) | inferred |
| 39 | 0x3eaa60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 40 | 0x3eaa68 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 41 | 0x3eaa68 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x7b, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x7b, 4) | inferred |
| 42 | 0x3eaa6c | branch((ram, 0x3eab10, 1)) |  | (ram, 0x3eab10, 1) | inferred |
| 43 | 0x3eaa70 | (unique, 0x30900, 4) = int_right((unique, 0x49a00, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (unique, 0x49a00, 4), (const, 0x6, 4) | inferred |
| 44 | 0x3eaa70 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 45 | 0x3eaa70 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 46 | 0x3eaa70 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eaa98, 1) |  | (ram, 0x3eaa98, 1), (unique, 0x30c00, 1) | inferred |
| 47 | 0x3eaa7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 48 | 0x3eaa7c | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 49 | 0x3eaa7c | (unique, 0xe300, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x68, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cd, 8), (const, 0x68, 8) | inferred |
| 50 | 0x3eaa80 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 51 | 0x3eaa80 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 52 | 0x3eaa80 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x10, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dd, 8), (const, 0x10, 8) | inferred |
| 53 | 0x3eaa8c | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x49a00, 4), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x49a00, 4), (register, 0x4008, 8),... | inferred |
| 54 | 0x3eaa8c | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0xfc, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0xfc, 4) | inferred |
| 55 | 0x3eaa90 | (unique, 0x30800, 1) = int_sless((const, 0xffffffffffffffff, 8), (register, 0x4000, 8)) | (unique, 0x30800, 1) | (const, 0xffffffffffffffff, 8), (register, 0x4000, 8) | inferred |
| 56 | 0x3eaa90 | if ((unique, 0x30800, 1)) goto (ram, 0x3eaabc, 1) |  | (ram, 0x3eaabc, 1), (unique, 0x30800, 1) | inferred |
| 57 | 0x3eaa9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 58 | 0x3eaa9c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 59 | 0x3eaa9c | (unique, 0xe300, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x50, 8)) | (unique, 0xe300, 8) | (unique, 0x100000ed, 8), (const, 0x50, 8) | inferred |
| 60 | 0x3eaaa0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 61 | 0x3eaaa0 | if ((unique, 0x31600, 1)) goto (ram, 0x3eaac8, 1) |  | (ram, 0x3eaac8, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x3eaaa8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 63 | 0x3eaaa8 | (unique, 0x100000fd, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100000fd, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 64 | 0x3eaaa8 | (unique, 0xe300, 8) = ptrsub((unique, 0x100000fd, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100000fd, 8), (const, 0x18, 8) | inferred |
| 65 | 0x3eaab4 | (register, 0x4000, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 4)) | (register, 0x4000, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 66 | 0x3eaab4 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4040, 8), (const, 0x136, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (const, 0x136, 4) | inferred |
| 67 | 0x3eaab8 | (unique, 0x30800, 1) = int_sless((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x3eaab8 | if ((unique, 0x30800, 1)) goto (ram, 0x3eaac8, 1) |  | (ram, 0x3eaac8, 1), (unique, 0x30800, 1) | inferred |
| 69 | 0x3eaabc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x3eaabc | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 71 | 0x3eaac0 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 72 | 0x3eaac0 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 73 | 0x3eaac0 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000010d, 8), (const, 0x8, 8) | inferred |
| 74 | 0x3eaac4 | branch((ram, 0x3eaad8, 1)) |  | (ram, 0x3eaad8, 1) | inferred |
| 75 | 0x3eaac8 | (stack, 0xffffffffffffffb8, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xff... | inferred |
| 76 | 0x3eaad0 | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 77 | 0x3eaad4 | *((unique, 0xe300, 8)) = (const, 0x28, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x28, 4) | exact |
| 78 | 0x3eaad4 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 79 | 0x3eaad8 | (register, 0x107, 1) = int_sless((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x107, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x3eaad8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 81 | 0x3eaad8 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 82 | 0x3eaadc | if ((register, 0x107, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x107, 1) | inferred |
| 83 | 0x3eaadc | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 84 | 0x3eaae4 | (unique, 0x30900, 4) = int_right((unique, 0x49a00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x49a00, 4), (const, 0x3, 4) | inferred |
| 85 | 0x3eaae4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 86 | 0x3eaae4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 87 | 0x3eaae4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eab00, 1) |  | (ram, 0x3eab00, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x3eaaec | (unique, 0x10000125, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x10000125, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 89 | 0x3eaaec | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x78, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000125, 8), (const, 0x78, 8) | inferred |
| 90 | 0x3eaaec | (unique, 0x24100, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x10000179, 8), (const, 0x18, 8) | inferred |
| 91 | 0x3eaaf0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 92 | 0x3eaaf4 | (register, 0x4050, 8) = int_2comp((register, 0x4008, 8)) | (register, 0x4050, 8) | (register, 0x4008, 8) | inferred |
| 93 | 0x3eaafc | (unique, 0x2200, 1) = int_slessequal((register, 0x4050, 8), (register, 0x4048, 8)) | (unique, 0x2200, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 94 | 0x3eaafc | if ((unique, 0x2200, 1)) goto (ram, 0x3eab38, 1) |  | (ram, 0x3eab38, 1), (unique, 0x2200, 1) | inferred |
| 95 | 0x3eab08 | *((unique, 0xe300, 8)) = (const, 0x17, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x17, 4) | exact |
| 96 | 0x3eab08 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb6c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb6c8, 8) | inferred |
| 97 | 0x3eab0c | (register, 0x4000, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 98 | 0x3eab10 | (unique, 0x100001a1, 8) = (unique, 0x1000002d, 8) + (const, 0x28, 8) | (unique, 0x100001a1, 8) | (unique, 0x1000002d, 8), (const, 0x28, 8) | exact |
| 99 | 0x3eab10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x3eab10 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x3d000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 101 | 0x3eab10 | (stack, 0xffffffffffffffb8, 8) = phi((stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (stack, 0xffffffffffffffb8, 8), (re... | inferred |
| 102 | 0x3eab10 | (unique, 0xc200, 8) = cast((unique, 0x100001a1, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a1, 8) | inferred |
| 103 | 0x3eab18 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 104 | 0x3eab1c | if ((register, 0x108, 1)) goto (ram, 0x3eab4c, 1) |  | (ram, 0x3eab4c, 1), (register, 0x108, 1) | inferred |
| 105 | 0x3eab34 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x3eab38 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4008, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4008, 8) | exact |
| 107 | 0x3eab3c | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 108 | 0x3eab44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 109 | 0x3eab44 | (unique, 0xe300, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4c8, 8)) | (unique, 0xe300, 8) | (register, 0x4000, 8), (const, 0xb4c8, 8) | inferred |
| 110 | 0x3eab48 | branch((ram, 0x3eaa60, 1)) |  | (ram, 0x3eaa60, 1) | inferred |
| 111 | 0x3eab4c | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 112 | 0x3eab4c | return  |  | (const, 0x1, 4) | inferred |
| 113 | 0x3eab4c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0xaf, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea9e4\n0x3eaa18"]
    BB1["Block 1\n0x3eaa1c\n0x3eaa1c"]
    BB2["Block 2\n0x3eaae4\n0x3eaae4"]
    BB3["Block 3\n0x3eaae8\n0x3eaafc"]
    BB4["Block 4\n0x3eab38\n0x3eab48"]
    BB5["Block 5\n0x3eab00\n0x3eab0c"]
    BB6["Block 6\n0x3eaa20\n0x3eaa28"]
    BB7["Block 7\n0x3eaa2c\n0x3eaa30"]
    BB8["Block 8\n0x3eaa34\n0x3eaa3c"]
    BB9["Block 9\n0x3eaa3c\n0x3eaa3c"]
    BB10["Block 10\n0x3eaa3c\n0x3eaa50"]
    BB11["Block 11\n0x3eaa54\n0x3eaa58"]
    BB12["Block 12\n0x3eaa5c\n0x3eaa5c"]
    BB13["Block 13\n0x3eaa60\n0x3eaa6c"]
    BB14["Block 14\n0x3eaa70\n0x3eaa70"]
    BB15["Block 15\n0x3eaa98\n0x3eaaa0"]
    BB16["Block 16\n0x3eaaa4\n0x3eaab8"]
    BB17["Block 17\n0x3eaa74\n0x3eaa90"]
    BB18["Block 18\n0x3eaac8\n0x3eaad4"]
    BB19["Block 19\n0x3eaabc\n0x3eaac4"]
    BB20["Block 20\n0x3eaad8\n0x3eaadc"]
    BB21["Block 21\n0x3eaadc\n0x3eaadc"]
    BB22["Block 22\n0x3eab10\n0x3eab1c"]
    BB23["Block 23\n0x3eab20\n0x3eab34"]
    BB24["Block 24\n0x3eab4c\n0x3eab4c"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB13
    BB5 -->|"fallthrough"| BB22
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB22
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB7
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3ea9e4 | 0x3eaa18 | 0 | 2 |
| 1 | 0x3eaa1c | 0x3eaa1c | 1 | 2 |
| 2 | 0x3eaae4 | 0x3eaae4 | 1 | 2 |
| 3 | 0x3eaae8 | 0x3eaafc | 1 | 2 |
| 4 | 0x3eab38 | 0x3eab48 | 1 | 1 |
| 5 | 0x3eab00 | 0x3eab0c | 2 | 1 |
| 6 | 0x3eaa20 | 0x3eaa28 | 1 | 1 |
| 7 | 0x3eaa2c | 0x3eaa30 | 2 | 2 |
| 8 | 0x3eaa34 | 0x3eaa3c | 1 | 2 |
| 9 | 0x3eaa3c | 0x3eaa3c | 1 | 1 |
| 10 | 0x3eaa3c | 0x3eaa50 | 2 | 2 |
| 11 | 0x3eaa54 | 0x3eaa58 | 1 | 2 |
| 12 | 0x3eaa5c | 0x3eaa5c | 2 | 1 |
| 13 | 0x3eaa60 | 0x3eaa6c | 2 | 1 |
| 14 | 0x3eaa70 | 0x3eaa70 | 1 | 2 |
| 15 | 0x3eaa98 | 0x3eaaa0 | 1 | 2 |
| 16 | 0x3eaaa4 | 0x3eaab8 | 1 | 2 |
| 17 | 0x3eaa74 | 0x3eaa90 | 1 | 2 |
| 18 | 0x3eaac8 | 0x3eaad4 | 3 | 1 |
| 19 | 0x3eaabc | 0x3eaac4 | 2 | 1 |
| 20 | 0x3eaad8 | 0x3eaadc | 2 | 2 |
| 21 | 0x3eaadc | 0x3eaadc | 1 | 1 |
| 22 | 0x3eab10 | 0x3eab1c | 5 | 2 |
| 23 | 0x3eab20 | 0x3eab34 | 1 | 0 |
| 24 | 0x3eab4c | 0x3eab4c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x3ea9e4\n0x3eaa1b"]
    BB1["Block 1\n0x3eaa1c\n0x3eaa1f"]
    BB2["Block 2\n0x3eaa20\n0x3eaa2b"]
    BB3["Block 3\n0x3eaa2c\n0x3eaa33"]
    BB4["Block 4\n0x3eaa34\n0x3eaa53"]
    BB5["Block 5\n0x3eaa54\n0x3eaa5b"]
    BB6["Block 6\n0x3eaa5c\n0x3eaa5f"]
    BB7["Block 7\n0x3eaa60\n0x3eaa6f"]
    BB8["Block 8\n0x3eaa70\n0x3eaa73"]
    BB9["Block 9\n0x3eaa74\n0x3eaa93"]
    BB10["Block 10\n0x3eaa94\n0x3eaa97"]
    BB11["Block 11\n0x3eaa98\n0x3eaaa3"]
    BB12["Block 12\n0x3eaaa4\n0x3eaabb"]
    BB13["Block 13\n0x3eaabc\n0x3eaac7"]
    BB14["Block 14\n0x3eaac8\n0x3eaad7"]
    BB15["Block 15\n0x3eaad8\n0x3eaae3"]
    BB16["Block 16\n0x3eaae4\n0x3eaae7"]
    BB17["Block 17\n0x3eaae8\n0x3eaaff"]
    BB18["Block 18\n0x3eab00\n0x3eab0f"]
    BB19["Block 19\n0x3eab10\n0x3eab1f"]
    BB20["Block 20\n0x3eab20\n0x3eab37"]
    BB21["Block 21\n0x3eab38\n0x3eab4b"]
    BB22["Block 22\n0x3eab4c\n0x3eab4f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB16
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB19
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB3
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB19
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB14
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB21 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3ea9e4 | 0x3eaa1b | 14 |
| 1 | 0x3eaa1c | 0x3eaa1f | 1 |
| 2 | 0x3eaa20 | 0x3eaa2b | 3 |
| 3 | 0x3eaa2c | 0x3eaa33 | 2 |
| 4 | 0x3eaa34 | 0x3eaa53 | 8 |
| 5 | 0x3eaa54 | 0x3eaa5b | 2 |
| 6 | 0x3eaa5c | 0x3eaa5f | 1 |
| 7 | 0x3eaa60 | 0x3eaa6f | 4 |
| 8 | 0x3eaa70 | 0x3eaa73 | 1 |
| 9 | 0x3eaa74 | 0x3eaa93 | 8 |
| 10 | 0x3eaa94 | 0x3eaa97 | 1 |
| 11 | 0x3eaa98 | 0x3eaaa3 | 3 |
| 12 | 0x3eaaa4 | 0x3eaabb | 6 |
| 13 | 0x3eaabc | 0x3eaac7 | 3 |
| 14 | 0x3eaac8 | 0x3eaad7 | 4 |
| 15 | 0x3eaad8 | 0x3eaae3 | 3 |
| 16 | 0x3eaae4 | 0x3eaae7 | 1 |
| 17 | 0x3eaae8 | 0x3eaaff | 6 |
| 18 | 0x3eab00 | 0x3eab0f | 4 |
| 19 | 0x3eab10 | 0x3eab1f | 4 |
| 20 | 0x3eab20 | 0x3eab37 | 6 |
| 21 | 0x3eab38 | 0x3eab4b | 5 |
| 22 | 0x3eab4c | 0x3eab4f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 1 | 6 |
| 7 | 8 |
| 10 | 11 |
| 0 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 14 | 18 |
| 14 | 19 |
| 14 | 20 |
| 20 | 21 |
| 22 | 23 |
| 22 | 24 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | len | typedef off_t int64_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    stream_skip_bytes["stream_skip_bytes"]
    stream_back_bytes_caller["stream_back_bytes"]
    stream_back_bytes_caller --> stream_skip_bytes
    None_callee[""]
    stream_skip_bytes -->|"call"| None_callee
    None_callee[""]
    stream_skip_bytes --->|"indirect"| None_callee
    None_callee[""]
    stream_skip_bytes --->|"indirect"| None_callee
    None_callee[""]
    stream_skip_bytes --->|"indirect"| None_callee
    None_callee[""]
    stream_skip_bytes --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    stream_skip_bytes -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `stream_back_bytes` | `—` | `0x3eab8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3ea9fc` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eaa4c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eaa68` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eaa8c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eaab4` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3eab4c` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d7a0` | — | — | DATA | No | Yes |
| `0x95d800` | — | — | DATA | No | Yes |
| `0x95d8c0` | — | — | DATA | No | Yes |
| `0x95d920` | — | — | DATA | No | Yes |
| `0x86c058` | — | — | INDIRECTION | No | Yes |
| `0x89ccc8` | — | — | DATA | No | Yes |
| `0x3eabc4` | stream_back_bytes | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | stream_skip_bytes | — | WRITE | Yes | Yes |
