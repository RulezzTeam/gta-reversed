# Function: `buffered_fullread`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3eb5f8` |
| **Signature** | `ssize_t buffered_fullread(mpg123_handle * fr, uchar * out, ssize_t count)` |
| **Return Type** | `typedef ssize_t __kernel_ssize_t` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 216 |
| **Body Range** | `0x3eb5f8` .. `0x3eb957` |

## Function Metadata

**Comment:**

readers.c:729
DWARF DIE: 1f9d13
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3eb5f8
 * Signature: ssize_t buffered_fullread(mpg123_handle * fr, uchar * out, ssize_t count)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: bc_add @ 0x3e26c4 | (global)
 * CALLEE: fprintf @ 0x31d8a0 | <EXTERNAL>
 * CALLEE: fwrite @ 0x32b650 | <EXTERNAL>
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: ssize_t * | ssize_t
 * TYPE: bufferchain * | bufferchain
 * TYPE: long * | long
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: mpg123_handle * | mpg123_handle
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: buffy * | buffy
 * TYPE: uchar * | uchar
 * TYPE: typedef ssize_t __kernel_ssize_t | typedef ssize_t __kernel_ssize_t
 */

/* WARNING: Removing unreachable block (ram,0x003eb72c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* readers.c:729
   DWARF DIE: 1f9d13
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

ssize_t buffered_fullread(mpg123_handle *fr,uchar *out,ssize_t count)

{
  bool bVar1;
  ssize_t *psVar2;
  ssize_t *psVar3;
  bufferchain *bc;
  long *plVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  mpg123_handle *size;
  mpg123_handle *pmVar8;
  int iVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  buffy *pbVar13;
  size_t sVar14;
  buffy *pbVar15;
  size_t __n;
  size_t sVar16;
  uchar auStack_1068 [4096];
  long local_68;
  
                    /* Unresolved local var: bufferchain * bc@[???]
                       Unresolved local var: ssize_t gotcount@[???] */
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  psVar2 = &(fr->rdat).buffer.size;
  psVar3 = &(fr->rdat).buffer.pos;
  lVar12 = *psVar2;
  lVar10 = *psVar3;
  bc = &(fr->rdat).buffer;
  pmVar8 = fr;
  sVar14 = count;
  if (count <= lVar12 - lVar10) {
LAB_003eb7dc:
                    /* Begin: inline ssize_t bc_give(bufferchain * bc, uchar * out, ssize_t size)
                       Unresolved local var: ssize_t gotcount@[???]
                       Unresolved local var: ssize_t offset@[???]
                       Unresolved local var: buffy * b@[???] */
    if ((long)sVar14 <= lVar12 - lVar10) {
      pbVar15 = bc->first;
      if (pbVar15 != (buffy *)0x0) {
        lVar12 = 0;
        do {
          lVar5 = pbVar15->size + lVar12;
          if (lVar10 < lVar5) {
            if (0 < (long)sVar14) {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: ssize_t loff@[???]
                       Unresolved local var: ssize_t chunk@[???] */
              sVar16 = pbVar15->size - (lVar10 - lVar12);
              __n = sVar16;
              if ((long)sVar14 <= (long)sVar16) {
                __n = sVar14;
              }
              pmVar8 = memcpy(out,pbVar15->data + (lVar10 - lVar12),__n);
              lVar10 = *psVar3 + __n;
              *psVar3 = lVar10;
              if ((long)sVar16 < (long)sVar14) goto LAB_003eb870;
              goto LAB_003eb8cc;
            }
            break;
          }
          pbVar15 = pbVar15->next;
          lVar12 = lVar5;
        } while (pbVar15 != (buffy *)0x0);
      }
      __n = 0;
      goto LAB_003eb8cc;
    }
                    /* Begin: inline ssize_t bc_need_more(bufferchain * bc) */
    *psVar3 = (fr->rdat).buffer.firstpos;
    size = pmVar8;
    if (sVar14 == 0xfffffffffffffff6) goto LAB_003eb8e4;
    goto LAB_003eb8d4;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: uchar[4096] readbuf@[DW_OP_breg31(sp): +24]
                       Unresolved local var: ssize_t need@[???] */
  lVar10 = (count - lVar12) + lVar10;
  plVar4 = &(fr->p).flags;
  do {
    if (lVar10 < 1) goto LAB_003eb7c4;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: ssize_t got@[???]
                       Unresolved local var: int ret@[???] */
    size = (mpg123_handle *)(*(fr->rdat).fullread)(fr,auStack_1068,0x1000);
    if ((long)size < 0) {
      if (((byte)*plVar4 >> 5 & 1) == 0) {
        uVar7 = fprintf(_stderr,
                        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: buffer reading\n"
                        ,0x2e7);
        size = (mpg123_handle *)(ulong)uVar7;
        iVar9 = 1;
        iVar11 = 1;
      }
      else {
        iVar9 = 1;
        iVar11 = 1;
      }
      goto LAB_003eb7bc;
    }
    if (size == (mpg123_handle *)0x0) break;
    uVar7 = bc_add(bc,auStack_1068,(ssize_t)size);
    pmVar8 = (mpg123_handle *)(ulong)uVar7;
    if (uVar7 != 0) {
      if (((byte)*plVar4 >> 5 & 1) == 0) {
        uVar7 = fprintf(_stderr,
                        "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: unable to add to chain, return: %i\n"
                        ,0x2ee,uVar7);
        size = (mpg123_handle *)(ulong)uVar7;
        iVar9 = 1;
        iVar11 = 1;
      }
      else {
        iVar9 = 1;
        iVar11 = 1;
        size = pmVar8;
      }
      goto LAB_003eb7bc;
    }
    lVar10 = lVar10 - (long)size;
    bVar1 = 0xfff < (long)size;
    size = pmVar8;
  } while (bVar1);
  if ((((byte)*plVar4 >> 5 & 1) == 0) && (2 < (fr->p).verbose)) {
    size = (mpg123_handle *)fwrite("Note: Input data end.\n",0x16,1,_stderr);
  }
  iVar9 = 3;
  iVar11 = 3;
LAB_003eb7bc:
  pmVar8 = size;
  if (iVar11 == 3) {
LAB_003eb7c4:
    lVar12 = *psVar2;
    lVar10 = *psVar3;
    sVar14 = lVar12 - lVar10;
    if (count <= lVar12 - lVar10) {
      sVar14 = count;
    }
    goto LAB_003eb7dc;
  }
  if (iVar9 == 0) {
    lVar12 = *psVar2;
    lVar10 = *psVar3;
    goto LAB_003eb7dc;
  }
  goto LAB_003eb8e0;
  while( true ) {
    lVar12 = pbVar15->size + lVar12;
    sVar16 = pbVar13->size - (lVar10 - lVar12);
    if ((long)(sVar14 - __n) <= (long)sVar16) {
      sVar16 = sVar14 - __n;
    }
    pmVar8 = memcpy(out + __n,pbVar13->data + (lVar10 - lVar12),sVar16);
    __n = sVar16 + __n;
    lVar10 = *psVar3 + sVar16;
    *psVar3 = lVar10;
    pbVar15 = pbVar13;
    if ((long)sVar14 <= (long)__n) break;
LAB_003eb870:
    pbVar13 = pbVar15->next;
    if (pbVar13 == (buffy *)0x0) break;
  }
LAB_003eb8cc:
  size = pmVar8;
  if (__n == sVar14) goto LAB_003eb8e4;
LAB_003eb8d4:
  if (((byte)(fr->p).flags >> 5 & 1) == 0) {
    uVar7 = fprintf(_stderr,
                    "[C:/Projects/OSWrapper\\MPG123/mpg123-1.13.3/src/libmpg123/readers.c:%i] error: gotcount != count\n"
                    ,0x300);
    size = (mpg123_handle *)(ulong)uVar7;
  }
LAB_003eb8e0:
  sVar14 = 0xffffffffffffffff;
  pmVar8 = size;
LAB_003eb8e4:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return sVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(pmVar8);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3eb61c` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x3eb620` | **INT_ADD** | `(unique, 0x100003bb, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x3eb620` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x3eb620` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100003bb, 8)` | Type cast without changing bit representation |
| 4 | `0x3eb630` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x3eb630` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000017c, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3eb630` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000243, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3eb634` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3eb634` | **PTRSUB** | `(unique, 0x10000253, 8)` | `(unique, 0x1000018c, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3eb634` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x10000253, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3eb63c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 11 | `0x3eb640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 12 | `0x3eb650` | **INT_SUB** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 13 | `0x3eb658` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x3eb658` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x1000019c, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x3eb65c` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(register, 0x4010, 8), (register, 0x4058, 8)` | Signed integer less-than-or-equal (<=) |
| 16 | `0x3eb65c` | **CBRANCH** | `` | `(ram, 0x3eb7dc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 17 | `0x3eb65c` | **COPY** | `(unique, 0x1000034b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 18 | `0x3eb65c` | **COPY** | `(unique, 0x10000373, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 19 | `0x3eb660` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4010, 8), (register, 0x4048, 8)` | Integer subtraction |
| 20 | `0x3eb674` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer addition |
| 21 | `0x3eb678` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x3eb678` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100001ac, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x3eb67c` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x3eb67c` | **PTRSUB** | `(unique, 0x24100, 8)` | `(unique, 0x100001bc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x3eb680` | **PTRSUB** | `(unique, 0x24100, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x3eb684` | **BRANCH** | `` | `(ram, 0x3eb7b0, 1)` | Unconditional jump to target address |
| 27 | `0x3eb688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 28 | `0x3eb68c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x3eb698` | **CALLIND** | `(unique, 0x100003c3, 8)` | `(register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (...` | Indirect (virtual/computed) function call |
| 30 | `0x3eb698` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x3eb698` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x3eb698` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003c3, 8)` | Type cast without changing bit representation |
| 33 | `0x3eb6a0` | **INT_SLESS** | `(unique, 0x30800, 1)` | `(unique, 0x100003cb, 8), (const, 0x0, 8)` | Signed integer less-than (<) |
| 34 | `0x3eb6a0` | **CBRANCH** | `` | `(ram, 0x3eb6d8, 1), (unique, 0x30800, 1)` | Conditional branch based on boolean condition |
| 35 | `0x3eb6a0` | **CAST** | `(unique, 0x100003cb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 36 | `0x3eb6a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x3eb6a4` | **CBRANCH** | `` | `(ram, 0x3eb6fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x3eb6a4` | **COPY** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 39 | `0x3eb6a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffef98, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x3eb6b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3e26c4, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (uniq...` | Direct function call |
| 41 | `0x3eb6b4` | **INT_ZEXT** | `(unique, 0x100003e3, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x3eb6b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x3eb6b4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x3eb6b4` | **CAST** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 45 | `0x3eb6b4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003e3, 8)` | Type cast without changing bit representation |
| 46 | `0x3eb6bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 47 | `0x3eb6bc` | **CBRANCH** | `` | `(ram, 0x3eb6f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x3eb6c0` | **LOAD** | `(unique, 0x100002e3, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 49 | `0x3eb6c0` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002e3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x3eb6c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000013a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x3eb6c4` | **CBRANCH** | `` | `(ram, 0x3eb75c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x3eb6c4` | **INT_RIGHT** | `(unique, 0x10000139, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 53 | `0x3eb6c4` | **INT_AND** | `(unique, 0x1000013a, 1)` | `(unique, 0x10000139, 1), (const, 0x1, 1)` | Bitwise AND |
| 54 | `0x3eb6c8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 55 | `0x3eb6cc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 56 | `0x3eb6d4` | **BRANCH** | `` | `(ram, 0x3eb7bc, 1)` | Unconditional jump to target address |
| 57 | `0x3eb6d4` | **COPY** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 58 | `0x3eb6d8` | **LOAD** | `(unique, 0x100002eb, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 59 | `0x3eb6d8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002eb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 60 | `0x3eb6dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000013e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 61 | `0x3eb6dc` | **CBRANCH** | `` | `(ram, 0x3eb730, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 62 | `0x3eb6dc` | **INT_RIGHT** | `(unique, 0x1000013d, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 63 | `0x3eb6dc` | **INT_AND** | `(unique, 0x1000013e, 1)` | `(unique, 0x1000013d, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0x3eb6e0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 65 | `0x3eb6e4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 66 | `0x3eb6ec` | **BRANCH** | `` | `(ram, 0x3eb7bc, 1)` | Unconditional jump to target address |
| 67 | `0x3eb6f4` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x100003f3, 8)` | Integer subtraction |
| 68 | `0x3eb6f4` | **CAST** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x3eb6f8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xfff, 8), (unique, 0x100003fb, 8)` | Signed integer less-than (<) |
| 70 | `0x3eb6f8` | **CBRANCH** | `` | `(ram, 0x3eb720, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 71 | `0x3eb6f8` | **COPY** | `(unique, 0x1000033b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 72 | `0x3eb6f8` | **CAST** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x3eb6fc` | **LOAD** | `(unique, 0x100002f3, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 74 | `0x3eb6fc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000333, 8), (unique, 0x1000033b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x3eb6fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x3eb6fc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x3eb6fc` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100002f3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 78 | `0x3eb700` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000142, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 79 | `0x3eb700` | **CBRANCH** | `` | `(ram, 0x3eb710, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 80 | `0x3eb700` | **INT_RIGHT** | `(unique, 0x10000141, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 81 | `0x3eb700` | **INT_AND** | `(unique, 0x10000142, 1)` | `(unique, 0x10000141, 1), (const, 0x1, 1)` | Bitwise AND |
| 82 | `0x3eb704` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 83 | `0x3eb704` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x3eb70c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x2, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 85 | `0x3eb70c` | **CBRANCH** | `` | `(ram, 0x3eb78c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 86 | `0x3eb710` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x3eb710` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 88 | `0x3eb710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x3eb710` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x3eb714` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 91 | `0x3eb71c` | **BRANCH** | `` | `(ram, 0x3eb7bc, 1)` | Unconditional jump to target address |
| 92 | `0x3eb748` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000015c, 8), (con...` | Direct function call |
| 93 | `0x3eb748` | **INT_ZEXT** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 94 | `0x3eb748` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x3eb748` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x3eb748` | **COPY** | `(unique, 0x1000015c, 8)` | `(const, 0x82017f, 8)` | Direct copy/assignment of a value |
| 97 | `0x3eb748` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003d3, 8)` | Type cast without changing bit representation |
| 98 | `0x3eb74c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 99 | `0x3eb750` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 100 | `0x3eb758` | **BRANCH** | `` | `(ram, 0x3eb7bc, 1)` | Unconditional jump to target address |
| 101 | `0x3eb778` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000164, 8), (con...` | Direct function call |
| 102 | `0x3eb778` | **INT_ZEXT** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 103 | `0x3eb778` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x3eb778` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x3eb778` | **COPY** | `(unique, 0x10000164, 8)` | `(const, 0x8201de, 8)` | Direct copy/assignment of a value |
| 106 | `0x3eb778` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100003eb, 8)` | Type cast without changing bit representation |
| 107 | `0x3eb77c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 108 | `0x3eb780` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 109 | `0x3eb788` | **BRANCH** | `` | `(ram, 0x3eb7bc, 1)` | Unconditional jump to target address |
| 110 | `0x3eb7a8` | **CALL** | `(unique, 0x10000403, 8)` | `(ram, 0x32b650, 8), (unique, 0x1000016c, 8), (const, 0x16, 8), (const...` | Direct function call |
| 111 | `0x3eb7a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x3eb7a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x298, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x3eb7a8` | **COPY** | `(unique, 0x1000016c, 8)` | `(const, 0x820251, 8)` | Direct copy/assignment of a value |
| 114 | `0x3eb7a8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000403, 8)` | Type cast without changing bit representation |
| 115 | `0x3eb7ac` | **BRANCH** | `` | `(ram, 0x3eb710, 1)` | Unconditional jump to target address |
| 116 | `0x3eb7b0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000034b, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x3eb7b0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x24100, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x3eb7b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x3eb7b0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x3eb7b4` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Signed integer less-than (<) |
| 121 | `0x3eb7b4` | **CBRANCH** | `` | `(ram, 0x3eb688, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 122 | `0x3eb7bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0x3, 4)` | Integer equality comparison (==) |
| 123 | `0x3eb7bc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000032b, 8), (register, 0x4000, 8), (register, 0x4000, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x3eb7bc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x3eb7bc` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x3eb7bc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x3eb7bc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x3eb7c0` | **CBRANCH** | `` | `(ram, 0x3eb91c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 129 | `0x3eb7c0` | **COPY** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 130 | `0x3eb7c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 131 | `0x3eb7c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000343, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x3eb7c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x3eb7c4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x3eb7c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 135 | `0x3eb7cc` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 136 | `0x3eb7d4` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(register, 0x4010, 8), (register, 0x4050, 8)` | Signed integer less-than-or-equal (<=) |
| 137 | `0x3eb7d4` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 138 | `0x3eb7d4` | **COPY** | `(unique, 0x10000383, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 139 | `0x3eb7d4` | **COPY** | `(unique, 0x1000038b, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 140 | `0x3eb7dc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 141 | `0x3eb7dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000034b, 8), (unique, 0x10000343, 8), (register, 0x4000, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x3eb7dc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x3eb7dc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x3eb7dc` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x10000373, 8), (unique, 0x10000373, 8), (unique, 0x10000383...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x3eb7dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x3eb7dc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x3eb7e4` | **INT_SLESSEQUAL** | `(unique, 0x2200, 1)` | `(unique, 0x1000040b, 8), (register, 0x4048, 8)` | Signed integer less-than-or-equal (<=) |
| 148 | `0x3eb7e4` | **CBRANCH** | `` | `(ram, 0x3eb804, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 149 | `0x3eb7e4` | **CAST** | `(unique, 0x1000040b, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 150 | `0x3eb7ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 151 | `0x3eb7ec` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0xb4d0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x3eb7ec` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(unique, 0x100001ec, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x3eb7ec` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000027b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x3eb7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8)` | Store value to memory address |
| 155 | `0x3eb7f4` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x3eb7f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4098, 8), (const, 0xfffffffffffffff6, 8)` | Integer equality comparison (==) |
| 157 | `0x3eb7fc` | **CBRANCH** | `` | `(ram, 0x3eb8d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x3eb7fc` | **COPY** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 159 | `0x3eb804` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 160 | `0x3eb804` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x3eb808` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x3eb808` | **CBRANCH** | `` | `(ram, 0x3eb8c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x3eb80c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 164 | `0x3eb80c` | **COPY** | `(unique, 0x100003a3, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 165 | `0x3eb810` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x3eb810` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x3eb810` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100003a3, 8), (unique, 0x100003ab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x3eb810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x3eb814` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8)` | Integer addition |
| 170 | `0x3eb81c` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Signed integer less-than (<) |
| 171 | `0x3eb81c` | **CBRANCH** | `` | `(ram, 0x3eb830, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 172 | `0x3eb820` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x3eb820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x3eb828` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 175 | `0x3eb828` | **CBRANCH** | `` | `(ram, 0x3eb810, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 176 | `0x3eb828` | **COPY** | `(unique, 0x100003ab, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 177 | `0x3eb834` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x10000413, 8)` | Signed integer less-than (<) |
| 178 | `0x3eb834` | **CBRANCH** | `` | `(ram, 0x3eb8c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 179 | `0x3eb834` | **CAST** | `(unique, 0x10000413, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 180 | `0x3eb838` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8)` | Integer subtraction |
| 181 | `0x3eb83c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029b, 8)` | Load value from memory address |
| 182 | `0x3eb83c` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x3eb840` | **INT_SUB** | `(register, 0x40b8, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer subtraction |
| 184 | `0x3eb848` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x1000041b, 8), (unique, 0x10000423, 8)` | Signed integer less-than-or-equal (<=) |
| 185 | `0x3eb848` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 186 | `0x3eb848` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000313, 8), (unique, 0x1000031b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x3eb848` | **COPY** | `(unique, 0x10000313, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 188 | `0x3eb848` | **COPY** | `(unique, 0x1000031b, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 189 | `0x3eb848` | **CAST** | `(unique, 0x1000041b, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 190 | `0x3eb848` | **CAST** | `(unique, 0x10000423, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 191 | `0x3eb84c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x3eb858` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (uni...` | Direct function call |
| 193 | `0x3eb858` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x3eb858` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x3eb85c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 196 | `0x3eb864` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer addition |
| 197 | `0x3eb868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 198 | `0x3eb868` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x3eb86c` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000042b, 8), (unique, 0x10000433, 8)` | Signed integer less-than (<) |
| 200 | `0x3eb86c` | **CBRANCH** | `` | `(ram, 0x3eb8cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x3eb86c` | **COPY** | `(unique, 0x10000393, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 202 | `0x3eb86c` | **CAST** | `(unique, 0x1000042b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 203 | `0x3eb86c` | **CAST** | `(unique, 0x10000433, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 204 | `0x3eb870` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x3eb870` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x3eb870` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x3eb870` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000393, 8), (unique, 0x1000039b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x3eb870` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x3b500, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x3eb870` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x3eb870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x3eb870` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x3eb870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x3eb874` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 214 | `0x3eb874` | **CBRANCH** | `` | `(ram, 0x3eb8cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x3eb878` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x3eb878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x3eb880` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b3, 8)` | Load value from memory address |
| 218 | `0x3eb880` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 219 | `0x3eb880` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x3eb880` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x3eb884` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4098, 8), (register, 0x40b0, 8)` | Integer subtraction |
| 222 | `0x3eb888` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x40c0, 8)` | Integer addition |
| 223 | `0x3eb88c` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x24100, 8)` | Integer subtraction |
| 224 | `0x3eb890` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x48700, 8), (register, 0x4040, 8)` | Integer subtraction |
| 225 | `0x3eb898` | **INT_SLESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x1000043b, 8), (unique, 0x10000443, 8)` | Signed integer less-than-or-equal (<=) |
| 226 | `0x3eb898` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 227 | `0x3eb898` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000303, 8), (unique, 0x1000030b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x3eb898` | **COPY** | `(unique, 0x10000303, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 229 | `0x3eb898` | **COPY** | `(unique, 0x1000030b, 8)` | `(register, 0x4060, 8)` | Direct copy/assignment of a value |
| 230 | `0x3eb898` | **CAST** | `(unique, 0x1000043b, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 231 | `0x3eb898` | **CAST** | `(unique, 0x10000443, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 232 | `0x3eb89c` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x3eb8a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x3eb8a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (uniq...` | Direct function call |
| 235 | `0x3eb8a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x3eb8a8` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x3eb8ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 238 | `0x3eb8b0` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x3b500, 8), (register, 0x40b0, 8)` | Integer addition |
| 239 | `0x3eb8b8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4040, 8), (unique, 0x3b500, 8)` | Integer addition |
| 240 | `0x3eb8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 241 | `0x3eb8bc` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x3eb8c0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x1000044b, 8), (unique, 0x10000453, 8)` | Signed integer less-than-or-equal (<=) |
| 243 | `0x3eb8c0` | **CBRANCH** | `` | `(ram, 0x3eb870, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 244 | `0x3eb8c0` | **COPY** | `(unique, 0x1000039b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 245 | `0x3eb8c0` | **CAST** | `(unique, 0x1000044b, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 246 | `0x3eb8c0` | **CAST** | `(unique, 0x10000453, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 247 | `0x3eb8c8` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 248 | `0x3eb8cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 8), (register, 0x4098, 8)` | Integer equality comparison (==) |
| 249 | `0x3eb8cc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x3eb8cc` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x3b500, 8), (register, 0x40b0, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x3eb8cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x3eb8cc` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x3eb8d0` | **CBRANCH** | `` | `(ram, 0x3eb8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x3eb8d0` | **COPY** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 255 | `0x3eb8d4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000363, 8), (unique, 0x1000036b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x3eb8d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x3eb8d4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x3eb8d8` | **LOAD** | `(unique, 0x100002fb, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 259 | `0x3eb8d8` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4000, 8), (const, 0xb578, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x3eb8d8` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000022c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x3eb8d8` | **SUBPIECE** | `(unique, 0x4a300, 1)` | `(unique, 0x100002fb, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 262 | `0x3eb8dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000144, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 263 | `0x3eb8dc` | **CBRANCH** | `` | `(ram, 0x3eb934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 264 | `0x3eb8dc` | **INT_RIGHT** | `(unique, 0x10000143, 1)` | `(unique, 0x4a300, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 265 | `0x3eb8dc` | **INT_AND** | `(unique, 0x10000144, 1)` | `(unique, 0x10000143, 1), (const, 0x1, 1)` | Bitwise AND |
| 266 | `0x3eb8e0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 267 | `0x3eb8e0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x3eb8e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x3eb8e0` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x3eb8e0` | **COPY** | `(unique, 0x1000035b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 271 | `0x3eb8e4` | **INT_ADD** | `(unique, 0x10000463, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 272 | `0x3eb8e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x3eb8e4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x1000035b, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x3eb8e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x3eb8e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x3eb8e4` | **MULTIEQUAL** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x3eb8e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000463, 8)` | Type cast without changing bit representation |
| 278 | `0x3eb8ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 279 | `0x3eb8f0` | **CBRANCH** | `` | `(ram, 0x3eb954, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x3eb8f4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 281 | `0x3eb918` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 282 | `0x3eb918` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |
| 283 | `0x3eb91c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 284 | `0x3eb91c` | **CBRANCH** | `` | `(ram, 0x3eb928, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 285 | `0x3eb928` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 286 | `0x3eb92c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 287 | `0x3eb930` | **BRANCH** | `` | `(ram, 0x3eb7d8, 1)` | Unconditional jump to target address |
| 288 | `0x3eb94c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000174, 8), (con...` | Direct function call |
| 289 | `0x3eb94c` | **INT_ZEXT** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 290 | `0x3eb94c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x3eb94c` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x3eb94c` | **COPY** | `(unique, 0x10000174, 8)` | `(const, 0x820268, 8)` | Direct copy/assignment of a value |
| 293 | `0x3eb94c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000045b, 8)` | Type cast without changing bit representation |
| 294 | `0x3eb950` | **BRANCH** | `` | `(ram, 0x3eb8e0, 1)` | Unconditional jump to target address |
| 295 | `0x3eb954` | **CALL** | `` | `(ram, 0x323d00, 8), (register, 0x4000, 8)` | Direct function call |
| 296 | `0x3eb954` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 297 | `0x3eb954` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x3eb954` | **INDIRECT** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x3eb954` | **COPY** | `(ram, 0xe3e340, 8)` | `(ram, 0xe3e340, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| psVar3 | (unique, 0x24100, 8) | ? | — | 72 | 2083 | 2011 |
| bc | (unique, 0x24100, 8) | ? | — | 539 | 2069 | 1530 |
| plVar4 | (unique, 0x24100, 8) | ? | — | 544 | 2071 | 1527 |
| lVar5 | (unique, 0x24100, 8) | ? | — | 321 | 2110 | 1789 |
| bVar1 | (unique, 0x2800, 1) | ? | — | 615 | 616 | 1 |
| psVar2 | (unique, 0x24100, 8) | ? | — | 70 | 2082 | 2012 |
| iVar9 | (register, 0x4040, 4) | ? | — | 569 | 1616 | 1047 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1616 | 1621 | 5 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1616 | 1620 | 4 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1615 | 1616 | 1 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1616 | 1618 | 2 |
| iVar9 | (register, 0x4040, 4) | ? | — | 1616 | 1617 | 1 |
| lVar10 | (unique, 0x24100, 8) | ? | — | 108 | 1567 | 1459 |
| lVar10 | (unique, 0x24100, 8) | ? | — | 412 | 1437 | 1025 |
| lVar10 | (unique, 0x24100, 8) | ? | — | 498 | 1437 | 939 |
| lVar10 | (register, 0x4040, 8) | ? | — | 172 | 1446 | 1274 |
| lVar10 | (register, 0x4040, 8) | ? | — | 72 | 1446 | 1374 |
| lVar10 | (register, 0x4040, 8) | ? | — | 577 | 1446 | 869 |
| lVar10 | (register, 0x4040, 8) | ? | — | 150 | 1446 | 1296 |
| lVar10 | (register, 0x4040, 8) | ? | — | 442 | 1437 | 995 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 144 | 1567 | 1423 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 612 | 1567 | 955 |
| iVar11 | (register, 0x4048, 4) | ? | — | 562 | 1630 | 1068 |
| iVar11 | (register, 0x4048, 4) | ? | — | 1625 | 1630 | 5 |
| iVar11 | (register, 0x4048, 4) | ? | — | 1626 | 1630 | 4 |
| iVar11 | (register, 0x4048, 4) | ? | — | 1627 | 1630 | 3 |
| iVar11 | (register, 0x4048, 4) | ? | — | 1628 | 1630 | 2 |
| iVar11 | (register, 0x4048, 4) | ? | — | 1629 | 1630 | 1 |
| lVar12 | (unique, 0x24100, 8) | ? | — | 438 | 1576 | 1138 |
| lVar12 | (unique, 0x100003a3, 8) | ? | — | 1577 | 2109 | 532 |
| lVar12 | (unique, 0x100003ab, 8) | ? | — | 1577 | 2110 | 533 |
| lVar12 | (register, 0x4048, 8) | ? | — | 172 | 1479 | 1307 |
| lVar12 | (register, 0x4048, 8) | ? | — | 70 | 1479 | 1409 |
| lVar12 | (register, 0x4048, 8) | ? | — | 575 | 1479 | 904 |
| lVar12 | (register, 0x4048, 8) | ? | — | 148 | 1479 | 1331 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 438 | 1576 | 1138 |
| lVar12 | (register, 0x40c0, 8) | ? | — | 321 | 1577 | 1256 |
| lVar6 | (unique, 0x10000051, 8) | ? | — | 47 | 731 | 684 |
| uVar7 | (register, 0x4000, 4) | ? | — | 702 | 1323 | 621 |
| uVar7 | (register, 0x4000, 4) | ? | — | 539 | 1321 | 782 |
| uVar7 | (register, 0x4000, 4) | ? | — | 595 | 1325 | 730 |
| uVar7 | (register, 0x4000, 4) | ? | — | 309 | 1327 | 1018 |
| size | (unique, 0x1000032b, 8) | ? | — | 1338 | 2094 | 756 |
| size | (unique, 0x10000333, 8) | ? | — | 1339 | 2095 | 756 |
| size | (unique, 0x1000033b, 8) | ? | — | 1339 | 2096 | 757 |
| size | (unique, 0x10000363, 8) | ? | — | 1345 | 2101 | 756 |
| size | (unique, 0x1000036b, 8) | ? | — | 1345 | 2102 | 757 |
| size | (register, 0x4000, 8) | ? | — | 1342 | 2100 | 758 |
| size | (register, 0x4000, 8) | ? | — | 1342 | 1345 | 3 |
| size | (register, 0x4000, 8) | ? | — | 1342 | 2132 | 790 |
| size | (register, 0x4000, 8) | ? | — | 1338 | 2097 | 759 |
| size | (register, 0x4000, 8) | ? | — | 1338 | 2118 | 780 |
| size | (register, 0x4000, 8) | ? | — | 1336 | 1338 | 2 |
| size | (register, 0x4000, 8) | ? | — | 1336 | 1339 | 3 |
| size | (register, 0x4000, 8) | ? | — | 1336 | 2121 | 785 |
| size | (register, 0x4000, 8) | ? | — | 527 | 2120 | 1593 |
| size | (register, 0x4000, 8) | ? | — | 1338 | 2115 | 777 |
| pmVar8 | (unique, 0x10000343, 8) | ? | — | 1340 | 2097 | 757 |
| pmVar8 | (unique, 0x1000034b, 8) | ? | — | 1337 | 2098 | 761 |
| pmVar8 | (unique, 0x1000035b, 8) | ? | — | 1344 | 2100 | 756 |
| pmVar8 | (register, 0x4000, 8) | ? | — | 276 | 1344 | 1068 |
| pmVar8 | (register, 0x4000, 8) | ? | — | 1335 | 2102 | 767 |
| pmVar8 | (register, 0x4000, 8) | ? | — | 1335 | 2101 | 766 |
| pmVar8 | (register, 0x4000, 8) | ? | — | 1334 | 1335 | 1 |
| pmVar8 | (register, 0x4000, 8) | ? | — | 397 | 1335 | 938 |
| pmVar8 | (register, 0x4000, 8) | ? | — | 476 | 1335 | 859 |
| pmVar8 | (register, 0x4000, 8) | ? | — | 1340 | 1343 | 3 |
| pmVar8 | (register, 0x4000, 8) | ? | — | 1337 | 1340 | 3 |
| pmVar8 | (register, 0x4000, 8) | ? | — | 1337 | 2117 | 780 |
| sVar16 | (unique, 0x3b500, 8) | ? | — | 476 | 1036 | 560 |
| sVar16 | (unique, 0x10000303, 8) | ? | — | 1036 | 2089 | 1053 |
| sVar16 | (unique, 0x1000030b, 8) | ? | — | 1036 | 2090 | 1054 |
| sVar16 | (register, 0x4050, 8) | ? | — | 443 | 2129 | 1686 |
| sVar16 | (register, 0x40b8, 8) | ? | — | 370 | 2126 | 1756 |
| pbVar13 | (register, 0x4048, 8) | ? | — | 422 | 2108 | 1686 |
| sVar14 | (unique, 0x10000373, 8) | ? | — | 1548 | 2103 | 555 |
| sVar14 | (unique, 0x10000383, 8) | ? | — | 1548 | 2105 | 557 |
| sVar14 | (unique, 0x1000038b, 8) | ? | — | 1548 | 2106 | 558 |
| sVar14 | (register, 0x4098, 8) | ? | — | 220 | 1550 | 1330 |
| sVar14 | (register, 0x4098, 8) | ? | — | 291 | 1550 | 1259 |
| sVar14 | (register, 0x4098, 8) | ? | — | 197 | 2130 | 1933 |
| local_68 | (register, 0x4048, 8) | ? | — | 48 | 1726 | 1678 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1708 | 1721 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1710 | 1722 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1711 | 1721 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1719 | 1720 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1709 | 1719 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1712 | 1719 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1711 | 1720 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1708 | 1723 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1719 | 1726 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1723 | 1726 | 3 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1713 | 1728 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1713 | 1718 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1714 | 1718 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1714 | 1718 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1718 | 1728 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1715 | 1728 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1725 | 1727 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 213 | 1727 | 1514 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1715 | 1725 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1716 | 1716 | 0 |
| pbVar15 | (unique, 0x10000393, 8) | ? | — | 1552 | 2107 | 555 |
| pbVar15 | (unique, 0x1000039b, 8) | ? | — | 1552 | 2108 | 556 |
| pbVar15 | (register, 0x40a8, 8) | ? | — | 1552 | 2078 | 526 |
| pbVar15 | (register, 0x40a8, 8) | ? | — | 1553 | 2107 | 554 |
| pbVar15 | (register, 0x40a8, 8) | ? | — | 312 | 1553 | 1241 |
| pbVar15 | (register, 0x40a8, 8) | ? | — | 339 | 1553 | 1214 |
| __n | (unique, 0x24100, 8) | ? | — | 482 | 2131 | 1649 |
| __n | (unique, 0x3b500, 8) | ? | — | 397 | 1560 | 1163 |
| __n | (unique, 0x10000313, 8) | ? | — | 1039 | 2091 | 1052 |
| __n | (unique, 0x1000031b, 8) | ? | — | 1039 | 2092 | 1053 |
| __n | (register, 0x40b0, 8) | ? | — | 349 | 1560 | 1211 |
| __n | (register, 0x40b0, 8) | ? | — | 344 | 1560 | 1216 |
| __n | (register, 0x40b0, 8) | ? | — | 434 | 1560 | 1126 |
| fr | (register, 0x4000, 8) | ? | — | 520 | 2098 | 1578 |
| out | (register, 0x4008, 8) | ? | — | 397 | 463 | 66 |
| count | (register, 0x4010, 8) | ? | — | 93 | 2106 | 2013 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| fr | mpg123_handle * | 1 |
| out | uchar * | 1 |
| count | typedef ssize_t __kernel_ssize_t | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| size | mpg123_handle * | (register, 0x4000, 8) |
| size | mpg123_handle * | (register, 0x4000, 8) |
| size | mpg123_handle * | (register, 0x4000, 8) |
| size | mpg123_handle * | (register, 0x4000, 8) |
| size | mpg123_handle * | (register, 0x4000, 8) |
| size | mpg123_handle * | (register, 0x4000, 8) |
| size | mpg123_handle * | (register, 0x4000, 8) |
| size | mpg123_handle * | (register, 0x4000, 8) |
| size | mpg123_handle * | (register, 0x4000, 8) |
| size | mpg123_handle * | (register, 0x4000, 8) |
| pmVar8 | mpg123_handle * | (register, 0x4000, 8) |
| pmVar8 | mpg123_handle * | (register, 0x4000, 8) |
| pmVar8 | mpg123_handle * | (register, 0x4000, 8) |
| pmVar8 | mpg123_handle * | (register, 0x4000, 8) |
| pmVar8 | mpg123_handle * | (register, 0x4000, 8) |
| pmVar8 | mpg123_handle * | (register, 0x4000, 8) |
| pmVar8 | mpg123_handle * | (register, 0x4000, 8) |
| pmVar8 | mpg123_handle * | (register, 0x4000, 8) |
| pmVar8 | mpg123_handle * | (register, 0x4000, 8) |
| fr | mpg123_handle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (register, 0x4040, 4) | 0x3eb7bc | INT_EQUAL@0x3eb91c |
| lVar10 | (register, 0x4040, 8) | 0x3eb7dc | INT_SUB@0x3eb7dc, INT_SLESS@0x3eb81c, INT_SUB@0x3eb838 |
| lVar10 | (register, 0x4040, 8) | 0x3eb870 | INT_SUB@0x3eb88c |
| lVar10 | (register, 0x40b8, 8) | 0x3eb7b0 | INT_SLESS@0x3eb7b4, INT_SUB@0x3eb6f4 |
| iVar11 | (register, 0x4048, 4) | 0x3eb7bc | INT_EQUAL@0x3eb7bc |
| lVar12 | (register, 0x4048, 8) | 0x3eb7dc | INT_SUB@0x3eb7dc |
| lVar12 | (register, 0x40c0, 8) | 0x3eb870 | INT_ADD@0x3eb888 |
| lVar12 | (register, 0x40c0, 8) | 0x3eb810 | INT_ADD@0x3eb814, INT_SUB@0x3eb838, MULTIEQUAL@0x3eb870 |
| size | (register, 0x4000, 8) | 0x3eb8e0 | COPY@0x3eb8e0 |
| size | (register, 0x4000, 8) | 0x3eb8d4 | MULTIEQUAL@0x3eb8e0 |
| size | (register, 0x4000, 8) | 0x3eb7bc | COPY@0x3eb7c0, MULTIEQUAL@0x3eb8e0 |
| size | (register, 0x4000, 8) | 0x3eb710 | MULTIEQUAL@0x3eb7bc |
| size | (register, 0x4000, 8) | 0x3eb6fc | MULTIEQUAL@0x3eb710, MULTIEQUAL@0x3eb710 |
| pmVar8 | (register, 0x4000, 8) | 0x3eb8e4 | CALL@0x3eb954 |
| pmVar8 | (register, 0x4000, 8) | 0x3eb8cc | COPY@0x3eb8d0, MULTIEQUAL@0x3eb8e4 |
| pmVar8 | (register, 0x4000, 8) | 0x3eb7dc | MULTIEQUAL@0x3eb8cc, COPY@0x3eb7fc, MULTIEQUAL@0x3eb8e4 |
| pmVar8 | (register, 0x4000, 8) | 0x3eb870 | MULTIEQUAL@0x3eb8cc |
| pmVar8 | (register, 0x4000, 8) | 0x3eb7c4 | MULTIEQUAL@0x3eb7dc, MULTIEQUAL@0x3eb7dc |
| pmVar8 | (register, 0x4000, 8) | 0x3eb7b0 | MULTIEQUAL@0x3eb7c4 |
| sVar16 | (unique, 0x3b500, 8) | 0x3eb898 | CALL@0x3eb8a8, INT_ADD@0x3eb8b0, INT_ADD@0x3eb8b8 |
| sVar14 | (register, 0x4098, 8) | 0x3eb8e4 | COPY@0x3eb8f4 |
| sVar14 | (register, 0x4098, 8) | 0x3eb7dc | CAST@0x3eb7e4, CAST@0x3eb834, CAST@0x3eb848, COPY@0x3eb848, CAST@0x3eb86c, INT_SUB@0x3e... |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3eb6fc | INDIRECT@0x3eb7a8, MULTIEQUAL@0x3eb710, MULTIEQUAL@0x3eb710 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3eb710 | MULTIEQUAL@0x3eb7bc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3eb7b0 | INDIRECT@0x3eb698, MULTIEQUAL@0x3eb7c4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3eb7bc | MULTIEQUAL@0x3eb7c4, MULTIEQUAL@0x3eb7dc, MULTIEQUAL@0x3eb8e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3eb7c4 | MULTIEQUAL@0x3eb7dc, MULTIEQUAL@0x3eb7dc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3eb7dc | INDIRECT@0x3eb858, MULTIEQUAL@0x3eb8cc, MULTIEQUAL@0x3eb8d4, MULTIEQUAL@0x3eb8e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3eb870 | INDIRECT@0x3eb8a8, MULTIEQUAL@0x3eb8cc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3eb8cc | MULTIEQUAL@0x3eb8d4, MULTIEQUAL@0x3eb8e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3eb8d4 | INDIRECT@0x3eb94c, MULTIEQUAL@0x3eb8e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3eb8e0 | MULTIEQUAL@0x3eb8e4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x3eb8e4 | INT_EQUAL@0x3eb8ec, INDIRECT@0x3eb954 |
| pbVar15 | (register, 0x40a8, 8) | 0x3eb870 | PTRSUB@0x3eb870, PTRSUB@0x3eb878 |
| pbVar15 | (register, 0x40a8, 8) | 0x3eb810 | PTRSUB@0x3eb810, PTRSUB@0x3eb83c, COPY@0x3eb86c, PTRSUB@0x3eb820 |
| __n | (unique, 0x3b500, 8) | 0x3eb848 | CALL@0x3eb858, INT_ADD@0x3eb864, MULTIEQUAL@0x3eb870, MULTIEQUAL@0x3eb8cc |
| __n | (register, 0x40b0, 8) | 0x3eb8cc | INT_EQUAL@0x3eb8cc |
| __n | (register, 0x40b0, 8) | 0x3eb870 | INT_SUB@0x3eb884, PTRADD@0x3eb89c, INT_ADD@0x3eb8b0, MULTIEQUAL@0x3eb8cc |

### SSA Def-Use Graph

Nodes: 118 | Edges: 351

## Decompiler AST

Nodes: 645 | Edges: 644

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3eb5f8 | — |
| block_1 | BlockNode | B1 | 0x3eb660 | — |
| block_2 | BlockNode | B2 | 0x3eb7b0 | — |
| block_3 | BlockNode | B3 | 0x3eb688 | — |
| block_4 | BlockNode | B4 | 0x3eb6d8 | — |
| block_5 | BlockNode | B5 | 0x3eb6e0 | — |
| block_6 | BlockNode | B6 | 0x3eb730 | — |
| block_7 | BlockNode | B7 | 0x3eb6a4 | — |
| block_8 | BlockNode | B8 | 0x3eb6a8 | — |
| block_9 | BlockNode | B9 | 0x3eb6c0 | — |
| block_10 | BlockNode | B10 | 0x3eb75c | — |
| block_11 | BlockNode | B11 | 0x3eb6c8 | — |
| block_12 | BlockNode | B12 | 0x3eb6f0 | — |
| block_13 | BlockNode | B13 | 0x3eb6fc | — |
| block_14 | BlockNode | B14 | 0x3eb704 | — |
| block_15 | BlockNode | B15 | 0x3eb78c | — |
| block_16 | BlockNode | B16 | 0x3eb710 | — |
| block_17 | BlockNode | B17 | 0x3eb7bc | — |
| block_18 | BlockNode | B18 | 0x3eb91c | — |
| block_19 | BlockNode | B19 | 0x3eb928 | — |
| block_20 | BlockNode | B20 | 0x3eb7c4 | — |
| block_21 | BlockNode | B21 | 0x3eb7d4 | — |
| block_22 | BlockNode | B22 | 0x3eb7dc | — |
| block_23 | BlockNode | B23 | 0x3eb804 | — |
| block_24 | BlockNode | B24 | 0x3eb80c | — |
| block_25 | BlockNode | B25 | 0x3eb810 | — |
| block_26 | BlockNode | B26 | 0x3eb830 | — |
| block_27 | BlockNode | B27 | 0x3eb838 | — |
| block_28 | BlockNode | B28 | 0x3eb848 | — |
| block_29 | BlockNode | B29 | 0x3eb848 | — |
| block_30 | BlockNode | B30 | 0x3eb870 | — |
| block_31 | BlockNode | B31 | 0x3eb878 | — |
| block_32 | BlockNode | B32 | 0x3eb898 | — |
| block_33 | BlockNode | B33 | 0x3eb898 | — |
| block_34 | BlockNode | B34 | 0x3eb820 | — |
| block_35 | BlockNode | B35 | 0x3eb8c8 | — |
| block_36 | BlockNode | B36 | 0x3eb8cc | — |
| block_37 | BlockNode | B37 | 0x3eb7e8 | — |
| block_38 | BlockNode | B38 | 0x3eb8d4 | — |
| block_39 | BlockNode | B39 | 0x3eb934 | — |
| block_40 | BlockNode | B40 | 0x3eb8e0 | — |
| block_41 | BlockNode | B41 | 0x3eb8e4 | — |
| block_42 | BlockNode | B42 | 0x3eb954 | — |
| block_43 | BlockNode | B43 | 0x3eb8f4 | — |
| stmt_0 | StmtNode | call | 0x3eb61c | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x3eb620 | 1 |
| expr_3 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x3eb620 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3eb620 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bb, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3eb630 | 4 |
| expr_9 | ExprNode | (unique, 0x1000017c, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3eb630 | 5 |
| expr_11 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000017c, 8), (const, 0x78, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3eb630 | 6 |
| expr_13 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000243, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3eb634 | 7 |
| expr_15 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3eb634 | 8 |
| expr_17 | ExprNode | (unique, 0x10000253, 8) (unique, 0x1000018c, 8), (const, 0x78, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3eb634 | 9 |
| expr_19 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000253, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | load | 0x3eb63c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_22 | StmtNode | load | 0x3eb640 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3eb650 | 12 |
| expr_25 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3eb658 | 13 |
| expr_27 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3eb658 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000019c, 8), (const, 0x78, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3eb65c | 15 |
| expr_31 | ExprNode | (unique, 0x2200, 1) (register, 0x4010, 8), (register, 0x4058, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x3eb65c | 16 |
| expr_33 | ExprNode | None (ram, 0x3eb7dc, 1), (unique, 0x2200, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x3eb65c | 17 |
| expr_35 | ExprNode | (unique, 0x1000034b, 8) (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3eb65c | 18 |
| expr_37 | ExprNode | (unique, 0x10000373, 8) (register, 0x4010, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3eb660 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4010, 8), (register, 0x4048, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3eb674 | 20 |
| expr_41 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x3eb678 | 21 |
| expr_43 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x3eb678 | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001ac, 8), (const, 0x70, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x3eb67c | 23 |
| expr_47 | ExprNode | (unique, 0x100001bc, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x3eb67c | 24 |
| expr_49 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001bc, 8), (const, 0x8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x3eb680 | 25 |
| expr_51 | ExprNode | (unique, 0x24100, 8) (register, 0x4000, 8), (const, 0xb578, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x3eb684 | 26 |
| expr_53 | ExprNode | None (ram, 0x3eb7b0, 1) | — | — |
| stmt_54 | StmtNode | load | 0x3eb688 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x3eb68c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | — | — |
| stmt_58 | StmtNode | call | 0x3eb698 | 29 |
| expr_59 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4040, 8), (register, 0x4000, 8), (unique... | — | — |
| stmt_60 | StmtNode | assignment | 0x3eb698 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x208, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x3eb698 | 31 |
| expr_63 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x208, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x3eb698 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x100003c3, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x3eb6a0 | 33 |
| expr_67 | ExprNode | (unique, 0x30800, 1) (unique, 0x100003cb, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x3eb6a0 | 34 |
| expr_69 | ExprNode | None (ram, 0x3eb6d8, 1), (unique, 0x30800, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x3eb6a0 | 35 |
| expr_71 | ExprNode | (unique, 0x100003cb, 8) (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x3eb6a4 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x3eb6a4 | 37 |
| expr_75 | ExprNode | None (ram, 0x3eb6fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x3eb6a4 | 38 |
| expr_77 | ExprNode | (unique, 0x10000333, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x3eb6a8 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | — | — |
| stmt_80 | StmtNode | call | 0x3eb6b4 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 4) (ram, 0x3e26c4, 8), (unique, 0x24100, 8), (unique, 0x23... | — | — |
| stmt_82 | StmtNode | assignment | 0x3eb6b4 | 41 |
| expr_83 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x3eb6b4 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x21b, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x3eb6b4 | 43 |
| expr_87 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x21b, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x3eb6b4 | 44 |
| expr_89 | ExprNode | (unique, 0x100003db, 8) (register, 0x4000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x3eb6b4 | 45 |
| expr_91 | ExprNode | (register, 0x4000, 8) (unique, 0x100003e3, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x3eb6bc | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x3eb6bc | 47 |
| expr_95 | ExprNode | None (ram, 0x3eb6f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | load | 0x3eb6c0 | 48 |
| expr_97 | ExprNode | (unique, 0x100002e3, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x3eb6c0 | 49 |
| expr_99 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002e3, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x3eb6c4 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000013a, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x3eb6c4 | 51 |
| expr_103 | ExprNode | None (ram, 0x3eb75c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x3eb6c4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000139, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x3eb6c4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000013a, 1) (unique, 0x10000139, 1), (const, 0x1, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x3eb6c8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x3eb6cc | 55 |
| expr_111 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x3eb6d4 | 56 |
| expr_113 | ExprNode | None (ram, 0x3eb7bc, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x3eb6d4 | 57 |
| expr_115 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4000, 8) | — | — |
| stmt_116 | StmtNode | load | 0x3eb6d8 | 58 |
| expr_117 | ExprNode | (unique, 0x100002eb, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x3eb6d8 | 59 |
| expr_119 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002eb, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x3eb6dc | 60 |
| expr_121 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000013e, 1), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x3eb6dc | 61 |
| expr_123 | ExprNode | None (ram, 0x3eb730, 1), (unique, 0x30c00, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x3eb6dc | 62 |
| expr_125 | ExprNode | (unique, 0x1000013d, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x3eb6dc | 63 |
| expr_127 | ExprNode | (unique, 0x1000013e, 1) (unique, 0x1000013d, 1), (const, 0x1, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x3eb6e0 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x3eb6e4 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x3eb6ec | 66 |
| expr_133 | ExprNode | None (ram, 0x3eb7bc, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x3eb6f4 | 67 |
| expr_135 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x100003f3, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x3eb6f4 | 68 |
| expr_137 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x3eb6f8 | 69 |
| expr_139 | ExprNode | (unique, 0x2800, 1) (const, 0xfff, 8), (unique, 0x100003fb, 8) | — | — |
| stmt_140 | StmtNode | branch | 0x3eb6f8 | 70 |
| expr_141 | ExprNode | None (ram, 0x3eb720, 1), (unique, 0x2800, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x3eb6f8 | 71 |
| expr_143 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x3eb6f8 | 72 |
| expr_145 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | load | 0x3eb6fc | 73 |
| expr_147 | ExprNode | (unique, 0x100002f3, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x3eb6fc | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (unique, 0x10000333, 8), (unique, 0x1000033b, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x3eb6fc | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x3eb6fc | 76 |
| expr_153 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x3eb6fc | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100002f3, 8), (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x3eb700 | 78 |
| expr_157 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000142, 1), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | branch | 0x3eb700 | 79 |
| expr_159 | ExprNode | None (ram, 0x3eb710, 1), (unique, 0x30c00, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x3eb700 | 80 |
| expr_161 | ExprNode | (unique, 0x10000141, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x3eb700 | 81 |
| expr_163 | ExprNode | (unique, 0x10000142, 1) (unique, 0x10000141, 1), (const, 0x1, 1) | — | — |
| stmt_164 | StmtNode | load | 0x3eb704 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x3eb704 | 83 |
| expr_167 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x3eb70c | 84 |
| expr_169 | ExprNode | (unique, 0x2200, 1) (const, 0x2, 4), (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x3eb70c | 85 |
| expr_171 | ExprNode | None (ram, 0x3eb78c, 1), (unique, 0x2200, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x3eb710 | 86 |
| expr_173 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_174 | StmtNode | assignment | 0x3eb710 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 4) (const, 0x3, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x3eb710 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_178 | StmtNode | assignment | 0x3eb710 | 89 |
| expr_179 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x3eb714 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 4) (const, 0x3, 4) | — | — |
| stmt_182 | StmtNode | branch | 0x3eb71c | 91 |
| expr_183 | ExprNode | None (ram, 0x3eb7bc, 1) | — | — |
| stmt_184 | StmtNode | call | 0x3eb748 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 4) (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000... | — | — |
| stmt_186 | StmtNode | assignment | 0x3eb748 | 93 |
| expr_187 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x3eb748 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x2be, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x3eb748 | 95 |
| expr_191 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x2be, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x3eb748 | 96 |
| expr_193 | ExprNode | (unique, 0x1000015c, 8) (const, 0x82017f, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x3eb748 | 97 |
| expr_195 | ExprNode | (register, 0x4000, 8) (unique, 0x100003d3, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x3eb74c | 98 |
| expr_197 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x3eb750 | 99 |
| expr_199 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x3eb758 | 100 |
| expr_201 | ExprNode | None (ram, 0x3eb7bc, 1) | — | — |
| stmt_202 | StmtNode | call | 0x3eb778 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000... | — | — |
| stmt_204 | StmtNode | assignment | 0x3eb778 | 102 |
| expr_205 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x3eb778 | 103 |
| expr_207 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x253, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x3eb778 | 104 |
| expr_209 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x253, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x3eb778 | 105 |
| expr_211 | ExprNode | (unique, 0x10000164, 8) (const, 0x8201de, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x3eb778 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 8) (unique, 0x100003eb, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x3eb77c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 4) (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x3eb780 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x3eb788 | 109 |
| expr_219 | ExprNode | None (ram, 0x3eb7bc, 1) | — | — |
| stmt_220 | StmtNode | call | 0x3eb7a8 | 110 |
| expr_221 | ExprNode | (unique, 0x10000403, 8) (ram, 0x32b650, 8), (unique, 0x1000016c, 8), (const, ... | — | — |
| stmt_222 | StmtNode | assignment | 0x3eb7a8 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x298, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x3eb7a8 | 112 |
| expr_225 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x298, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x3eb7a8 | 113 |
| expr_227 | ExprNode | (unique, 0x1000016c, 8) (const, 0x820251, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x3eb7a8 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (unique, 0x10000403, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x3eb7ac | 115 |
| expr_231 | ExprNode | None (ram, 0x3eb710, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x3eb7b0 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (unique, 0x1000034b, 8), (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x3eb7b0 | 117 |
| expr_235 | ExprNode | (register, 0x40b8, 8) (unique, 0x24100, 8), (register, 0x40b8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x3eb7b0 | 118 |
| expr_237 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x3eb7b0 | 119 |
| expr_239 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x3eb7b4 | 120 |
| expr_241 | ExprNode | (unique, 0x2200, 1) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x3eb7b4 | 121 |
| expr_243 | ExprNode | None (ram, 0x3eb688, 1), (unique, 0x2200, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x3eb7bc | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0x3, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x3eb7bc | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (unique, 0x1000032b, 8), (register, 0x4000, 8), (regist... | — | — |
| stmt_248 | StmtNode | assignment | 0x3eb7bc | 124 |
| expr_249 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4), (register... | — | — |
| stmt_250 | StmtNode | assignment | 0x3eb7bc | 125 |
| expr_251 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (register, 0x4048, 4), (register... | — | — |
| stmt_252 | StmtNode | assignment | 0x3eb7bc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x3eb7bc | 127 |
| expr_255 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)... | — | — |
| stmt_256 | StmtNode | branch | 0x3eb7c0 | 128 |
| expr_257 | ExprNode | None (ram, 0x3eb91c, 1), (register, 0x108, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x3eb7c0 | 129 |
| expr_259 | ExprNode | (unique, 0x10000343, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | load | 0x3eb7c4 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x3eb7c4 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (unique, 0x10000343, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x3eb7c4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_266 | StmtNode | assignment | 0x3eb7c4 | 133 |
| expr_267 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_268 | StmtNode | load | 0x3eb7c8 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x3eb7cc | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x3eb7d4 | 136 |
| expr_273 | ExprNode | (unique, 0x3d00, 1) (register, 0x4010, 8), (register, 0x4050, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x3eb7d4 | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x3eb7d4 | 138 |
| expr_277 | ExprNode | (unique, 0x10000383, 8) (register, 0x4050, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x3eb7d4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4010, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x3eb7dc | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x3eb7dc | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (unique, 0x1000034b, 8), (unique, 0x10000343, 8), (regi... | — | — |
| stmt_284 | StmtNode | assignment | 0x3eb7dc | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_286 | StmtNode | assignment | 0x3eb7dc | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_288 | StmtNode | assignment | 0x3eb7dc | 144 |
| expr_289 | ExprNode | (register, 0x4098, 8) (unique, 0x10000373, 8), (unique, 0x10000373, 8), (uniq... | — | — |
| stmt_290 | StmtNode | assignment | 0x3eb7dc | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4048, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_292 | StmtNode | assignment | 0x3eb7dc | 146 |
| expr_293 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)... | — | — |
| stmt_294 | StmtNode | assignment | 0x3eb7e4 | 147 |
| expr_295 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000040b, 8), (register, 0x4048, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x3eb7e4 | 148 |
| expr_297 | ExprNode | None (ram, 0x3eb804, 1), (unique, 0x2200, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x3eb7e4 | 149 |
| expr_299 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4098, 8) | — | — |
| stmt_300 | StmtNode | load | 0x3eb7ec | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x3eb7ec | 151 |
| expr_303 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0xb4d0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x3eb7ec | 152 |
| expr_305 | ExprNode | (unique, 0x1000027b, 8) (unique, 0x100001ec, 8), (const, 0x78, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x3eb7ec | 153 |
| expr_307 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000027b, 8), (const, 0x20, 8) | — | — |
| stmt_308 | StmtNode | store | 0x3eb7f4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x3eb7f4 | 155 |
| expr_311 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0xc0, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x3eb7f8 | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x4098, 8), (const, 0xfffffffffffffff6, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x3eb7fc | 157 |
| expr_315 | ExprNode | None (ram, 0x3eb8d4, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x3eb7fc | 158 |
| expr_317 | ExprNode | (unique, 0x10000363, 8) (register, 0x4000, 8) | — | — |
| stmt_318 | StmtNode | load | 0x3eb804 | 159 |
| expr_319 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x3eb804 | 160 |
| expr_321 | ExprNode | (unique, 0x100001fc, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x3eb808 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x3eb808 | 162 |
| expr_325 | ExprNode | None (ram, 0x3eb8c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x3eb80c | 163 |
| expr_327 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x3eb80c | 164 |
| expr_329 | ExprNode | (unique, 0x100003a3, 8) (register, 0x40c0, 8) | — | — |
| stmt_330 | StmtNode | load | 0x3eb810 | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x3eb810 | 166 |
| expr_333 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x3eb810 | 167 |
| expr_335 | ExprNode | (register, 0x40c0, 8) (unique, 0x100003a3, 8), (unique, 0x100003ab, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x3eb810 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x3eb814 | 169 |
| expr_339 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x40c0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x3eb81c | 170 |
| expr_341 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x3eb81c | 171 |
| expr_343 | ExprNode | None (ram, 0x3eb830, 1), (unique, 0x2800, 1) | — | — |
| stmt_344 | StmtNode | load | 0x3eb820 | 172 |
| expr_345 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x3eb820 | 173 |
| expr_347 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x3eb828 | 174 |
| expr_349 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | branch | 0x3eb828 | 175 |
| expr_351 | ExprNode | None (ram, 0x3eb810, 1), (unique, 0x31400, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x3eb828 | 176 |
| expr_353 | ExprNode | (unique, 0x100003ab, 8) (unique, 0x24100, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x3eb834 | 177 |
| expr_355 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (unique, 0x10000413, 8) | — | — |
| stmt_356 | StmtNode | branch | 0x3eb834 | 178 |
| expr_357 | ExprNode | None (ram, 0x3eb8c8, 1), (unique, 0x2400, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x3eb834 | 179 |
| expr_359 | ExprNode | (unique, 0x10000413, 8) (register, 0x4098, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x3eb838 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x40c0, 8) | — | — |
| stmt_362 | StmtNode | load | 0x3eb83c | 181 |
| expr_363 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000029b, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x3eb83c | 182 |
| expr_365 | ExprNode | (unique, 0x1000029b, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x3eb840 | 183 |
| expr_367 | ExprNode | (register, 0x40b8, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x3eb848 | 184 |
| expr_369 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000041b, 8), (unique, 0x10000423, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x3eb848 | 185 |
| expr_371 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x3eb848 | 186 |
| expr_373 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000313, 8), (unique, 0x1000031b, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x3eb848 | 187 |
| expr_375 | ExprNode | (unique, 0x10000313, 8) (register, 0x40b8, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x3eb848 | 188 |
| expr_377 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4098, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x3eb848 | 189 |
| expr_379 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4098, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x3eb848 | 190 |
| expr_381 | ExprNode | (unique, 0x10000423, 8) (register, 0x40b8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x3eb84c | 191 |
| expr_383 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x... | — | — |
| stmt_384 | StmtNode | call | 0x3eb858 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x2... | — | — |
| stmt_386 | StmtNode | assignment | 0x3eb858 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x18d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x3eb858 | 194 |
| expr_389 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x18d, 4) | — | — |
| stmt_390 | StmtNode | load | 0x3eb85c | 195 |
| expr_391 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x3eb864 | 196 |
| expr_393 | ExprNode | (unique, 0x24100, 8) (register, 0x4040, 8), (unique, 0x3b500, 8) | — | — |
| stmt_394 | StmtNode | store | 0x3eb868 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x3eb868 | 198 |
| expr_397 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (const, 0x1a1, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x3eb86c | 199 |
| expr_399 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000042b, 8), (unique, 0x10000433, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x3eb86c | 200 |
| expr_401 | ExprNode | None (ram, 0x3eb8cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x3eb86c | 201 |
| expr_403 | ExprNode | (unique, 0x10000393, 8) (register, 0x40a8, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x3eb86c | 202 |
| expr_405 | ExprNode | (unique, 0x1000042b, 8) (register, 0x40b8, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x3eb86c | 203 |
| expr_407 | ExprNode | (unique, 0x10000433, 8) (register, 0x4098, 8) | — | — |
| stmt_408 | StmtNode | load | 0x3eb870 | 204 |
| expr_409 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x3eb870 | 205 |
| expr_411 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x3eb870 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (unique, 0x24100, 8), (unique, 0x24100, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x3eb870 | 207 |
| expr_415 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000393, 8), (unique, 0x1000039b, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x3eb870 | 208 |
| expr_417 | ExprNode | (register, 0x40b0, 8) (unique, 0x3b500, 8), (unique, 0x24100, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x3eb870 | 209 |
| expr_419 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x24100, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x3eb870 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_422 | StmtNode | assignment | 0x3eb870 | 211 |
| expr_423 | ExprNode | (ram, 0xe3e340, 8) (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x3eb870 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x18, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x3eb874 | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x3eb874 | 214 |
| expr_429 | ExprNode | None (ram, 0x3eb8cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_430 | StmtNode | load | 0x3eb878 | 215 |
| expr_431 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x3eb878 | 216 |
| expr_433 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x8, 8) | — | — |
| stmt_434 | StmtNode | load | 0x3eb880 | 217 |
| expr_435 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100002b3, 8) | — | — |
| stmt_436 | StmtNode | load | 0x3eb880 | 218 |
| expr_437 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x3eb880 | 219 |
| expr_439 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x3eb880 | 220 |
| expr_441 | ExprNode | (unique, 0x48500, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x3eb884 | 221 |
| expr_443 | ExprNode | (register, 0x4060, 8) (register, 0x4098, 8), (register, 0x40b0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x3eb888 | 222 |
| expr_445 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x40c0, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x3eb88c | 223 |
| expr_447 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x24100, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x3eb890 | 224 |
| expr_449 | ExprNode | (register, 0x4050, 8) (unique, 0x48700, 8), (register, 0x4040, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x3eb898 | 225 |
| expr_451 | ExprNode | (unique, 0x4100, 1) (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | — | — |
| stmt_452 | StmtNode | branch | 0x3eb898 | 226 |
| expr_453 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x3eb898 | 227 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3eb61c | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x3eb620 | (unique, 0x100003bb, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x100003bb, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x3eb620 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x3eb620 | (unique, 0xc200, 8) = cast((unique, 0x100003bb, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bb, 8) | inferred |
| 4 | 0x3eb630 | (unique, 0x1000017c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000017c, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 5 | 0x3eb630 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000017c, 8), (const, 0x78, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000017c, 8), (const, 0x78, 8) | inferred |
| 6 | 0x3eb630 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000243, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x10000243, 8), (const, 0x10, 8) | inferred |
| 7 | 0x3eb634 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 8 | 0x3eb634 | (unique, 0x10000253, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x78, 8)) | (unique, 0x10000253, 8) | (unique, 0x1000018c, 8), (const, 0x78, 8) | inferred |
| 9 | 0x3eb634 | (unique, 0x24100, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x18, 8)) | (unique, 0x24100, 8) | (unique, 0x10000253, 8), (const, 0x18, 8) | inferred |
| 10 | 0x3eb63c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 11 | 0x3eb640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 12 | 0x3eb650 | (register, 0x4058, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4058, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 13 | 0x3eb658 | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 14 | 0x3eb658 | (unique, 0x24100, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x78, 8)) | (unique, 0x24100, 8) | (unique, 0x1000019c, 8), (const, 0x78, 8) | inferred |
| 15 | 0x3eb65c | (unique, 0x2200, 1) = int_slessequal((register, 0x4010, 8), (register, 0x4058, 8)) | (unique, 0x2200, 1) | (register, 0x4010, 8), (register, 0x4058, 8) | inferred |
| 16 | 0x3eb65c | if ((unique, 0x2200, 1)) goto (ram, 0x3eb7dc, 1) |  | (ram, 0x3eb7dc, 1), (unique, 0x2200, 1) | inferred |
| 17 | 0x3eb65c | (unique, 0x1000034b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000034b, 8) | (register, 0x4000, 8) | inferred |
| 18 | 0x3eb65c | (unique, 0x10000373, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000373, 8) | (register, 0x4010, 8) | inferred |
| 19 | 0x3eb660 | (register, 0x4048, 8) = (register, 0x4010, 8) - (register, 0x4048, 8) | (register, 0x4048, 8) | (register, 0x4010, 8), (register, 0x4048, 8) | exact |
| 20 | 0x3eb674 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x4040, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 21 | 0x3eb678 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 22 | 0x3eb678 | (unique, 0x24100, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x70, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ac, 8), (const, 0x70, 8) | inferred |
| 23 | 0x3eb67c | (unique, 0x100001bc, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x100001bc, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 24 | 0x3eb67c | (unique, 0x24100, 8) = ptrsub((unique, 0x100001bc, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x100001bc, 8), (const, 0x8, 8) | inferred |
| 25 | 0x3eb680 | (unique, 0x24100, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x24100, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 26 | 0x3eb684 | branch((ram, 0x3eb7b0, 1)) |  | (ram, 0x3eb7b0, 1) | inferred |
| 27 | 0x3eb688 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 28 | 0x3eb68c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | inferred |
| 29 | 0x3eb698 | (unique, 0x100003c3, 8) = (register, 0x4040, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x1000, 8)) | (unique, 0x100003c3, 8) | (register, 0x4040, 8), (register, 0x4000, 8), (unique, 0x23700, 8),... | inferred |
| 30 | 0x3eb698 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x208, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x208, 4) | inferred |
| 31 | 0x3eb698 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x208, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x208, 4) | inferred |
| 32 | 0x3eb698 | (register, 0x4000, 8) = cast((unique, 0x100003c3, 8)) | (register, 0x4000, 8) | (unique, 0x100003c3, 8) | inferred |
| 33 | 0x3eb6a0 | (unique, 0x30800, 1) = int_sless((unique, 0x100003cb, 8), (const, 0x0, 8)) | (unique, 0x30800, 1) | (unique, 0x100003cb, 8), (const, 0x0, 8) | inferred |
| 34 | 0x3eb6a0 | if ((unique, 0x30800, 1)) goto (ram, 0x3eb6d8, 1) |  | (ram, 0x3eb6d8, 1), (unique, 0x30800, 1) | inferred |
| 35 | 0x3eb6a0 | (unique, 0x100003cb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003cb, 8) | (register, 0x4000, 8) | inferred |
| 36 | 0x3eb6a4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x3eb6a4 | if ((unique, 0x31600, 1)) goto (ram, 0x3eb6fc, 1) |  | (ram, 0x3eb6fc, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x3eb6a4 | (unique, 0x10000333, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x3eb6a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffef98, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffef98, 8) | inferred |
| 40 | 0x3eb6b4 | (register, 0x4000, 4) = (ram, 0x3e26c4, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (unique, 0x100003db, 8)) | (register, 0x4000, 4) | (ram, 0x3e26c4, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (un... | inferred |
| 41 | 0x3eb6b4 | (unique, 0x100003e3, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100003e3, 8) | (register, 0x4000, 4) | inferred |
| 42 | 0x3eb6b4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x21b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x21b, 4) | inferred |
| 43 | 0x3eb6b4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x21b, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x21b, 4) | inferred |
| 44 | 0x3eb6b4 | (unique, 0x100003db, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8) | inferred |
| 45 | 0x3eb6b4 | (register, 0x4000, 8) = cast((unique, 0x100003e3, 8)) | (register, 0x4000, 8) | (unique, 0x100003e3, 8) | inferred |
| 46 | 0x3eb6bc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 47 | 0x3eb6bc | if ((unique, 0x31500, 1)) goto (ram, 0x3eb6f0, 1) |  | (ram, 0x3eb6f0, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x3eb6c0 | (unique, 0x100002e3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002e3, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 49 | 0x3eb6c0 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002e3, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002e3, 8), (const, 0x0, 4) | inferred |
| 50 | 0x3eb6c4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000013a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000013a, 1), (const, 0x0, 1) | inferred |
| 51 | 0x3eb6c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb75c, 1) |  | (ram, 0x3eb75c, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x3eb6c4 | (unique, 0x10000139, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000139, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 53 | 0x3eb6c4 | (unique, 0x1000013a, 1) = int_and((unique, 0x10000139, 1), (const, 0x1, 1)) | (unique, 0x1000013a, 1) | (unique, 0x10000139, 1), (const, 0x1, 1) | inferred |
| 54 | 0x3eb6c8 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 55 | 0x3eb6cc | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 56 | 0x3eb6d4 | branch((ram, 0x3eb7bc, 1)) |  | (ram, 0x3eb7bc, 1) | inferred |
| 57 | 0x3eb6d4 | (unique, 0x1000032b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8) | inferred |
| 58 | 0x3eb6d8 | (unique, 0x100002eb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002eb, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 59 | 0x3eb6d8 | (unique, 0x4a100, 1) = subpiece((unique, 0x100002eb, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002eb, 8), (const, 0x0, 4) | inferred |
| 60 | 0x3eb6dc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000013e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000013e, 1), (const, 0x0, 1) | inferred |
| 61 | 0x3eb6dc | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb730, 1) |  | (ram, 0x3eb730, 1), (unique, 0x30c00, 1) | inferred |
| 62 | 0x3eb6dc | (unique, 0x1000013d, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000013d, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 63 | 0x3eb6dc | (unique, 0x1000013e, 1) = int_and((unique, 0x1000013d, 1), (const, 0x1, 1)) | (unique, 0x1000013e, 1) | (unique, 0x1000013d, 1), (const, 0x1, 1) | inferred |
| 64 | 0x3eb6e0 | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 65 | 0x3eb6e4 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 66 | 0x3eb6ec | branch((ram, 0x3eb7bc, 1)) |  | (ram, 0x3eb7bc, 1) | inferred |
| 67 | 0x3eb6f4 | (register, 0x40b8, 8) = (register, 0x40b8, 8) - (unique, 0x100003f3, 8) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x100003f3, 8) | exact |
| 68 | 0x3eb6f4 | (unique, 0x100003f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x3eb6f8 | (unique, 0x2800, 1) = int_sless((const, 0xfff, 8), (unique, 0x100003fb, 8)) | (unique, 0x2800, 1) | (const, 0xfff, 8), (unique, 0x100003fb, 8) | inferred |
| 70 | 0x3eb6f8 | if ((unique, 0x2800, 1)) goto (ram, 0x3eb720, 1) |  | (ram, 0x3eb720, 1), (unique, 0x2800, 1) | inferred |
| 71 | 0x3eb6f8 | (unique, 0x1000033b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000033b, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x3eb6f8 | (unique, 0x100003fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x3eb6fc | (unique, 0x100002f3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002f3, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 74 | 0x3eb6fc | (register, 0x4000, 8) = phi((unique, 0x10000333, 8), (unique, 0x1000033b, 8)) | (register, 0x4000, 8) | (unique, 0x10000333, 8), (unique, 0x1000033b, 8) | inferred |
| 75 | 0x3eb6fc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 76 | 0x3eb6fc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 77 | 0x3eb6fc | (unique, 0x4a100, 1) = subpiece((unique, 0x100002f3, 8), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100002f3, 8), (const, 0x0, 4) | inferred |
| 78 | 0x3eb700 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000142, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000142, 1), (const, 0x0, 1) | inferred |
| 79 | 0x3eb700 | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb710, 1) |  | (ram, 0x3eb710, 1), (unique, 0x30c00, 1) | inferred |
| 80 | 0x3eb700 | (unique, 0x10000141, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000141, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 81 | 0x3eb700 | (unique, 0x10000142, 1) = int_and((unique, 0x10000141, 1), (const, 0x1, 1)) | (unique, 0x10000142, 1) | (unique, 0x10000141, 1), (const, 0x1, 1) | inferred |
| 82 | 0x3eb704 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 83 | 0x3eb704 | (unique, 0x100001e4, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 84 | 0x3eb70c | (unique, 0x2200, 1) = int_sless((const, 0x2, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (const, 0x2, 4), (unique, 0x48f00, 4) | inferred |
| 85 | 0x3eb70c | if ((unique, 0x2200, 1)) goto (ram, 0x3eb78c, 1) |  | (ram, 0x3eb78c, 1), (unique, 0x2200, 1) | inferred |
| 86 | 0x3eb710 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 87 | 0x3eb710 | (register, 0x4040, 4) = copy((const, 0x3, 4)) | (register, 0x4040, 4) | (const, 0x3, 4) | inferred |
| 88 | 0x3eb710 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 89 | 0x3eb710 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 90 | 0x3eb714 | (register, 0x4048, 4) = copy((const, 0x3, 4)) | (register, 0x4048, 4) | (const, 0x3, 4) | inferred |
| 91 | 0x3eb71c | branch((ram, 0x3eb7bc, 1)) |  | (ram, 0x3eb7bc, 1) | inferred |
| 92 | 0x3eb748 | (register, 0x4000, 4) = (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x1000015c, 8), (const, 0x2e7, 4)) | (register, 0x4000, 4) | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x1000015c, 8), (c... | inferred |
| 93 | 0x3eb748 | (unique, 0x100003d3, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100003d3, 8) | (register, 0x4000, 4) | inferred |
| 94 | 0x3eb748 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2be, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2be, 4) | inferred |
| 95 | 0x3eb748 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x2be, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x2be, 4) | inferred |
| 96 | 0x3eb748 | (unique, 0x1000015c, 8) = copy((const, 0x82017f, 8)) | (unique, 0x1000015c, 8) | (const, 0x82017f, 8) | inferred |
| 97 | 0x3eb748 | (register, 0x4000, 8) = cast((unique, 0x100003d3, 8)) | (register, 0x4000, 8) | (unique, 0x100003d3, 8) | inferred |
| 98 | 0x3eb74c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 99 | 0x3eb750 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 100 | 0x3eb758 | branch((ram, 0x3eb7bc, 1)) |  | (ram, 0x3eb7bc, 1) | inferred |
| 101 | 0x3eb778 | (register, 0x4000, 4) = (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000164, 8), (const, 0x2ee, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000164, 8), (c... | inferred |
| 102 | 0x3eb778 | (unique, 0x100003eb, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100003eb, 8) | (register, 0x4000, 4) | inferred |
| 103 | 0x3eb778 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x253, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x253, 4) | inferred |
| 104 | 0x3eb778 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x253, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x253, 4) | inferred |
| 105 | 0x3eb778 | (unique, 0x10000164, 8) = copy((const, 0x8201de, 8)) | (unique, 0x10000164, 8) | (const, 0x8201de, 8) | inferred |
| 106 | 0x3eb778 | (register, 0x4000, 8) = cast((unique, 0x100003eb, 8)) | (register, 0x4000, 8) | (unique, 0x100003eb, 8) | inferred |
| 107 | 0x3eb77c | (register, 0x4040, 4) = copy((const, 0x1, 4)) | (register, 0x4040, 4) | (const, 0x1, 4) | inferred |
| 108 | 0x3eb780 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 109 | 0x3eb788 | branch((ram, 0x3eb7bc, 1)) |  | (ram, 0x3eb7bc, 1) | inferred |
| 110 | 0x3eb7a8 | (unique, 0x10000403, 8) = (ram, 0x32b650, 8)((unique, 0x1000016c, 8), (const, 0x16, 8), (const, 0x1, 8), (ram, 0xe3e340, 8)) | (unique, 0x10000403, 8) | (ram, 0x32b650, 8), (unique, 0x1000016c, 8), (const, 0x16, 8), (con... | inferred |
| 111 | 0x3eb7a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x298, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x298, 4) | inferred |
| 112 | 0x3eb7a8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x298, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x298, 4) | inferred |
| 113 | 0x3eb7a8 | (unique, 0x1000016c, 8) = copy((const, 0x820251, 8)) | (unique, 0x1000016c, 8) | (const, 0x820251, 8) | inferred |
| 114 | 0x3eb7a8 | (register, 0x4000, 8) = cast((unique, 0x10000403, 8)) | (register, 0x4000, 8) | (unique, 0x10000403, 8) | inferred |
| 115 | 0x3eb7ac | branch((ram, 0x3eb710, 1)) |  | (ram, 0x3eb710, 1) | inferred |
| 116 | 0x3eb7b0 | (register, 0x4000, 8) = phi((unique, 0x1000034b, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000034b, 8), (register, 0x4000, 8) | inferred |
| 117 | 0x3eb7b0 | (register, 0x40b8, 8) = phi((unique, 0x24100, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (unique, 0x24100, 8), (register, 0x40b8, 8) | inferred |
| 118 | 0x3eb7b0 | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 119 | 0x3eb7b0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 120 | 0x3eb7b4 | (unique, 0x2200, 1) = int_sless((register, 0x40b8, 8), (const, 0x1, 8)) | (unique, 0x2200, 1) | (register, 0x40b8, 8), (const, 0x1, 8) | inferred |
| 121 | 0x3eb7b4 | if ((unique, 0x2200, 1)) goto (ram, 0x3eb688, 1) |  | (ram, 0x3eb688, 1), (unique, 0x2200, 1) | inferred |
| 122 | 0x3eb7bc | (register, 0x108, 1) = int_equal((register, 0x4048, 4), (const, 0x3, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0x3, 4) | inferred |
| 123 | 0x3eb7bc | (register, 0x4000, 8) = phi((unique, 0x1000032b, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000032b, 8), (register, 0x4000, 8), (register, 0x4000, ... | inferred |
| 124 | 0x3eb7bc | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4), (register, 0x4040, 4)... | inferred |
| 125 | 0x3eb7bc | (register, 0x4048, 4) = phi((register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (register, 0x4048, 4), (register, 0x4048, 4)... | inferred |
| 126 | 0x3eb7bc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 127 | 0x3eb7bc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 128 | 0x3eb7c0 | if ((register, 0x108, 1)) goto (ram, 0x3eb91c, 1) |  | (ram, 0x3eb91c, 1), (register, 0x108, 1) | inferred |
| 129 | 0x3eb7c0 | (unique, 0x10000343, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x3eb7c4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 131 | 0x3eb7c4 | (register, 0x4000, 8) = phi((unique, 0x10000343, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x10000343, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x3eb7c4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 133 | 0x3eb7c4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 134 | 0x3eb7c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 135 | 0x3eb7cc | (register, 0x4050, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4050, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 136 | 0x3eb7d4 | (unique, 0x3d00, 1) = int_slessequal((register, 0x4010, 8), (register, 0x4050, 8)) | (unique, 0x3d00, 1) | (register, 0x4010, 8), (register, 0x4050, 8) | inferred |
| 137 | 0x3eb7d4 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 138 | 0x3eb7d4 | (unique, 0x10000383, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000383, 8) | (register, 0x4050, 8) | inferred |
| 139 | 0x3eb7d4 | (unique, 0x1000038b, 8) = copy((register, 0x4010, 8)) | (unique, 0x1000038b, 8) | (register, 0x4010, 8) | inferred |
| 140 | 0x3eb7dc | (register, 0x4048, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 141 | 0x3eb7dc | (register, 0x4000, 8) = phi((unique, 0x1000034b, 8), (unique, 0x10000343, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000034b, 8), (unique, 0x10000343, 8), (register, 0x4000... | inferred |
| 142 | 0x3eb7dc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 143 | 0x3eb7dc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)... | inferred |
| 144 | 0x3eb7dc | (register, 0x4098, 8) = phi((unique, 0x10000373, 8), (unique, 0x10000373, 8), (unique, 0x10000383, 8), (unique, 0x1000038b, 8)) | (register, 0x4098, 8) | (unique, 0x10000373, 8), (unique, 0x10000373, 8), (unique, 0x100003... | inferred |
| 145 | 0x3eb7dc | (stack, 0xffffffffffffff98, 8) = phi((register, 0x4048, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4048, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xff... | inferred |
| 146 | 0x3eb7dc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 147 | 0x3eb7e4 | (unique, 0x2200, 1) = int_slessequal((unique, 0x1000040b, 8), (register, 0x4048, 8)) | (unique, 0x2200, 1) | (unique, 0x1000040b, 8), (register, 0x4048, 8) | inferred |
| 148 | 0x3eb7e4 | if ((unique, 0x2200, 1)) goto (ram, 0x3eb804, 1) |  | (ram, 0x3eb804, 1), (unique, 0x2200, 1) | inferred |
| 149 | 0x3eb7e4 | (unique, 0x1000040b, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000040b, 8) | (register, 0x4098, 8) | inferred |
| 150 | 0x3eb7ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 151 | 0x3eb7ec | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4d0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0xb4d0, 8) | inferred |
| 152 | 0x3eb7ec | (unique, 0x1000027b, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x78, 8)) | (unique, 0x1000027b, 8) | (unique, 0x100001ec, 8), (const, 0x78, 8) | inferred |
| 153 | 0x3eb7ec | (unique, 0xe300, 8) = ptrsub((unique, 0x1000027b, 8), (const, 0x20, 8)) | (unique, 0xe300, 8) | (unique, 0x1000027b, 8), (const, 0x20, 8) | inferred |
| 154 | 0x3eb7f4 | *((unique, 0x24100, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4040, 8) | exact |
| 155 | 0x3eb7f4 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0xc0, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0xc0, 4) | inferred |
| 156 | 0x3eb7f8 | (register, 0x108, 1) = int_equal((register, 0x4098, 8), (const, 0xfffffffffffffff6, 8)) | (register, 0x108, 1) | (register, 0x4098, 8), (const, 0xfffffffffffffff6, 8) | inferred |
| 157 | 0x3eb7fc | if ((register, 0x108, 1)) goto (ram, 0x3eb8d4, 1) |  | (ram, 0x3eb8d4, 1), (register, 0x108, 1) | inferred |
| 158 | 0x3eb7fc | (unique, 0x10000363, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000363, 8) | (register, 0x4000, 8) | inferred |
| 159 | 0x3eb804 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 160 | 0x3eb804 | (unique, 0x100001fc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 161 | 0x3eb808 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 162 | 0x3eb808 | if ((unique, 0x31600, 1)) goto (ram, 0x3eb8c8, 1) |  | (ram, 0x3eb8c8, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x3eb80c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 164 | 0x3eb80c | (unique, 0x100003a3, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100003a3, 8) | (register, 0x40c0, 8) | inferred |
| 165 | 0x3eb810 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x3eb810 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 167 | 0x3eb810 | (register, 0x40c0, 8) = phi((unique, 0x100003a3, 8), (unique, 0x100003ab, 8)) | (register, 0x40c0, 8) | (unique, 0x100003a3, 8), (unique, 0x100003ab, 8) | inferred |
| 168 | 0x3eb810 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 169 | 0x3eb814 | (unique, 0x24100, 8) = (register, 0x4048, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x40c0, 8) | exact |
| 170 | 0x3eb81c | (unique, 0x2800, 1) = int_sless((register, 0x4040, 8), (unique, 0x24100, 8)) | (unique, 0x2800, 1) | (register, 0x4040, 8), (unique, 0x24100, 8) | inferred |
| 171 | 0x3eb81c | if ((unique, 0x2800, 1)) goto (ram, 0x3eb830, 1) |  | (ram, 0x3eb830, 1), (unique, 0x2800, 1) | inferred |
| 172 | 0x3eb820 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x3eb820 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 174 | 0x3eb828 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 175 | 0x3eb828 | if ((unique, 0x31400, 1)) goto (ram, 0x3eb810, 1) |  | (ram, 0x3eb810, 1), (unique, 0x31400, 1) | inferred |
| 176 | 0x3eb828 | (unique, 0x100003ab, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100003ab, 8) | (unique, 0x24100, 8) | inferred |
| 177 | 0x3eb834 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x10000413, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x10000413, 8) | inferred |
| 178 | 0x3eb834 | if ((unique, 0x2400, 1)) goto (ram, 0x3eb8c8, 1) |  | (ram, 0x3eb8c8, 1), (unique, 0x2400, 1) | inferred |
| 179 | 0x3eb834 | (unique, 0x10000413, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000413, 8) | (register, 0x4098, 8) | inferred |
| 180 | 0x3eb838 | (register, 0x4040, 8) = (register, 0x4040, 8) - (register, 0x40c0, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x40c0, 8) | exact |
| 181 | 0x3eb83c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000029b, 8) | exact |
| 182 | 0x3eb83c | (unique, 0x1000029b, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 183 | 0x3eb840 | (register, 0x40b8, 8) = (register, 0x4048, 8) - (register, 0x4040, 8) | (register, 0x40b8, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | exact |
| 184 | 0x3eb848 | (unique, 0x4100, 1) = int_slessequal((unique, 0x1000041b, 8), (unique, 0x10000423, 8)) | (unique, 0x4100, 1) | (unique, 0x1000041b, 8), (unique, 0x10000423, 8) | inferred |
| 185 | 0x3eb848 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 186 | 0x3eb848 | (unique, 0x3b500, 8) = phi((unique, 0x10000313, 8), (unique, 0x1000031b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000313, 8), (unique, 0x1000031b, 8) | inferred |
| 187 | 0x3eb848 | (unique, 0x10000313, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000313, 8) | (register, 0x40b8, 8) | inferred |
| 188 | 0x3eb848 | (unique, 0x1000031b, 8) = copy((register, 0x4098, 8)) | (unique, 0x1000031b, 8) | (register, 0x4098, 8) | inferred |
| 189 | 0x3eb848 | (unique, 0x1000041b, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000041b, 8) | (register, 0x4098, 8) | inferred |
| 190 | 0x3eb848 | (unique, 0x10000423, 8) = cast((register, 0x40b8, 8)) | (unique, 0x10000423, 8) | (register, 0x40b8, 8) | inferred |
| 191 | 0x3eb84c | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 192 | 0x3eb858 | (register, 0x4000, 8) = (ram, 0x31bd80, 8)((register, 0x4008, 8), (unique, 0x24100, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x31bd80, 8), (register, 0x4008, 8), (unique, 0x24100, 8), (u... | inferred |
| 193 | 0x3eb858 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x18d, 4) | inferred |
| 194 | 0x3eb858 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x18d, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x18d, 4) | inferred |
| 195 | 0x3eb85c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 196 | 0x3eb864 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x3b500, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 197 | 0x3eb868 | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 198 | 0x3eb868 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1a1, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1a1, 4) | inferred |
| 199 | 0x3eb86c | (unique, 0x2b00, 1) = int_sless((unique, 0x1000042b, 8), (unique, 0x10000433, 8)) | (unique, 0x2b00, 1) | (unique, 0x1000042b, 8), (unique, 0x10000433, 8) | inferred |
| 200 | 0x3eb86c | if ((unique, 0x2b00, 1)) goto (ram, 0x3eb8cc, 1) |  | (ram, 0x3eb8cc, 1), (unique, 0x2b00, 1) | inferred |
| 201 | 0x3eb86c | (unique, 0x10000393, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000393, 8) | (register, 0x40a8, 8) | inferred |
| 202 | 0x3eb86c | (unique, 0x1000042b, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000042b, 8) | (register, 0x40b8, 8) | inferred |
| 203 | 0x3eb86c | (unique, 0x10000433, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000433, 8) | (register, 0x4098, 8) | inferred |
| 204 | 0x3eb870 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x3eb870 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 206 | 0x3eb870 | (register, 0x4040, 8) = phi((unique, 0x24100, 8), (unique, 0x24100, 8)) | (register, 0x4040, 8) | (unique, 0x24100, 8), (unique, 0x24100, 8) | inferred |
| 207 | 0x3eb870 | (register, 0x40a8, 8) = phi((unique, 0x10000393, 8), (unique, 0x1000039b, 8)) | (register, 0x40a8, 8) | (unique, 0x10000393, 8), (unique, 0x1000039b, 8) | inferred |
| 208 | 0x3eb870 | (register, 0x40b0, 8) = phi((unique, 0x3b500, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (unique, 0x3b500, 8), (unique, 0x24100, 8) | inferred |
| 209 | 0x3eb870 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x24100, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x24100, 8) | inferred |
| 210 | 0x3eb870 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 211 | 0x3eb870 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 212 | 0x3eb870 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x18, 8) | inferred |
| 213 | 0x3eb874 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 214 | 0x3eb874 | if ((unique, 0x31600, 1)) goto (ram, 0x3eb8cc, 1) |  | (ram, 0x3eb8cc, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x3eb878 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x3eb878 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 217 | 0x3eb880 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100002b3, 8) | exact |
| 218 | 0x3eb880 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 219 | 0x3eb880 | (unique, 0x100002b3, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 220 | 0x3eb880 | (unique, 0x48500, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 221 | 0x3eb884 | (register, 0x4060, 8) = (register, 0x4098, 8) - (register, 0x40b0, 8) | (register, 0x4060, 8) | (register, 0x4098, 8), (register, 0x40b0, 8) | exact |
| 222 | 0x3eb888 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x40c0, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x40c0, 8) | exact |
| 223 | 0x3eb88c | (register, 0x4040, 8) = (register, 0x4040, 8) - (unique, 0x24100, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x24100, 8) | exact |
| 224 | 0x3eb890 | (register, 0x4050, 8) = (unique, 0x48700, 8) - (register, 0x4040, 8) | (register, 0x4050, 8) | (unique, 0x48700, 8), (register, 0x4040, 8) | exact |
| 225 | 0x3eb898 | (unique, 0x4100, 1) = int_slessequal((unique, 0x1000043b, 8), (unique, 0x10000443, 8)) | (unique, 0x4100, 1) | (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | inferred |
| 226 | 0x3eb898 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 227 | 0x3eb898 | (unique, 0x3b500, 8) = phi((unique, 0x10000303, 8), (unique, 0x1000030b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000303, 8), (unique, 0x1000030b, 8) | inferred |
| 228 | 0x3eb898 | (unique, 0x10000303, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000303, 8) | (register, 0x4050, 8) | inferred |
| 229 | 0x3eb898 | (unique, 0x1000030b, 8) = copy((register, 0x4060, 8)) | (unique, 0x1000030b, 8) | (register, 0x4060, 8) | inferred |
| 230 | 0x3eb898 | (unique, 0x1000043b, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000043b, 8) | (register, 0x4060, 8) | inferred |
| 231 | 0x3eb898 | (unique, 0x10000443, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000443, 8) | (register, 0x4050, 8) | inferred |
| 232 | 0x3eb89c | (unique, 0x24100, 8) = ptradd((register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4008, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 233 | 0x3eb8a0 | (unique, 0x24100, 8) = ptradd((unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x48400, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 234 | 0x3eb8a8 | (register, 0x4000, 8) = (ram, 0x31bd80, 8)((unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x3b500, 8)) | (register, 0x4000, 8) | (ram, 0x31bd80, 8), (unique, 0x24100, 8), (unique, 0x24100, 8), (un... | inferred |
| 235 | 0x3eb8a8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1dc, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1dc, 4) | inferred |
| 236 | 0x3eb8a8 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1dc, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1dc, 4) | inferred |
| 237 | 0x3eb8ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 238 | 0x3eb8b0 | (unique, 0x24100, 8) = (unique, 0x3b500, 8) + (register, 0x40b0, 8) | (unique, 0x24100, 8) | (unique, 0x3b500, 8), (register, 0x40b0, 8) | exact |
| 239 | 0x3eb8b8 | (unique, 0x24100, 8) = (register, 0x4040, 8) + (unique, 0x3b500, 8) | (unique, 0x24100, 8) | (register, 0x4040, 8), (unique, 0x3b500, 8) | exact |
| 240 | 0x3eb8bc | *((unique, 0x24100, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (unique, 0x24100, 8) | exact |
| 241 | 0x3eb8bc | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x1f7, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x1f7, 4) | inferred |
| 242 | 0x3eb8c0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x1000044b, 8), (unique, 0x10000453, 8)) | (unique, 0x2400, 1) | (unique, 0x1000044b, 8), (unique, 0x10000453, 8) | inferred |
| 243 | 0x3eb8c0 | if ((unique, 0x2400, 1)) goto (ram, 0x3eb870, 1) |  | (ram, 0x3eb870, 1), (unique, 0x2400, 1) | inferred |
| 244 | 0x3eb8c0 | (unique, 0x1000039b, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000039b, 8) | (register, 0x4048, 8) | inferred |
| 245 | 0x3eb8c0 | (unique, 0x1000044b, 8) = cast((register, 0x4098, 8)) | (unique, 0x1000044b, 8) | (register, 0x4098, 8) | inferred |
| 246 | 0x3eb8c0 | (unique, 0x10000453, 8) = cast((unique, 0x24100, 8)) | (unique, 0x10000453, 8) | (unique, 0x24100, 8) | inferred |
| 247 | 0x3eb8c8 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 248 | 0x3eb8cc | (register, 0x108, 1) = int_equal((register, 0x40b0, 8), (register, 0x4098, 8)) | (register, 0x108, 1) | (register, 0x40b0, 8), (register, 0x4098, 8) | inferred |
| 249 | 0x3eb8cc | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 250 | 0x3eb8cc | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x3b500, 8), (register, 0x40b0, 8), (unique, 0x24100, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x3b500, 8), (register, 0x40b0, 8),... | inferred |
| 251 | 0x3eb8cc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 252 | 0x3eb8cc | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0... | inferred |
| 253 | 0x3eb8d0 | if ((register, 0x108, 1)) goto (ram, 0x3eb8e4, 1) |  | (ram, 0x3eb8e4, 1), (register, 0x108, 1) | inferred |
| 254 | 0x3eb8d0 | (unique, 0x1000036b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8) | inferred |
| 255 | 0x3eb8d4 | (register, 0x4000, 8) = phi((unique, 0x10000363, 8), (unique, 0x1000036b, 8)) | (register, 0x4000, 8) | (unique, 0x10000363, 8), (unique, 0x1000036b, 8) | inferred |
| 256 | 0x3eb8d4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 257 | 0x3eb8d4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 258 | 0x3eb8d8 | (unique, 0x100002fb, 8) = *((const, 0x1b1, 4)) | (unique, 0x100002fb, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 259 | 0x3eb8d8 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4000, 8), (const, 0xb578, 8)) | (unique, 0x1000022c, 8) | (register, 0x4000, 8), (const, 0xb578, 8) | inferred |
| 260 | 0x3eb8d8 | (unique, 0xe300, 8) = ptrsub((unique, 0x1000022c, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022c, 8), (const, 0x8, 8) | inferred |
| 261 | 0x3eb8d8 | (unique, 0x4a300, 1) = subpiece((unique, 0x100002fb, 8), (const, 0x0, 4)) | (unique, 0x4a300, 1) | (unique, 0x100002fb, 8), (const, 0x0, 4) | inferred |
| 262 | 0x3eb8dc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000144, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000144, 1), (const, 0x0, 1) | inferred |
| 263 | 0x3eb8dc | if ((unique, 0x30c00, 1)) goto (ram, 0x3eb934, 1) |  | (ram, 0x3eb934, 1), (unique, 0x30c00, 1) | inferred |
| 264 | 0x3eb8dc | (unique, 0x10000143, 1) = int_right((unique, 0x4a300, 1), (const, 0x5, 4)) | (unique, 0x10000143, 1) | (unique, 0x4a300, 1), (const, 0x5, 4) | inferred |
| 265 | 0x3eb8dc | (unique, 0x10000144, 1) = int_and((unique, 0x10000143, 1), (const, 0x1, 1)) | (unique, 0x10000144, 1) | (unique, 0x10000143, 1), (const, 0x1, 1) | inferred |
| 266 | 0x3eb8e0 | (register, 0x4098, 8) = copy((const, 0xffffffffffffffff, 8)) | (register, 0x4098, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 267 | 0x3eb8e0 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x3eb8e0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 269 | 0x3eb8e0 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 270 | 0x3eb8e0 | (unique, 0x1000035b, 8) = copy((register, 0x4000, 8)) | (unique, 0x1000035b, 8) | (register, 0x4000, 8) | inferred |
| 271 | 0x3eb8e4 | (unique, 0x10000463, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000463, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 272 | 0x3eb8e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x3eb8e4 | (register, 0x4000, 8) = phi((unique, 0x1000035b, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x1000035b, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 274 | 0x3eb8e4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 275 | 0x3eb8e4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 276 | 0x3eb8e4 | (ram, 0xe3e340, 8) = phi((ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (ram, 0xe3e340, 8), (ram, 0xe3e340, 8) | inferred |
| 277 | 0x3eb8e4 | (unique, 0xc200, 8) = cast((unique, 0x10000463, 8)) | (unique, 0xc200, 8) | (unique, 0x10000463, 8) | inferred |
| 278 | 0x3eb8ec | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 279 | 0x3eb8f0 | if ((register, 0x108, 1)) goto (ram, 0x3eb954, 1) |  | (ram, 0x3eb954, 1), (register, 0x108, 1) | inferred |
| 280 | 0x3eb8f4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 281 | 0x3eb918 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 282 | 0x3eb918 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |
| 283 | 0x3eb91c | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 284 | 0x3eb91c | if ((unique, 0x31500, 1)) goto (ram, 0x3eb928, 1) |  | (ram, 0x3eb928, 1), (unique, 0x31500, 1) | inferred |
| 285 | 0x3eb928 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 286 | 0x3eb92c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 287 | 0x3eb930 | branch((ram, 0x3eb7d8, 1)) |  | (ram, 0x3eb7d8, 1) | inferred |
| 288 | 0x3eb94c | (register, 0x4000, 4) = (ram, 0x31d8a0, 8)((ram, 0xe3e340, 8), (unique, 0x10000174, 8), (const, 0x300, 4)) | (register, 0x4000, 4) | (ram, 0x31d8a0, 8), (ram, 0xe3e340, 8), (unique, 0x10000174, 8), (c... | inferred |
| 289 | 0x3eb94c | (unique, 0x1000045b, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000045b, 8) | (register, 0x4000, 4) | inferred |
| 290 | 0x3eb94c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x135, 4) | inferred |
| 291 | 0x3eb94c | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x135, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x135, 4) | inferred |
| 292 | 0x3eb94c | (unique, 0x10000174, 8) = copy((const, 0x820268, 8)) | (unique, 0x10000174, 8) | (const, 0x820268, 8) | inferred |
| 293 | 0x3eb94c | (register, 0x4000, 8) = cast((unique, 0x1000045b, 8)) | (register, 0x4000, 8) | (unique, 0x1000045b, 8) | inferred |
| 294 | 0x3eb950 | branch((ram, 0x3eb8e0, 1)) |  | (ram, 0x3eb8e0, 1) | inferred |
| 295 | 0x3eb954 | (ram, 0x323d00, 8)((register, 0x4000, 8)) |  | (ram, 0x323d00, 8), (register, 0x4000, 8) | inferred |
| 296 | 0x3eb954 | return  |  | (const, 0x1, 4) | inferred |
| 297 | 0x3eb954 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x114, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x114, 4) | inferred |
| 298 | 0x3eb954 | (ram, 0xe3e340, 8) = indirect((ram, 0xe3e340, 8), (const, 0x114, 4)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8), (const, 0x114, 4) | inferred |
| 299 | 0x3eb954 | (ram, 0xe3e340, 8) = copy((ram, 0xe3e340, 8)) | (ram, 0xe3e340, 8) | (ram, 0xe3e340, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -4216 | local_1078 | undefined8 | local | 0 | 0 | 0 |
| -4208 | local_1070 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 44 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb5f8\n0x3eb65c"]
    BB1["Block 1\n0x3eb660\n0x3eb684"]
    BB2["Block 2\n0x3eb7b0\n0x3eb7b4"]
    BB3["Block 3\n0x3eb688\n0x3eb6a0"]
    BB4["Block 4\n0x3eb6d8\n0x3eb6dc"]
    BB5["Block 5\n0x3eb6e0\n0x3eb6ec"]
    BB6["Block 6\n0x3eb730\n0x3eb758"]
    BB7["Block 7\n0x3eb6a4\n0x3eb6a4"]
    BB8["Block 8\n0x3eb6a8\n0x3eb6bc"]
    BB9["Block 9\n0x3eb6c0\n0x3eb6c4"]
    BB10["Block 10\n0x3eb75c\n0x3eb788"]
    BB11["Block 11\n0x3eb6c8\n0x3eb6d4"]
    BB12["Block 12\n0x3eb6f0\n0x3eb6f8"]
    BB13["Block 13\n0x3eb6fc\n0x3eb700"]
    BB14["Block 14\n0x3eb704\n0x3eb70c"]
    BB15["Block 15\n0x3eb78c\n0x3eb7ac"]
    BB16["Block 16\n0x3eb710\n0x3eb71c"]
    BB17["Block 17\n0x3eb7bc\n0x3eb7c0"]
    BB18["Block 18\n0x3eb91c\n0x3eb91c"]
    BB19["Block 19\n0x3eb928\n0x3eb930"]
    BB20["Block 20\n0x3eb7c4\n0x3eb7d4"]
    BB21["Block 21\n0x3eb7d4\n0x3eb7d4"]
    BB22["Block 22\n0x3eb7dc\n0x3eb7e4"]
    BB23["Block 23\n0x3eb804\n0x3eb808"]
    BB24["Block 24\n0x3eb80c\n0x3eb80c"]
    BB25["Block 25\n0x3eb810\n0x3eb81c"]
    BB26["Block 26\n0x3eb830\n0x3eb834"]
    BB27["Block 27\n0x3eb838\n0x3eb848"]
    BB28["Block 28\n0x3eb848\n0x3eb848"]
    BB29["Block 29\n0x3eb848\n0x3eb86c"]
    BB30["Block 30\n0x3eb870\n0x3eb874"]
    BB31["Block 31\n0x3eb878\n0x3eb898"]
    BB32["Block 32\n0x3eb898\n0x3eb898"]
    BB33["Block 33\n0x3eb898\n0x3eb8c0"]
    BB34["Block 34\n0x3eb820\n0x3eb828"]
    BB35["Block 35\n0x3eb8c8\n0x3eb8c8"]
    BB36["Block 36\n0x3eb8cc\n0x3eb8d0"]
    BB37["Block 37\n0x3eb7e8\n0x3eb7fc"]
    BB38["Block 38\n0x3eb8d4\n0x3eb8dc"]
    BB39["Block 39\n0x3eb934\n0x3eb950"]
    BB40["Block 40\n0x3eb8e0\n0x3eb8e0"]
    BB41["Block 41\n0x3eb8e4\n0x3eb8f0"]
    BB42["Block 42\n0x3eb954\n0x3eb954"]
    BB43["Block 43\n0x3eb8f4\n0x3eb918"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB22
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB20
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB17
    BB6 -->|"fallthrough"| BB17
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB13
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB40
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB35
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB36
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB36
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB30
    BB33 -->|"branch true"| BB36
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB25
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB41
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB41
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3eb5f8 | 0x3eb65c | 0 | 2 |
| 1 | 0x3eb660 | 0x3eb684 | 1 | 1 |
| 2 | 0x3eb7b0 | 0x3eb7b4 | 2 | 2 |
| 3 | 0x3eb688 | 0x3eb6a0 | 1 | 2 |
| 4 | 0x3eb6d8 | 0x3eb6dc | 1 | 2 |
| 5 | 0x3eb6e0 | 0x3eb6ec | 1 | 1 |
| 6 | 0x3eb730 | 0x3eb758 | 1 | 1 |
| 7 | 0x3eb6a4 | 0x3eb6a4 | 1 | 2 |
| 8 | 0x3eb6a8 | 0x3eb6bc | 1 | 2 |
| 9 | 0x3eb6c0 | 0x3eb6c4 | 1 | 2 |
| 10 | 0x3eb75c | 0x3eb788 | 1 | 1 |
| 11 | 0x3eb6c8 | 0x3eb6d4 | 1 | 1 |
| 12 | 0x3eb6f0 | 0x3eb6f8 | 1 | 2 |
| 13 | 0x3eb6fc | 0x3eb700 | 2 | 2 |
| 14 | 0x3eb704 | 0x3eb70c | 1 | 2 |
| 15 | 0x3eb78c | 0x3eb7ac | 1 | 1 |
| 16 | 0x3eb710 | 0x3eb71c | 3 | 1 |
| 17 | 0x3eb7bc | 0x3eb7c0 | 5 | 2 |
| 18 | 0x3eb91c | 0x3eb91c | 1 | 2 |
| 19 | 0x3eb928 | 0x3eb930 | 1 | 1 |
| 20 | 0x3eb7c4 | 0x3eb7d4 | 2 | 2 |
| 21 | 0x3eb7d4 | 0x3eb7d4 | 1 | 1 |
| 22 | 0x3eb7dc | 0x3eb7e4 | 4 | 2 |
| 23 | 0x3eb804 | 0x3eb808 | 1 | 2 |
| 24 | 0x3eb80c | 0x3eb80c | 1 | 1 |
| 25 | 0x3eb810 | 0x3eb81c | 2 | 2 |
| 26 | 0x3eb830 | 0x3eb834 | 1 | 2 |
| 27 | 0x3eb838 | 0x3eb848 | 1 | 2 |
| 28 | 0x3eb848 | 0x3eb848 | 1 | 1 |
| 29 | 0x3eb848 | 0x3eb86c | 2 | 2 |
| 30 | 0x3eb870 | 0x3eb874 | 2 | 2 |
| 31 | 0x3eb878 | 0x3eb898 | 1 | 2 |
| 32 | 0x3eb898 | 0x3eb898 | 1 | 1 |
| 33 | 0x3eb898 | 0x3eb8c0 | 2 | 2 |
| 34 | 0x3eb820 | 0x3eb828 | 1 | 2 |
| 35 | 0x3eb8c8 | 0x3eb8c8 | 3 | 1 |
| 36 | 0x3eb8cc | 0x3eb8d0 | 4 | 2 |
| 37 | 0x3eb7e8 | 0x3eb7fc | 1 | 2 |
| 38 | 0x3eb8d4 | 0x3eb8dc | 2 | 2 |
| 39 | 0x3eb934 | 0x3eb950 | 1 | 1 |
| 40 | 0x3eb8e0 | 0x3eb8e0 | 3 | 1 |
| 41 | 0x3eb8e4 | 0x3eb8f0 | 3 | 2 |
| 42 | 0x3eb954 | 0x3eb954 | 1 | 0 |
| 43 | 0x3eb8f4 | 0x3eb918 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 55 | **Edges:** 83

```mermaid
flowchart TD
    BB0["Block 0\n0x3eb5f8\n0x3eb65f"]
    BB1["Block 1\n0x3eb660\n0x3eb687"]
    BB2["Block 2\n0x3eb688\n0x3eb6a3"]
    BB3["Block 3\n0x3eb6a4\n0x3eb6a7"]
    BB4["Block 4\n0x3eb6a8\n0x3eb6bf"]
    BB5["Block 5\n0x3eb6c0\n0x3eb6c7"]
    BB6["Block 6\n0x3eb6c8\n0x3eb6d3"]
    BB7["Block 7\n0x3eb6d4\n0x3eb6d7"]
    BB8["Block 8\n0x3eb6d8\n0x3eb6df"]
    BB9["Block 9\n0x3eb6e0\n0x3eb6eb"]
    BB10["Block 10\n0x3eb6ec\n0x3eb6ef"]
    BB11["Block 11\n0x3eb6f0\n0x3eb6fb"]
    BB12["Block 12\n0x3eb6fc\n0x3eb703"]
    BB13["Block 13\n0x3eb704\n0x3eb70f"]
    BB14["Block 14\n0x3eb710\n0x3eb71b"]
    BB15["Block 15\n0x3eb71c\n0x3eb71f"]
    BB16["Block 16\n0x3eb720\n0x3eb72b"]
    BB17["Block 17\n0x3eb72c\n0x3eb72f"]
    BB18["Block 18\n0x3eb730\n0x3eb747"]
    BB19["Block 19\n0x3eb748\n0x3eb757"]
    BB20["Block 20\n0x3eb758\n0x3eb75b"]
    BB21["Block 21\n0x3eb75c\n0x3eb777"]
    BB22["Block 22\n0x3eb778\n0x3eb787"]
    BB23["Block 23\n0x3eb788\n0x3eb78b"]
    BB24["Block 24\n0x3eb78c\n0x3eb7af"]
    BB25["Block 25\n0x3eb7b0\n0x3eb7b7"]
    BB26["Block 26\n0x3eb7b8\n0x3eb7bb"]
    BB27["Block 27\n0x3eb7bc\n0x3eb7c3"]
    BB28["Block 28\n0x3eb7c4\n0x3eb7d7"]
    BB29["Block 29\n0x3eb7d8\n0x3eb7db"]
    BB30["Block 30\n0x3eb7dc\n0x3eb7e7"]
    BB31["Block 31\n0x3eb7e8\n0x3eb7ff"]
    BB32["Block 32\n0x3eb800\n0x3eb803"]
    BB33["Block 33\n0x3eb804\n0x3eb80b"]
    BB34["Block 34\n0x3eb80c\n0x3eb80f"]
    BB35["Block 35\n0x3eb810\n0x3eb81f"]
    BB36["Block 36\n0x3eb820\n0x3eb82b"]
    BB37["Block 37\n0x3eb82c\n0x3eb82f"]
    BB38["Block 38\n0x3eb830\n0x3eb837"]
    BB39["Block 39\n0x3eb838\n0x3eb86f"]
    BB40["Block 40\n0x3eb870\n0x3eb877"]
    BB41["Block 41\n0x3eb878\n0x3eb8c3"]
    BB42["Block 42\n0x3eb8c4\n0x3eb8c7"]
    BB43["Block 43\n0x3eb8c8\n0x3eb8cb"]
    BB44["Block 44\n0x3eb8cc\n0x3eb8d3"]
    BB45["Block 45\n0x3eb8d4\n0x3eb8df"]
    BB46["Block 46\n0x3eb8e0\n0x3eb8e3"]
    BB47["Block 47\n0x3eb8e4\n0x3eb8f3"]
    BB48["Block 48\n0x3eb8f4\n0x3eb91b"]
    BB49["Block 49\n0x3eb91c\n0x3eb91f"]
    BB50["Block 50\n0x3eb920\n0x3eb927"]
    BB51["Block 51\n0x3eb928\n0x3eb933"]
    BB52["Block 52\n0x3eb934\n0x3eb94b"]
    BB53["Block 53\n0x3eb94c\n0x3eb953"]
    BB54["Block 54\n0x3eb954\n0x3eb957"]
    BB0 -->|"CONDITIONAL JUMP"| BB30
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB25
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB25
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB27
    BB8 -->|"CONDITIONAL JUMP"| BB18
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB25
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB27
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB24
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB25
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB27
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB27
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB27
    BB24 -->|"UNCONDITIONAL JUMP"| BB14
    BB25 -->|"CONDITIONAL JUMP"| BB2
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"CONDITIONAL JUMP"| BB49
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB45
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB47
    BB33 -->|"CONDITIONAL JUMP"| BB43
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB35
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB43
    BB38 -->|"CONDITIONAL JUMP"| BB43
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB44
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB40
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB44
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB47
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB54
    BB47 -->|"FALL THROUGH"| BB48
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB46
    BB51 -->|"UNCONDITIONAL JUMP"| BB29
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB46
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3eb5f8 | 0x3eb65f | 26 |
| 1 | 0x3eb660 | 0x3eb687 | 10 |
| 2 | 0x3eb688 | 0x3eb6a3 | 7 |
| 3 | 0x3eb6a4 | 0x3eb6a7 | 1 |
| 4 | 0x3eb6a8 | 0x3eb6bf | 6 |
| 5 | 0x3eb6c0 | 0x3eb6c7 | 2 |
| 6 | 0x3eb6c8 | 0x3eb6d3 | 3 |
| 7 | 0x3eb6d4 | 0x3eb6d7 | 1 |
| 8 | 0x3eb6d8 | 0x3eb6df | 2 |
| 9 | 0x3eb6e0 | 0x3eb6eb | 3 |
| 10 | 0x3eb6ec | 0x3eb6ef | 1 |
| 11 | 0x3eb6f0 | 0x3eb6fb | 3 |
| 12 | 0x3eb6fc | 0x3eb703 | 2 |
| 13 | 0x3eb704 | 0x3eb70f | 3 |
| 14 | 0x3eb710 | 0x3eb71b | 3 |
| 15 | 0x3eb71c | 0x3eb71f | 1 |
| 16 | 0x3eb720 | 0x3eb72b | 3 |
| 17 | 0x3eb72c | 0x3eb72f | 1 |
| 18 | 0x3eb730 | 0x3eb747 | 6 |
| 19 | 0x3eb748 | 0x3eb757 | 4 |
| 20 | 0x3eb758 | 0x3eb75b | 1 |
| 21 | 0x3eb75c | 0x3eb777 | 7 |
| 22 | 0x3eb778 | 0x3eb787 | 4 |
| 23 | 0x3eb788 | 0x3eb78b | 1 |
| 24 | 0x3eb78c | 0x3eb7af | 9 |
| 25 | 0x3eb7b0 | 0x3eb7b7 | 2 |
| 26 | 0x3eb7b8 | 0x3eb7bb | 1 |
| 27 | 0x3eb7bc | 0x3eb7c3 | 2 |
| 28 | 0x3eb7c4 | 0x3eb7d7 | 5 |
| 29 | 0x3eb7d8 | 0x3eb7db | 1 |
| 30 | 0x3eb7dc | 0x3eb7e7 | 3 |
| 31 | 0x3eb7e8 | 0x3eb7ff | 6 |
| 32 | 0x3eb800 | 0x3eb803 | 1 |
| 33 | 0x3eb804 | 0x3eb80b | 2 |
| 34 | 0x3eb80c | 0x3eb80f | 1 |
| 35 | 0x3eb810 | 0x3eb81f | 4 |
| 36 | 0x3eb820 | 0x3eb82b | 3 |
| 37 | 0x3eb82c | 0x3eb82f | 1 |
| 38 | 0x3eb830 | 0x3eb837 | 2 |
| 39 | 0x3eb838 | 0x3eb86f | 14 |
| 40 | 0x3eb870 | 0x3eb877 | 2 |
| 41 | 0x3eb878 | 0x3eb8c3 | 19 |
| 42 | 0x3eb8c4 | 0x3eb8c7 | 1 |
| 43 | 0x3eb8c8 | 0x3eb8cb | 1 |
| 44 | 0x3eb8cc | 0x3eb8d3 | 2 |
| 45 | 0x3eb8d4 | 0x3eb8df | 3 |
| 46 | 0x3eb8e0 | 0x3eb8e3 | 1 |
| 47 | 0x3eb8e4 | 0x3eb8f3 | 4 |
| 48 | 0x3eb8f4 | 0x3eb91b | 10 |
| 49 | 0x3eb91c | 0x3eb91f | 1 |
| 50 | 0x3eb920 | 0x3eb927 | 2 |
| 51 | 0x3eb928 | 0x3eb933 | 3 |
| 52 | 0x3eb934 | 0x3eb94b | 6 |
| 53 | 0x3eb94c | 0x3eb953 | 2 |
| 54 | 0x3eb954 | 0x3eb957 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 3 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 7 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 3 | 17 |
| 17 | 18 |
| 18 | 19 |
| 2 | 20 |
| 20 | 21 |
| 0 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 30 | 31 |
| 25 | 34 |
| 23 | 35 |
| 22 | 37 |
| 38 | 39 |
| 41 | 42 |
| 41 | 43 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | fr | mpg123_handle * |
| parameter | out | uchar * |
| parameter | count | typedef ssize_t __kernel_ssize_t |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3e26c4, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x32b650, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31d8a0, 8) |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    buffered_fullread["buffered_fullread"]
    None_callee[""]
    buffered_fullread -->|"call"| None_callee
    None_callee[""]
    buffered_fullread --->|"indirect"| None_callee
    bc_add_callee["bc_add"]
    buffered_fullread -->|"call"| bc_add_callee
    fprintf_callee["fprintf"]
    buffered_fullread -->|"call"| fprintf_callee
    fprintf_callee["fprintf"]
    buffered_fullread -->|"call"| fprintf_callee
    fwrite_callee["fwrite"]
    buffered_fullread -->|"call"| fwrite_callee
    memcpy_callee["memcpy"]
    buffered_fullread -->|"call"| memcpy_callee
    memcpy_callee["memcpy"]
    buffered_fullread -->|"call"| memcpy_callee
    fprintf_callee["fprintf"]
    buffered_fullread -->|"call"| fprintf_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    buffered_fullread -->|"call"| __stack_chk_fail_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x3eb61c` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x3eb698` | Yes | No |  |
| `bc_add` | `—` | `0x3e26c4` | `0x3eb6b4` | No | No |  |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3eb748` | No | Yes | fprintf |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3eb778` | No | Yes | fprintf |
| `fwrite` | `<EXTERNAL>` | `0x32b650` | `0x3eb7a8` | No | Yes | fwrite |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3eb858` | No | Yes | memcpy |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x3eb8a8` | No | Yes | memcpy |
| `fprintf` | `<EXTERNAL>` | `0x31d8a0` | `0x3eb94c` | No | Yes | fprintf |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x3eb954` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x95d8a8` | — | — | DATA | No | Yes |
| `0x95d908` | — | — | DATA | No | Yes |
| `0x86c0c0` | — | — | INDIRECTION | No | Yes |
| `0x89ce78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | buffered_fullread | — | WRITE | Yes | Yes |
