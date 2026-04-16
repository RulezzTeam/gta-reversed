# Function: `jpeg_make_d_derived_tbl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66cc64` |
| **Signature** | `void jpeg_make_d_derived_tbl(j_decompress_ptr cinfo, boolean isDC, int tblno, d_derived_tbl * * pdtbl)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 210 |
| **Body Range** | `0x66cc64` .. `0x66cfab` |

## Function Metadata

**Comment:**

JDHUFF.C:149
DWARF DIE: c83488
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66cc64
 * Signature: void jpeg_make_d_derived_tbl(j_decompress_ptr cinfo, boolean isDC, int tblno, d_derived_tbl * * pdtbl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: JHUFF_TBL * | JHUFF_TBL
 * TYPE: byte[260] | byte[260
 * TYPE: bool | bool
 * TYPE: typedef j_decompress_ptr jpeg_decompress_struct * | typedef j_decompress_ptr jpeg_decompress_struct
 * TYPE: byte | byte
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: d_derived_tbl * * | d_derived_tbl
 * TYPE: UINT8 * | UINT8
 * TYPE: ulong | ulong
 */

/* JDHUFF.C:149
   DWARF DIE: c83488
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_make_d_derived_tbl(j_decompress_ptr cinfo,boolean isDC,int tblno,d_derived_tbl **pdtbl)

{
  bool bVar1;
  JHUFF_TBL **ppJVar2;
  byte bVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  byte *pbVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  d_derived_tbl *pdVar13;
  UINT8 *pUVar14;
  long lVar15;
  JHUFF_TBL *pJVar16;
  uint uVar17;
  int iVar18;
  int local_570 [257];
  byte local_16c [260];
  long local_68;
  
                    /* Unresolved local var: char[257] huffsize@[DW_OP_breg31(sp): +1060]
                       Unresolved local var: uint[257] huffcode@[DW_OP_breg31(sp): +32]
                       Unresolved local var: JHUFF_TBL * htbl@[???]
                       Unresolved local var: d_derived_tbl * dtbl@[???]
                       Unresolved local var: int p@[???]
                       Unresolved local var: int l@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: uint code@[???]
                       Unresolved local var: int si@[???]
                       Unresolved local var: int ctr@[???]
                       Unresolved local var: int lookbits@[???]
                       Unresolved local var: int numsymbols@[???] */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (3 < (uint)tblno) {
    cinfo->err->msg_code = 0x32;
    (cinfo->err->msg_parm).i[0] = tblno;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  ppJVar2 = cinfo->dc_huff_tbl_ptrs;
  if (isDC == '\0') {
    ppJVar2 = cinfo->ac_huff_tbl_ptrs;
  }
  pJVar16 = ppJVar2[tblno];
  if (pJVar16 == (JHUFF_TBL *)0x0) {
    cinfo->err->msg_code = 0x32;
    (cinfo->err->msg_parm).i[0] = tblno;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  pdVar13 = *pdtbl;
  if (pdVar13 == (d_derived_tbl *)0x0) {
    pdVar13 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x598);
    *pdtbl = pdVar13;
  }
  uVar17 = 0;
  lVar15 = 1;
  pdVar13->pub = pJVar16;
  do {
    bVar3 = pJVar16->bits[lVar15];
    if (0x100 < (int)(uVar17 + bVar3)) {
      cinfo->err->msg_code = 8;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    if (bVar3 != 0) {
      memset(local_16c + (int)uVar17,(int)lVar15,(ulong)(bVar3 - 1) + 1);
      uVar17 = uVar17 + bVar3;
    }
    lVar15 = lVar15 + 1;
  } while (lVar15 != 0x11);
  local_16c[(int)uVar17] = 0;
  uVar5 = (uint)local_16c[0];
  uVar6 = (uint)local_16c[0];
  if (uVar6 != 0) {
    iVar18 = 0;
    iVar9 = 0;
    do {
      if (uVar6 == uVar5) {
        piVar7 = local_570 + iVar18;
        pbVar8 = (byte *)(((ulong)local_16c | 1) + (long)iVar18);
        do {
          *piVar7 = iVar9;
          bVar3 = *pbVar8;
          iVar9 = iVar9 + 1;
          iVar18 = iVar18 + 1;
          piVar7 = piVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar6 == bVar3);
      }
      if (1 << (ulong)(uVar6 & 0x1f) <= iVar9) {
        cinfo->err->msg_code = 8;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      uVar5 = (uint)local_16c[iVar18];
      iVar9 = iVar9 << 1;
      uVar6 = uVar6 + 1;
    } while (uVar5 != 0);
  }
  lVar15 = 0;
  lVar10 = 0;
  do {
    if (pJVar16->bits[lVar10 + 1] == '\0') {
      iVar9 = -1;
    }
    else {
      iVar9 = (int)lVar15;
      pdVar13->valoffset[lVar10 + 1] = iVar9 - local_570[iVar9];
      lVar15 = (long)iVar9 + (ulong)pJVar16->bits[lVar10 + 1];
      iVar9 = local_570[lVar15 + -1];
    }
    lVar11 = lVar10 + 1;
    pdVar13->maxcode[lVar10 + 1] = iVar9;
    lVar10 = lVar11;
  } while (lVar11 != 0x10);
  pdVar13->maxcode[0x11] = 0xfffff;
  memset(pdVar13->look_nbits,0,0x400);
  lVar15 = 0;
  lVar10 = 1;
  do {
    if (pJVar16->bits[lVar10] != '\0') {
      uVar6 = 8 - (int)lVar10;
      lVar15 = (long)(int)lVar15;
      iVar9 = 1;
      do {
        lVar11 = (long)(local_570[lVar15] << (ulong)(uVar6 & 0x1f));
        iVar18 = (1 << (ulong)(uVar6 & 0x1f)) + 1;
        do {
          pdVar13->look_nbits[lVar11] = (int)lVar10;
          iVar18 = iVar18 + -1;
          pdVar13->look_sym[lVar11] = pJVar16->huffval[lVar15];
          lVar11 = lVar11 + 1;
        } while (1 < iVar18);
        lVar15 = lVar15 + 1;
        bVar1 = iVar9 < (int)(uint)pJVar16->bits[lVar10];
        iVar9 = iVar9 + 1;
      } while (bVar1);
    }
    lVar10 = lVar10 + 1;
  } while (lVar10 != 9);
  if ((isDC != '\0') && (0 < (int)uVar17)) {
    uVar12 = (ulong)uVar17;
                    /* Begin: lexical_block_0
                       Unresolved local var: int sym@[???] */
    pUVar14 = pJVar16->huffval;
    do {
      if (0xf < *pUVar14) {
        cinfo->err->msg_code = 8;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      uVar12 = uVar12 - 1;
      pUVar14 = pUVar14 + 1;
    } while (uVar12 != 0);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x66cc84` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x66cc8c` | **INT_ADD** | `(unique, 0x10000487, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x66cc8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66cc8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000487, 8)` | Type cast without changing bit representation |
| 4 | `0x66cca0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x1000048f, 4)` | Unsigned integer less-than (<) |
| 5 | `0x66cca0` | **CAST** | `(unique, 0x1000048f, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 6 | `0x66cca4` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 7 | `0x66cca8` | **CBRANCH** | `` | `(ram, 0x66ccd0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x66ccac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011f, 8)` | Load value from memory address |
| 9 | `0x66ccac` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x66ccb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4)` | Store value to memory address |
| 11 | `0x66ccb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66ccbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 13 | `0x66ccbc` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x66ccc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000493, 8), (register, 0x4010, 4)` | Store value to memory address |
| 15 | `0x66ccc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x66ccc0` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x66ccc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8)` | Load value from memory address |
| 18 | `0x66ccc4` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x66ccc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000393, 8)` | Load value from memory address |
| 20 | `0x66ccc8` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66cccc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000049b, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x66cccc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x66cccc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x66cccc` | **CAST** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x66ccd0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x66ccd0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x66ccd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xf8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x66ccd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x66ccd8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x66ccdc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x66ccdc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000043b, 8), (unique, 0x10000443, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x66ccdc` | **COPY** | `(unique, 0x1000043b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x66ccdc` | **COPY** | `(unique, 0x10000443, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x66cce0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x66cce0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x66cce0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x3b500, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x66cce4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x66cce4` | **CBRANCH** | `` | `(ram, 0x66cd0c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x66cce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 40 | `0x66cce8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x66ccf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4)` | Store value to memory address |
| 42 | `0x66ccf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x66ccf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000157, 8)` | Load value from memory address |
| 44 | `0x66ccf8` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x66ccfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8), (register, 0x4010, 4)` | Store value to memory address |
| 46 | `0x66ccfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x66ccfc` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x66cd00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015f, 8)` | Load value from memory address |
| 49 | `0x66cd00` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x66cd04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8)` | Load value from memory address |
| 51 | `0x66cd04` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x66cd08` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100004ab, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x66cd08` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x66cd08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x66cd08` | **CAST** | `(unique, 0x100004ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x66cd0c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 57 | `0x66cd0c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x66cd0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x66cd14` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x66cd14` | **CBRANCH** | `` | `(ram, 0x66cd38, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x66cd18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x66cd18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x66cd28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016f, 8)` | Load value from memory address |
| 64 | `0x66cd28` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x66cd2c` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100004b3, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 66 | `0x66cd2c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x66cd2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x66cd2c` | **CAST** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x66cd34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 8)` | Store value to memory address |
| 70 | `0x66cd38` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x66cd38` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x66cd38` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x66cd38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x66cd3c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 75 | `0x66cd48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8)` | Store value to memory address |
| 76 | `0x66cd48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x90, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x66cd4c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 78 | `0x66cd4c` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x66cd4c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x66cd4c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x66cd4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x66cd4c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x66cd4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000187, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x66cd50` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x40d0, 4)` | Integer addition |
| 85 | `0x66cd50` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 86 | `0x66cd58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x100, 4), (unique, 0x100004bb, 4)` | Signed integer less-than (<) |
| 87 | `0x66cd58` | **CBRANCH** | `` | `(ram, 0x66cd74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 88 | `0x66cd58` | **CAST** | `(unique, 0x100004bb, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 89 | `0x66cd5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000197, 8)` | Load value from memory address |
| 90 | `0x66cd5c` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x66cd64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 92 | `0x66cd64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x66cd68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019f, 8)` | Load value from memory address |
| 94 | `0x66cd68` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x66cd6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003bb, 8)` | Load value from memory address |
| 96 | `0x66cd6c` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x66cd70` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100004bf, 8)` | Indirect (virtual/computed) function call |
| 98 | `0x66cd70` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x66cd70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x66cd70` | **CAST** | `(unique, 0x100004bf, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x66cd74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 102 | `0x66cd74` | **CBRANCH** | `` | `(ram, 0x66cd90, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 103 | `0x66cd74` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x66cd74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x66cd78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer subtraction |
| 106 | `0x66cd78` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 107 | `0x66cd78` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x66cd7c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100004c7, 4)` | Sign-extend integer to a larger bit-width |
| 109 | `0x66cd7c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x66cd7c` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001af, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x66cd7c` | **CAST** | `(unique, 0x100004c7, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 112 | `0x66cd80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 113 | `0x66cd88` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x22800, 8), (unique, 0x10000079, 4), (u...` | Direct function call |
| 114 | `0x66cd88` | **SUBPIECE** | `(unique, 0x10000079, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x66cd88` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x66cd88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x66cd8c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x40d0, 4)` | Integer addition |
| 118 | `0x66cd90` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 119 | `0x66cd90` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x66cd90` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x66cd90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x66cd94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x11, 8)` | Integer inequality comparison (!=) |
| 123 | `0x66cd98` | **CBRANCH** | `` | `(ram, 0x66cd4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 124 | `0x66cd9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x66cda0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100004cb, 4)` | Sign-extend integer to a larger bit-width |
| 126 | `0x66cda0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x66cda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 128 | `0x66cda0` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x66cda0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x66cda0` | **CAST** | `(unique, 0x100004cb, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 131 | `0x66cda4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffe94, 1)` | Zero-extend integer to a larger bit-width |
| 132 | `0x66cda8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 133 | `0x66cda8` | **CBRANCH** | `` | `(ram, 0x66ce24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 134 | `0x66cda8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffe94, 1)` | Zero-extend integer to a larger bit-width |
| 135 | `0x66cdac` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 136 | `0x66cdb0` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 137 | `0x66cdb4` | **INT_OR** | `(register, 0x40e0, 8)` | `(unique, 0x100004cf, 8), (const, 0x1, 8)` | Bitwise OR |
| 138 | `0x66cdb4` | **CAST** | `(unique, 0x100004cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 139 | `0x66cdc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 140 | `0x66cdc0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x66cdc0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x66cdc0` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x66cdc0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x66cdc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x66cdc4` | **CBRANCH** | `` | `(ram, 0x66cdec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 146 | `0x66cdcc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x66cdcc` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa90, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x66cdcc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x100001d7, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x66cdd0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x66cdd0` | **INT_ADD** | `(unique, 0x100004d7, 8)` | `(register, 0x40e0, 8), (unique, 0xb700, 8)` | Integer addition |
| 151 | `0x66cdd0` | **COPY** | `(unique, 0x1000044b, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 152 | `0x66cdd0` | **COPY** | `(unique, 0x1000046b, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 153 | `0x66cdd0` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x100004d7, 8)` | Type cast without changing bit representation |
| 154 | `0x66cdd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40d8, 4)` | Store value to memory address |
| 155 | `0x66cdd4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000044b, 8), (unique, 0x10000453, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x66cdd4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x1000046b, 8), (unique, 0x10000473, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x66cdd4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x66cdd4` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x66cdd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x66cdd4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x66cdd4` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x66cdd8` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 163 | `0x66cdd8` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 164 | `0x66cddc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 165 | `0x66cde0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 166 | `0x66cde4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 167 | `0x66cde4` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 168 | `0x66cde8` | **CBRANCH** | `` | `(ram, 0x66cdd4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x66cde8` | **COPY** | `(unique, 0x10000453, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 170 | `0x66cde8` | **COPY** | `(unique, 0x10000473, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 171 | `0x66cdec` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40b8, 4), (const, 0x1f, 4)` | Bitwise AND |
| 172 | `0x66cdec` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x66cdec` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 174 | `0x66cdec` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x66cdec` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x66cdec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x66cdf4` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x4f200, 4), (register, 0x40d8, 4)` | Signed integer less-than-or-equal (<=) |
| 178 | `0x66cdf4` | **CBRANCH** | `` | `(ram, 0x66ce14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 179 | `0x66cdf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ef, 8)` | Load value from memory address |
| 180 | `0x66cdf8` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x66ce04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 182 | `0x66ce04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x66ce08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f7, 8)` | Load value from memory address |
| 184 | `0x66ce08` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x66ce0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003d3, 8)` | Load value from memory address |
| 186 | `0x66ce0c` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x66ce10` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100004df, 8)` | Indirect (virtual/computed) function call |
| 188 | `0x66ce10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x66ce10` | **CAST** | `(unique, 0x100004df, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 190 | `0x66ce14` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d0, 4)` | Sign-extend integer to a larger bit-width |
| 191 | `0x66ce14` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 192 | `0x66ce14` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 193 | `0x66ce14` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 194 | `0x66ce14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x66ce18` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Left bit shift |
| 196 | `0x66ce1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 197 | `0x66ce20` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 198 | `0x66ce20` | **CBRANCH** | `` | `(ram, 0x66cdc0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 199 | `0x66ce24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x66ce28` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x66ce2c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 202 | `0x66ce34` | **COPY** | `(unique, 0x1000045b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 203 | `0x66ce38` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 204 | `0x66ce38` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000045b, 8), (unique, 0x10000463, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x66ce38` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x66ce38` | **INT_ADD** | `(unique, 0x100001ff, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 207 | `0x66ce38` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x66ce38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000217, 8), (unique, 0x100001ff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x66ce3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 210 | `0x66ce3c` | **CBRANCH** | `` | `(ram, 0x66ce68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 211 | `0x66ce40` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 212 | `0x66ce40` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 213 | `0x66ce40` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 214 | `0x66ce40` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa90, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x66ce40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000022f, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x66ce48` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4050, 4), (unique, 0x49a00, 4)` | Integer subtraction |
| 217 | `0x66ce4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4)` | Store value to memory address |
| 218 | `0x66ce4c` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(register, 0x40a8, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x66ce4c` | **INT_ADD** | `(unique, 0x100003e3, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 220 | `0x66ce4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000024f, 8), (unique, 0x100003e3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x66ce50` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 222 | `0x66ce50` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 223 | `0x66ce50` | **INT_ADD** | `(unique, 0x10000207, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 224 | `0x66ce50` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x66ce50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000025f, 8), (unique, 0x10000207, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x66ce54` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 227 | `0x66ce58` | **INT_ADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4060, 8)` | Integer addition |
| 228 | `0x66ce60` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 229 | `0x66ce60` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa90, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x66ce60` | **INT_ADD** | `(unique, 0x100003f3, 8)` | `(unique, 0x24100, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 231 | `0x66ce60` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000036f, 8), (unique, 0x100003f3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x66ce64` | **BRANCH** | `` | `(ram, 0x66ce6c, 1)` | Unconditional jump to target address |
| 233 | `0x66ce68` | **COPY** | `(register, 0x4060, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 234 | `0x66ce6c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x66ce6c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x49100, 4), (register, 0x4060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x66ce70` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 237 | `0x66ce74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 238 | `0x66ce78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4)` | Store value to memory address |
| 239 | `0x66ce78` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x66ce78` | **INT_ADD** | `(unique, 0x10000403, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 241 | `0x66ce78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000027f, 8), (unique, 0x10000403, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x66ce7c` | **CBRANCH** | `` | `(ram, 0x66ce38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 243 | `0x66ce7c` | **COPY** | `(unique, 0x10000463, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 244 | `0x66ce84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x66ce90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xfffff, 4)` | Store value to memory address |
| 246 | `0x66ce90` | **PTRSUB** | `(unique, 0x10000297, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x66ce90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000297, 8), (const, 0x11, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x66ce94` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 249 | `0x66ce94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x66ce98` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 251 | `0x66cea0` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 252 | `0x66ceac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 253 | `0x66ceac` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x66ceac` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x66ceac` | **PTRSUB** | `(unique, 0x100002bf, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x66ceac` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002bf, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x66ceb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 258 | `0x66ceb0` | **CBRANCH** | `` | `(ram, 0x66cf1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 259 | `0x66ceb4` | **INT_SUB** | `(unique, 0x100000b9, 4)` | `(const, 0x8, 4), (unique, 0x10000113, 4)` | Integer subtraction |
| 260 | `0x66ceb8` | **COPY** | `(register, 0x4070, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 261 | `0x66cec0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x100000b9, 4), (const, 0x1f, 4)` | Bitwise AND |
| 262 | `0x66cec0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 263 | `0x66cec0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 264 | `0x66cec0` | **SUBPIECE** | `(unique, 0x10000113, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 265 | `0x66cec4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 266 | `0x66cec4` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 267 | `0x66cec8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4f200, 4), (const, 0x1, 4)` | Integer addition |
| 268 | `0x66cec8` | **COPY** | `(unique, 0x1000047b, 4)` | `(register, 0x4070, 4)` | Direct copy/assignment of a value |
| 269 | `0x66cecc` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 270 | `0x66cecc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x66cecc` | **MULTIEQUAL** | `(register, 0x4070, 4)` | `(unique, 0x1000047b, 4), (unique, 0x1000047f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x66cecc` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa90, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x66cecc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002d7, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x66ced4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x100000b9, 4), (const, 0x1f, 4)` | Bitwise AND |
| 275 | `0x66ced4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 276 | `0x66ced4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(unique, 0x49a00, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 277 | `0x66ced8` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(register, 0x40c0, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x66ced8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100002f7, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x66cedc` | **INT_SEXT** | `(register, 0x4088, 8)` | `(unique, 0x4f200, 4)` | Sign-extend integer to a larger bit-width |
| 280 | `0x66cee0` | **COPY** | `(unique, 0x10000483, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 281 | `0x66cee4` | **MULTIEQUAL** | `(register, 0x4088, 8)` | `(register, 0x4088, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x66cee4` | **MULTIEQUAL** | `(register, 0x4090, 4)` | `(unique, 0x10000483, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x66cee8` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(register, 0x40a8, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x66cee8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000317, 8), (register, 0x4088, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x66ceec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000113, 4)` | Store value to memory address |
| 286 | `0x66cef0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 287 | `0x66cef4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4090, 4), (const, 0xffffffff, 4)` | Integer addition |
| 288 | `0x66cefc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 289 | `0x66cefc` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(register, 0x40a8, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x66cefc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000032f, 8), (register, 0x4088, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x66cf00` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4088, 8), (const, 0x1, 8)` | Integer addition |
| 292 | `0x66cf04` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Signed integer less-than (<) |
| 293 | `0x66cf04` | **CBRANCH** | `` | `(ram, 0x66cee4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 294 | `0x66cf08` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 295 | `0x66cf08` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x66cf08` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000033f, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x66cf0c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 298 | `0x66cf10` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 299 | `0x66cf14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4070, 4), (const, 0x1, 4)` | Integer addition |
| 300 | `0x66cf18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4070, 4), (unique, 0x100004e7, 4)` | Signed integer less-than (<) |
| 301 | `0x66cf18` | **CBRANCH** | `` | `(ram, 0x66cecc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 302 | `0x66cf18` | **COPY** | `(unique, 0x1000047f, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 303 | `0x66cf18` | **CAST** | `(unique, 0x100004e7, 4)` | `(register, 0x4080, 4)` | Type cast without changing bit representation |
| 304 | `0x66cf1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 305 | `0x66cf1c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x66cf20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x9, 8)` | Integer inequality comparison (!=) |
| 307 | `0x66cf24` | **CBRANCH** | `` | `(ram, 0x66ceac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x66cf2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 309 | `0x66cf2c` | **CBRANCH** | `` | `(ram, 0x66cf74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 310 | `0x66cf34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x100004eb, 4)` | Signed integer less-than (<) |
| 311 | `0x66cf34` | **CBRANCH** | `` | `(ram, 0x66cf74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 312 | `0x66cf34` | **CAST** | `(unique, 0x100004eb, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 313 | `0x66cf38` | **INT_ZEXT** | `(register, 0x40a0, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 314 | `0x66cf3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x66cf44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 316 | `0x66cf44` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x66cf44` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x66cf44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x66cf48` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xf, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 320 | `0x66cf4c` | **CBRANCH** | `` | `(ram, 0x66cf68, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 321 | `0x66cf50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000357, 8)` | Load value from memory address |
| 322 | `0x66cf50` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x66cf58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 324 | `0x66cf58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x66cf5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8)` | Load value from memory address |
| 326 | `0x66cf5c` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x66cf60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000433, 8)` | Load value from memory address |
| 328 | `0x66cf60` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x66cf64` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100004ef, 8)` | Indirect (virtual/computed) function call |
| 330 | `0x66cf64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x66cf64` | **CAST** | `(unique, 0x100004ef, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 332 | `0x66cf68` | **INT_SUB** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer subtraction |
| 333 | `0x66cf68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x66cf6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 335 | `0x66cf70` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 336 | `0x66cf70` | **CBRANCH** | `` | `(ram, 0x66cf44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 337 | `0x66cf74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x66cf78` | **INT_ADD** | `(unique, 0x100004f7, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 339 | `0x66cf78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x66cf78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100004f7, 8)` | Type cast without changing bit representation |
| 341 | `0x66cf80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 342 | `0x66cf84` | **CBRANCH** | `` | `(ram, 0x66cfa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 343 | `0x66cfa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 344 | `0x66cfa8` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 345 | `0x66cfa8` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 346 | `0x66cfa8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x323, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| CBRANCH | Conditional branch based on boolean condition |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar17 | (unique, 0x23d00, 4) | ? | — | 231 | 1861 | 1630 |
| uVar17 | (register, 0x40c8, 4) | ? | — | 176 | 2531 | 2355 |
| uVar17 | (register, 0x40c8, 4) | ? | — | 1859 | 1860 | 1 |
| uVar17 | (register, 0x40c8, 4) | ? | — | 693 | 2537 | 1844 |
| iVar18 | (unique, 0x22f00, 4) | ? | — | 340 | 1874 | 1534 |
| iVar18 | (unique, 0x78c00, 4) | ? | — | 598 | 1925 | 1327 |
| iVar18 | (unique, 0x10000483, 4) | ? | — | 1925 | 2521 | 596 |
| iVar18 | (register, 0x4090, 4) | ? | — | 598 | 1925 | 1327 |
| iVar18 | (register, 0x40d0, 4) | ? | — | 340 | 1872 | 1532 |
| iVar18 | (register, 0x40d0, 4) | ? | — | 302 | 1874 | 1572 |
| iVar18 | (register, 0x40d0, 4) | ? | — | 1870 | 1871 | 1 |
| iVar18 | (register, 0x40d0, 4) | ? | — | 382 | 1874 | 1492 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 238 | 1789 | 1551 |
| lVar15 | (unique, 0x23700, 8) | ? | — | 636 | 1479 | 843 |
| lVar15 | (unique, 0x24100, 8) | ? | — | 455 | 2502 | 2047 |
| lVar15 | (register, 0x4040, 8) | ? | — | 636 | 2507 | 1871 |
| lVar15 | (register, 0x4040, 8) | ? | — | 550 | 1479 | 929 |
| lVar15 | (register, 0x4040, 8) | ? | — | 1478 | 1480 | 2 |
| lVar15 | (register, 0x4040, 8) | ? | — | 1461 | 1480 | 19 |
| lVar15 | (register, 0x4040, 8) | ? | — | 518 | 1480 | 962 |
| lVar15 | (register, 0x4050, 8) | ? | — | 1544 | 1545 | 1 |
| lVar15 | (register, 0x4050, 8) | ? | — | 1522 | 1545 | 23 |
| lVar15 | (register, 0x4050, 8) | ? | — | 404 | 1545 | 1141 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 238 | 2425 | 2187 |
| lVar15 | (register, 0x40b0, 8) | ? | — | 156 | 1789 | 1633 |
| pJVar16 | (register, 0x40c0, 8) | ? | — | 115 | 2481 | 2366 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1986 | 2014 | 28 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1986 | 2014 | 28 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1987 | 2014 | 27 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1987 | 2013 | 26 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1988 | 2013 | 25 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1988 | 2012 | 24 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 2010 | 2012 | 2 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1989 | 2011 | 22 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1989 | 2011 | 22 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1990 | 2011 | 21 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1990 | 2009 | 19 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1995 | 2010 | 15 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 270 | 1995 | 1725 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 65 | 2043 | 1978 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2015 | 2043 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2016 | 2043 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2016 | 2042 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2017 | 2042 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2017 | 2041 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2039 | 2041 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2018 | 2040 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2018 | 2040 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2019 | 2040 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2019 | 2038 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2024 | 2039 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2024 | 2037 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2033 | 2037 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2025 | 2034 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2025 | 2034 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2020 | 2035 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2020 | 2035 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2035 | 2037 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2021 | 2036 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2021 | 2032 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2022 | 2032 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2022 | 2030 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2030 | 2032 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 749 | 2031 | 1282 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 2023 | 2023 | 0 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 656 | 657 | 1 |
| ppJVar2 | (unique, 0x3b500, 8) | ? | — | 1047 | 2416 | 1369 |
| ppJVar2 | (unique, 0x1000043b, 8) | ? | — | 1047 | 2511 | 1464 |
| ppJVar2 | (unique, 0x10000443, 8) | ? | — | 1047 | 2512 | 1465 |
| cinfo | (register, 0x4000, 8) | ? | — | 2411 | 2538 | 127 |
| uVar5 | (register, 0x4040, 4) | ? | — | 288 | 1887 | 1599 |
| uVar5 | (register, 0x4040, 4) | ? | — | 270 | 1887 | 1617 |
| uVar5 | (register, 0x4040, 4) | ? | — | 387 | 1887 | 1500 |
| uVar6 | (unique, 0x22f00, 4) | ? | — | 393 | 1882 | 1489 |
| uVar6 | (unique, 0x100000b9, 4) | ? | — | 543 | 571 | 28 |
| uVar6 | (register, 0x4040, 4) | ? | — | 271 | 1882 | 1611 |
| uVar6 | (register, 0x40b8, 4) | ? | — | 288 | 1882 | 1594 |
| bVar3 | (unique, 0x49f00, 1) | ? | — | 328 | 1521 | 1193 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 171 | 1818 | 1647 |
| tblno | (register, 0x4010, 4) | ? | — | 77 | 2523 | 2446 |
| isDC | (register, 0x4008, 1) | ? | — | 101 | 679 | 578 |
| lVar4 | (unique, 0x10000051, 8) | ? | — | 47 | 827 | 780 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 333 | 1878 | 1545 |
| iVar9 | (unique, 0x49100, 4) | ? | — | 468 | 1897 | 1429 |
| iVar9 | (unique, 0x4fd00, 4) | ? | — | 388 | 1876 | 1488 |
| iVar9 | (unique, 0x1000047b, 4) | ? | — | 1915 | 2519 | 604 |
| iVar9 | (unique, 0x1000047f, 4) | ? | — | 1915 | 2520 | 605 |
| iVar9 | (register, 0x4050, 4) | ? | — | 427 | 1522 | 1095 |
| iVar9 | (register, 0x4060, 4) | ? | — | 497 | 1897 | 1400 |
| iVar9 | (register, 0x4060, 4) | ? | — | 1897 | 1898 | 1 |
| iVar9 | (register, 0x4070, 4) | ? | — | 652 | 1915 | 1263 |
| iVar9 | (register, 0x40d8, 4) | ? | — | 325 | 1878 | 1553 |
| iVar9 | (register, 0x40d8, 4) | ? | — | 367 | 1877 | 1510 |
| iVar9 | (register, 0x40d8, 4) | ? | — | 1876 | 1878 | 2 |
| iVar9 | (register, 0x40d8, 4) | ? | — | 1875 | 1876 | 1 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 661 | 1538 | 877 |
| lVar10 | (unique, 0x1000045b, 8) | ? | — | 1486 | 2515 | 1029 |
| lVar10 | (unique, 0x10000463, 8) | ? | — | 1486 | 2516 | 1030 |
| lVar10 | (register, 0x4040, 8) | ? | — | 482 | 2504 | 2022 |
| lVar10 | (register, 0x4050, 8) | ? | — | 661 | 2480 | 1819 |
| lVar10 | (register, 0x4050, 8) | ? | — | 526 | 1538 | 1012 |
| pdtbl | (register, 0x4018, 8) | ? | — | 136 | 153 | 17 |
| piVar7 | (unique, 0x1000044b, 8) | ? | — | 1485 | 2513 | 1028 |
| piVar7 | (unique, 0x10000453, 8) | ? | — | 1485 | 2514 | 1029 |
| piVar7 | (register, 0x4040, 8) | ? | — | 325 | 2436 | 2111 |
| pbVar8 | (unique, 0x1000046b, 8) | ? | — | 1512 | 2517 | 1005 |
| pbVar8 | (unique, 0x10000473, 8) | ? | — | 1512 | 2518 | 1006 |
| pbVar8 | (register, 0x4048, 8) | ? | — | 327 | 1512 | 1185 |
| pdVar13 | (register, 0x4000, 8) | ? | — | 150 | 1785 | 1635 |
| pdVar13 | (register, 0x40a8, 8) | ? | — | 1785 | 2477 | 692 |
| pdVar13 | (register, 0x40a8, 8) | ? | — | 136 | 1785 | 1649 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 1784 | 2481 | 697 |
| pUVar14 | (unique, 0x23700, 8) | ? | — | 733 | 1784 | 1051 |
| pUVar14 | (register, 0x40a8, 8) | ? | — | 703 | 1784 | 1081 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 482 | 2516 | 2034 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 619 | 1726 | 1107 |
| lVar11 | (register, 0x4088, 8) | ? | — | 619 | 2508 | 1889 |
| lVar11 | (register, 0x4088, 8) | ? | — | 582 | 1726 | 1144 |
| uVar12 | (register, 0x40a0, 8) | ? | — | 729 | 1775 | 1046 |
| uVar12 | (register, 0x40a0, 8) | ? | — | 693 | 1775 | 1082 |
| uVar12 | (register, 0x40a0, 8) | ? | — | 729 | 1775 | 1046 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_decompress_ptr jpeg_decompress_struct * | 1 |
| tblno | int | 1 |
| isDC | typedef boolean uchar | 1 |
| pdtbl | d_derived_tbl * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar17 | (register, 0x40c8, 4) | 0x66cd4c | INT_ADD@0x66cd50, CAST@0x66cd7c, INT_ADD@0x66cd8c, MULTIEQUAL@0x66cd90 |
| uVar17 | (register, 0x40c8, 4) | 0x66cd90 | MULTIEQUAL@0x66cd4c, CAST@0x66cda0, CAST@0x66cf34, INT_ZEXT@0x66cf38 |
| iVar18 | (register, 0x4090, 4) | 0x66cee4 | INT_ADD@0x66cef4 |
| iVar18 | (register, 0x40d0, 4) | 0x66cdd4 | INT_ADD@0x66cde0 |
| iVar18 | (register, 0x40d0, 4) | 0x66cdc0 | INT_SEXT@0x66cdcc, INT_SEXT@0x66cdd0, MULTIEQUAL@0x66cdd4, MULTIEQUAL@0x66cdec |
| iVar18 | (register, 0x40d0, 4) | 0x66cdec | MULTIEQUAL@0x66cdc0, INT_SEXT@0x66ce14 |
| lVar15 | (register, 0x4040, 8) | 0x66cecc | PTRADD@0x66cecc, PTRADD@0x66ced8, INT_ADD@0x66cf0c |
| lVar15 | (register, 0x4040, 8) | 0x66cf1c | MULTIEQUAL@0x66ceac |
| lVar15 | (register, 0x4040, 8) | 0x66ceac | SUBPIECE@0x66cec4, MULTIEQUAL@0x66cf1c |
| lVar15 | (register, 0x4050, 8) | 0x66ce6c | MULTIEQUAL@0x66ce38 |
| lVar15 | (register, 0x4050, 8) | 0x66ce38 | SUBPIECE@0x66ce40, MULTIEQUAL@0x66ce6c |
| lVar15 | (register, 0x40b0, 8) | 0x66cd4c | PTRADD@0x66cd4c, SUBPIECE@0x66cd88, INT_ADD@0x66cd90 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x66ccd0 | INDIRECT@0x66cd08, MULTIEQUAL@0x66cd0c |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x66cd0c | INDIRECT@0x66cd2c, MULTIEQUAL@0x66cd38 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x66cd38 | MULTIEQUAL@0x66cd4c |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x66cd4c | INDIRECT@0x66cd70, MULTIEQUAL@0x66cd74 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x66cd74 | INDIRECT@0x66cd88, MULTIEQUAL@0x66cd90 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x66cd90 | MULTIEQUAL@0x66cd4c, INDIRECT@0x66cda0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66ccd0 | INDIRECT@0x66cd08, MULTIEQUAL@0x66cd0c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66cd0c | INDIRECT@0x66cd2c, MULTIEQUAL@0x66cd38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66cd38 | MULTIEQUAL@0x66cd4c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66cd4c | INDIRECT@0x66cd70, MULTIEQUAL@0x66cd74 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66cd74 | INDIRECT@0x66cd88, MULTIEQUAL@0x66cd90 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66cd90 | MULTIEQUAL@0x66cd4c, INDIRECT@0x66cda0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66cdc0 | MULTIEQUAL@0x66cdd4, MULTIEQUAL@0x66cdec |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66cdd4 | INDIRECT@0x66cdd4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66cdec | INDIRECT@0x66ce10, MULTIEQUAL@0x66ce14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66ce14 | MULTIEQUAL@0x66cdc0, MULTIEQUAL@0x66ce24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66ce24 | INDIRECT@0x66ce94 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66cf44 | INDIRECT@0x66cf64, MULTIEQUAL@0x66cf68 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66cf68 | MULTIEQUAL@0x66cf44, MULTIEQUAL@0x66cf74 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66cf74 | INT_EQUAL@0x66cf80, INDIRECT@0x66cfa8 |
| ppJVar2 | (unique, 0x3b500, 8) | 0x66ccdc | PTRADD@0x66cce0 |
| uVar5 | (register, 0x4040, 4) | 0x66cdc0 | INT_EQUAL@0x66cdc0 |
| uVar6 | (register, 0x40b8, 4) | 0x66cdc0 | INT_EQUAL@0x66cdc0, INT_EQUAL@0x66cde4, INT_AND@0x66cdec, INT_ADD@0x66ce1c |
| iVar9 | (register, 0x4060, 4) | 0x66ce6c | STORE@0x66ce78 |
| iVar9 | (register, 0x4070, 4) | 0x66cecc | INT_ADD@0x66cf14, INT_SLESS@0x66cf18 |
| iVar9 | (register, 0x40d8, 4) | 0x66cdd4 | STORE@0x66cdd4, INT_ADD@0x66cddc |
| iVar9 | (register, 0x40d8, 4) | 0x66cdec | INT_SLESSEQUAL@0x66cdf4, INT_LEFT@0x66ce18 |
| iVar9 | (register, 0x40d8, 4) | 0x66cdc0 | MULTIEQUAL@0x66cdd4, MULTIEQUAL@0x66cdec |
| lVar10 | (register, 0x4040, 8) | 0x66ce38 | INT_ADD@0x66ce38, INT_ADD@0x66ce4c, INT_ADD@0x66ce50, INT_ADD@0x66ce70, INT_ADD@0x66ce78 |
| lVar10 | (register, 0x4050, 8) | 0x66ceac | PTRADD@0x66ceac, SUBPIECE@0x66cec0, PTRADD@0x66cf08, INT_ADD@0x66cf1c |
| piVar7 | (register, 0x4040, 8) | 0x66cdd4 | PTRADD@0x66cdd4, STORE@0x66cdd4 |
| pbVar8 | (register, 0x4048, 8) | 0x66cdd4 | PTRADD@0x66cdd8, LOAD@0x66cdd8 |
| pdVar13 | (register, 0x40a8, 8) | 0x66cd38 | PTRSUB@0x66cd48, PTRSUB@0x66ce4c, PTRSUB@0x66ce78, PTRSUB@0x66ce84, PTRSUB@0x66ce90, PT... |
| pUVar14 | (register, 0x40a8, 8) | 0x66cf44 | LOAD@0x66cf44, PTRADD@0x66cf6c |
| lVar11 | (register, 0x4088, 8) | 0x66cee4 | PTRADD@0x66cee8, PTRADD@0x66cefc, INT_ADD@0x66cf00 |
| uVar12 | (register, 0x40a0, 8) | 0x66cf44 | INT_SUB@0x66cf68 |

### SSA Def-Use Graph

Nodes: 121 | Edges: 351

## Decompiler AST

Nodes: 738 | Edges: 737

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66cc64 | — |
| block_1 | BlockNode | B1 | 0x66ccac | — |
| block_2 | BlockNode | B2 | 0x66ccd0 | — |
| block_3 | BlockNode | B3 | 0x66ccdc | — |
| block_4 | BlockNode | B4 | 0x66ccdc | — |
| block_5 | BlockNode | B5 | 0x66cce8 | — |
| block_6 | BlockNode | B6 | 0x66cd0c | — |
| block_7 | BlockNode | B7 | 0x66cd18 | — |
| block_8 | BlockNode | B8 | 0x66cd38 | — |
| block_9 | BlockNode | B9 | 0x66cd4c | — |
| block_10 | BlockNode | B10 | 0x66cd5c | — |
| block_11 | BlockNode | B11 | 0x66cd74 | — |
| block_12 | BlockNode | B12 | 0x66cd78 | — |
| block_13 | BlockNode | B13 | 0x66cd90 | — |
| block_14 | BlockNode | B14 | 0x66cd9c | — |
| block_15 | BlockNode | B15 | 0x66cdac | — |
| block_16 | BlockNode | B16 | 0x66cdc0 | — |
| block_17 | BlockNode | B17 | 0x66cdc8 | — |
| block_18 | BlockNode | B18 | 0x66cdd4 | — |
| block_19 | BlockNode | B19 | 0x66cdec | — |
| block_20 | BlockNode | B20 | 0x66cdf8 | — |
| block_21 | BlockNode | B21 | 0x66ce14 | — |
| block_22 | BlockNode | B22 | 0x66ce24 | — |
| block_23 | BlockNode | B23 | 0x66ce38 | — |
| block_24 | BlockNode | B24 | 0x66ce68 | — |
| block_25 | BlockNode | B25 | 0x66ce40 | — |
| block_26 | BlockNode | B26 | 0x66ce6c | — |
| block_27 | BlockNode | B27 | 0x66ce80 | — |
| block_28 | BlockNode | B28 | 0x66ceac | — |
| block_29 | BlockNode | B29 | 0x66ceb4 | — |
| block_30 | BlockNode | B30 | 0x66cecc | — |
| block_31 | BlockNode | B31 | 0x66cee4 | — |
| block_32 | BlockNode | B32 | 0x66cf08 | — |
| block_33 | BlockNode | B33 | 0x66cf1c | — |
| block_34 | BlockNode | B34 | 0x66cf28 | — |
| block_35 | BlockNode | B35 | 0x66cf30 | — |
| block_36 | BlockNode | B36 | 0x66cf38 | — |
| block_37 | BlockNode | B37 | 0x66cf44 | — |
| block_38 | BlockNode | B38 | 0x66cf50 | — |
| block_39 | BlockNode | B39 | 0x66cf68 | — |
| block_40 | BlockNode | B40 | 0x66cf74 | — |
| block_41 | BlockNode | B41 | 0x66cfa8 | — |
| block_42 | BlockNode | B42 | 0x66cf88 | — |
| stmt_0 | StmtNode | call | 0x66cc84 | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x66cc8c | 1 |
| expr_3 | ExprNode | (unique, 0x10000487, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66cc8c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66cc8c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000487, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x66cca0 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x1000048f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x66cca0 | 5 |
| expr_11 | ExprNode | (unique, 0x1000048f, 4) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x66cca4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x66cca8 | 7 |
| expr_15 | ExprNode | None (ram, 0x66ccd0, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | load | 0x66ccac | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011f, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66ccac | 9 |
| expr_19 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x66ccb8 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x66ccb8 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | load | 0x66ccbc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66ccbc | 13 |
| expr_27 | ExprNode | (unique, 0x10000127, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x66ccc0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000493, 8), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x66ccc0 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66ccc0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000493, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x66ccc4 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012f, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66ccc4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x66ccc8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000393, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x66ccc8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000393, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x66cccc | 21 |
| expr_43 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000049b, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66cccc | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x54, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66cccc | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x54, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66cccc | 24 |
| expr_49 | ExprNode | (unique, 0x1000049b, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x66ccd0 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x66ccd0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x66ccd0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xf8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x66ccd4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x66ccd8 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x66ccdc | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x66ccdc | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x66ccdc | 32 |
| expr_65 | ExprNode | (unique, 0x1000043b, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66ccdc | 33 |
| expr_67 | ExprNode | (unique, 0x10000443, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x66cce0 | 34 |
| expr_69 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | load | 0x66cce0 | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66cce0 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x3b500, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x66cce4 | 37 |
| expr_75 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x66cce4 | 38 |
| expr_77 | ExprNode | None (ram, 0x66cd0c, 1), (unique, 0x31400, 1) | — | — |
| stmt_78 | StmtNode | load | 0x66cce8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x66cce8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x66ccf4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x66ccf4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | load | 0x66ccf8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000157, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x66ccf8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x66ccfc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004a3, 8), (register, 0x4010, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x66ccfc | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x66ccfc | 47 |
| expr_95 | ExprNode | (unique, 0x100004a3, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x66cd00 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015f, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x66cd00 | 49 |
| expr_99 | ExprNode | (unique, 0x1000015f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x66cd04 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003ab, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66cd04 | 51 |
| expr_103 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x66cd08 | 52 |
| expr_105 | ExprNode | None (register, 0x4040, 8), (unique, 0x100004ab, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66cd08 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x86, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x66cd08 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x66cd08 | 55 |
| expr_111 | ExprNode | (unique, 0x100004ab, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | load | 0x66cd0c | 56 |
| expr_113 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66cd0c | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x66cd0c | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x66cd14 | 59 |
| expr_119 | ExprNode | (unique, 0x31400, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x66cd14 | 60 |
| expr_121 | ExprNode | None (ram, 0x66cd38, 1), (unique, 0x31400, 1) | — | — |
| stmt_122 | StmtNode | load | 0x66cd18 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x66cd18 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x66cd28 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000016f, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x66cd28 | 64 |
| expr_129 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x66cd2c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100004b3, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x66cd2c | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x96, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x66cd2c | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x96, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x66cd2c | 68 |
| expr_137 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | store | 0x66cd34 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x66cd38 | 70 |
| expr_141 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x66cd38 | 71 |
| expr_143 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x66cd38 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x66cd38 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x66cd3c | 74 |
| expr_149 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | store | 0x66cd48 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x66cd48 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x90, 8) | — | — |
| stmt_154 | StmtNode | load | 0x66cd4c | 77 |
| expr_155 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x66cd4c | 78 |
| expr_157 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66cd4c | 79 |
| expr_159 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x66cd4c | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x66cd4c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x66cd4c | 82 |
| expr_165 | ExprNode | (unique, 0x10000187, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x66cd4c | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000187, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_168 | StmtNode | assignment | 0x66cd50 | 84 |
| expr_169 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (register, 0x40d0, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x66cd50 | 85 |
| expr_171 | ExprNode | (register, 0x40d0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x66cd58 | 86 |
| expr_173 | ExprNode | (unique, 0x2400, 1) (const, 0x100, 4), (unique, 0x100004bb, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x66cd58 | 87 |
| expr_175 | ExprNode | None (ram, 0x66cd74, 1), (unique, 0x2400, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x66cd58 | 88 |
| expr_177 | ExprNode | (unique, 0x100004bb, 4) (unique, 0x23d00, 4) | — | — |
| stmt_178 | StmtNode | load | 0x66cd5c | 89 |
| expr_179 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000197, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x66cd5c | 90 |
| expr_181 | ExprNode | (unique, 0x10000197, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | store | 0x66cd64 | 91 |
| expr_183 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x66cd64 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_186 | StmtNode | load | 0x66cd68 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019f, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x66cd68 | 94 |
| expr_189 | ExprNode | (unique, 0x1000019f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x66cd6c | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003bb, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66cd6c | 96 |
| expr_193 | ExprNode | (unique, 0x100003bb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | call | 0x66cd70 | 97 |
| expr_195 | ExprNode | None (register, 0x4040, 8), (unique, 0x100004bf, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66cd70 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xcb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x66cd70 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xcb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x66cd70 | 100 |
| expr_201 | ExprNode | (unique, 0x100004bf, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x66cd74 | 101 |
| expr_203 | ExprNode | (unique, 0x31500, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | branch | 0x66cd74 | 102 |
| expr_205 | ExprNode | None (ram, 0x66cd90, 1), (unique, 0x31500, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x66cd74 | 103 |
| expr_207 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_208 | StmtNode | assignment | 0x66cd74 | 104 |
| expr_209 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_210 | StmtNode | assignment | 0x66cd78 | 105 |
| expr_211 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x66cd78 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x66cd78 | 107 |
| expr_215 | ExprNode | (register, 0x40d0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x66cd7c | 108 |
| expr_217 | ExprNode | (unique, 0xb700, 8) (unique, 0x100004c7, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x66cd7c | 109 |
| expr_219 | ExprNode | (unique, 0x100001af, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66cd7c | 110 |
| expr_221 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001af, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_222 | StmtNode | assignment | 0x66cd7c | 111 |
| expr_223 | ExprNode | (unique, 0x100004c7, 4) (register, 0x40c8, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x66cd80 | 112 |
| expr_225 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_226 | StmtNode | call | 0x66cd88 | 113 |
| expr_227 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x22800, 8), (unique, 0x10000079, 4), (uniq... | — | — |
| stmt_228 | StmtNode | assignment | 0x66cd88 | 114 |
| expr_229 | ExprNode | (unique, 0x10000079, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x66cd88 | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xe3, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x66cd88 | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe3, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x66cd8c | 117 |
| expr_235 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (register, 0x40d0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x66cd90 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x66cd90 | 119 |
| expr_239 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x66cd90 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_242 | StmtNode | assignment | 0x66cd90 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x66cd94 | 122 |
| expr_245 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x11, 8) | — | — |
| stmt_246 | StmtNode | branch | 0x66cd98 | 123 |
| expr_247 | ExprNode | None (ram, 0x66cd4c, 1), (register, 0x108, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x66cd9c | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x66cda0 | 125 |
| expr_251 | ExprNode | (unique, 0xb700, 8) (unique, 0x100004cb, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x66cda0 | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | store | 0x66cda0 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x66cda0 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x10b, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x66cda0 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10b, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x66cda0 | 130 |
| expr_261 | ExprNode | (unique, 0x100004cb, 4) (register, 0x40c8, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x66cda4 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 4) (stack, 0xfffffffffffffe94, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x66cda8 | 132 |
| expr_265 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x66cda8 | 133 |
| expr_267 | ExprNode | None (ram, 0x66ce24, 1), (unique, 0x31500, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x66cda8 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 4) (stack, 0xfffffffffffffe94, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x66cdac | 135 |
| expr_271 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x66cdb0 | 136 |
| expr_273 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x66cdb4 | 137 |
| expr_275 | ExprNode | (register, 0x40e0, 8) (unique, 0x100004cf, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x66cdb4 | 138 |
| expr_277 | ExprNode | (unique, 0x100004cf, 8) (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x66cdc0 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (register, 0x4040, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x66cdc0 | 140 |
| expr_281 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (register, 0x40d0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x66cdc0 | 141 |
| expr_283 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x66cdc0 | 142 |
| expr_285 | ExprNode | (register, 0x40b8, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x66cdc0 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x66cdc0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_290 | StmtNode | branch | 0x66cdc4 | 145 |
| expr_291 | ExprNode | None (ram, 0x66cdec, 1), (register, 0x108, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x66cdcc | 146 |
| expr_293 | ExprNode | (unique, 0xb700, 8) (register, 0x40d0, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x66cdcc | 147 |
| expr_295 | ExprNode | (unique, 0x100001d7, 8) (register, 0x8, 8), (const, 0xfffffffffffffa90, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x66cdcc | 148 |
| expr_297 | ExprNode | (unique, 0x22800, 8) (unique, 0x100001d7, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_298 | StmtNode | assignment | 0x66cdd0 | 149 |
| expr_299 | ExprNode | (unique, 0xb700, 8) (register, 0x40d0, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x66cdd0 | 150 |
| expr_301 | ExprNode | (unique, 0x100004d7, 8) (register, 0x40e0, 8), (unique, 0xb700, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x66cdd0 | 151 |
| expr_303 | ExprNode | (unique, 0x1000044b, 8) (unique, 0x22800, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x66cdd0 | 152 |
| expr_305 | ExprNode | (unique, 0x1000046b, 8) (unique, 0x22800, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x66cdd0 | 153 |
| expr_307 | ExprNode | (unique, 0x22800, 8) (unique, 0x100004d7, 8) | — | — |
| stmt_308 | StmtNode | store | 0x66cdd4 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40d8, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x66cdd4 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (unique, 0x1000044b, 8), (unique, 0x10000453, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x66cdd4 | 156 |
| expr_313 | ExprNode | (register, 0x4048, 8) (unique, 0x1000046b, 8), (unique, 0x10000473, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x66cdd4 | 157 |
| expr_315 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x66cdd4 | 158 |
| expr_317 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x66cdd4 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x145, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x66cdd4 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_322 | StmtNode | assignment | 0x66cdd4 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x66cdd8 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | load | 0x66cdd8 | 163 |
| expr_327 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x66cddc | 164 |
| expr_329 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x66cde0 | 165 |
| expr_331 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x66cde4 | 166 |
| expr_333 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (register, 0x4050, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x66cde4 | 167 |
| expr_335 | ExprNode | (register, 0x4050, 4) (unique, 0x49f00, 1) | — | — |
| stmt_336 | StmtNode | branch | 0x66cde8 | 168 |
| expr_337 | ExprNode | None (ram, 0x66cdd4, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x66cde8 | 169 |
| expr_339 | ExprNode | (unique, 0x10000453, 8) (register, 0x4040, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x66cde8 | 170 |
| expr_341 | ExprNode | (unique, 0x10000473, 8) (register, 0x4048, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x66cdec | 171 |
| expr_343 | ExprNode | (unique, 0x4ee00, 4) (register, 0x40b8, 4), (const, 0x1f, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x66cdec | 172 |
| expr_345 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x66cdec | 173 |
| expr_347 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x66cdec | 174 |
| expr_349 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x66cdec | 175 |
| expr_351 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x66cdec | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x66cdf4 | 177 |
| expr_355 | ExprNode | (unique, 0x2400, 1) (unique, 0x4f200, 4), (register, 0x40d8, 4) | — | — |
| stmt_356 | StmtNode | branch | 0x66cdf4 | 178 |
| expr_357 | ExprNode | None (ram, 0x66ce14, 1), (unique, 0x2400, 1) | — | — |
| stmt_358 | StmtNode | load | 0x66cdf8 | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001ef, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x66cdf8 | 180 |
| expr_361 | ExprNode | (unique, 0x100001ef, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | store | 0x66ce04 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x66ce04 | 182 |
| expr_365 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_366 | StmtNode | load | 0x66ce08 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f7, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x66ce08 | 184 |
| expr_369 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | load | 0x66ce0c | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003d3, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x66ce0c | 186 |
| expr_373 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | call | 0x66ce10 | 187 |
| expr_375 | ExprNode | None (register, 0x4040, 8), (unique, 0x100004df, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x66ce10 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x17d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x66ce10 | 189 |
| expr_379 | ExprNode | (unique, 0x100004df, 8) (register, 0x4000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x66ce14 | 190 |
| expr_381 | ExprNode | (unique, 0xb700, 8) (register, 0x40d0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x66ce14 | 191 |
| expr_383 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_384 | StmtNode | load | 0x66ce14 | 192 |
| expr_385 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x66ce14 | 193 |
| expr_387 | ExprNode | (register, 0x4040, 4) (unique, 0x4a300, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x66ce14 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x66ce18 | 195 |
| expr_391 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x66ce1c | 196 |
| expr_393 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x66ce20 | 197 |
| expr_395 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_396 | StmtNode | branch | 0x66ce20 | 198 |
| expr_397 | ExprNode | None (ram, 0x66cdc0, 1), (unique, 0x31300, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x66ce24 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x66ce28 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x66ce2c | 201 |
| expr_403 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x66ce34 | 202 |
| expr_405 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4040, 8) | — | — |
| stmt_406 | StmtNode | load | 0x66ce38 | 203 |
| expr_407 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x66ce38 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (unique, 0x1000045b, 8), (unique, 0x10000463, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x66ce38 | 205 |
| expr_411 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x66ce38 | 206 |
| expr_413 | ExprNode | (unique, 0x100001ff, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x66ce38 | 207 |
| expr_415 | ExprNode | (unique, 0x10000217, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x66ce38 | 208 |
| expr_417 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000217, 8), (unique, 0x100001ff, 8), (const,... | — | — |
| stmt_418 | StmtNode | assignment | 0x66ce3c | 209 |
| expr_419 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a300, 1), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x66ce3c | 210 |
| expr_421 | ExprNode | None (ram, 0x66ce68, 1), (unique, 0x31500, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x66ce40 | 211 |
| expr_423 | ExprNode | (unique, 0xb700, 8) (register, 0x4050, 4) | — | — |
| stmt_424 | StmtNode | load | 0x66ce40 | 212 |
| expr_425 | ExprNode | (unique, 0x49a00, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x66ce40 | 213 |
| expr_427 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x66ce40 | 214 |
| expr_429 | ExprNode | (unique, 0x1000022f, 8) (register, 0x8, 8), (const, 0xfffffffffffffa90, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x66ce40 | 215 |
| expr_431 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000022f, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_432 | StmtNode | assignment | 0x66ce48 | 216 |
| expr_433 | ExprNode | (unique, 0x79a00, 4) (register, 0x4050, 4), (unique, 0x49a00, 4) | — | — |
| stmt_434 | StmtNode | store | 0x66ce4c | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x66ce4c | 218 |
| expr_437 | ExprNode | (unique, 0x1000024f, 8) (register, 0x40a8, 8), (const, 0x48, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x66ce4c | 219 |
| expr_439 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x66ce4c | 220 |
| expr_441 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024f, 8), (unique, 0x100003e3, 8), (const,... | — | — |
| stmt_442 | StmtNode | load | 0x66ce50 | 221 |
| expr_443 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x66ce50 | 222 |
| expr_445 | ExprNode | (register, 0x4060, 8) (unique, 0x4a300, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x66ce50 | 223 |
| expr_447 | ExprNode | (unique, 0x10000207, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x66ce50 | 224 |
| expr_449 | ExprNode | (unique, 0x1000025f, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x66ce50 | 225 |
| expr_451 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000025f, 8), (unique, 0x10000207, 8), (const,... | — | — |
| stmt_452 | StmtNode | assignment | 0x66ce54 | 226 |
| expr_453 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x66ce58 | 227 |
| expr_455 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4060, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x66cc84 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x66cc8c | (unique, 0x10000487, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000487, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x66cc8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66cc8c | (unique, 0xc200, 8) = cast((unique, 0x10000487, 8)) | (unique, 0xc200, 8) | (unique, 0x10000487, 8) | inferred |
| 4 | 0x66cca0 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x1000048f, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x1000048f, 4) | inferred |
| 5 | 0x66cca0 | (unique, 0x1000048f, 4) = cast((register, 0x4010, 4)) | (unique, 0x1000048f, 4) | (register, 0x4010, 4) | inferred |
| 6 | 0x66cca4 | (stack, 0xffffffffffffff98, 8) = copy((register, 0x4040, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x66cca8 | if ((register, 0x105, 1)) goto (ram, 0x66ccd0, 1) |  | (ram, 0x66ccd0, 1), (register, 0x105, 1) | inferred |
| 8 | 0x66ccac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011f, 8) | exact |
| 9 | 0x66ccac | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x66ccb8 | *((unique, 0xc000, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | exact |
| 11 | 0x66ccb8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 12 | 0x66ccbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 13 | 0x66ccbc | (unique, 0x10000127, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x66ccc0 | *((unique, 0x10000493, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x10000493, 8), (register, 0x4010, 4) | exact |
| 15 | 0x66ccc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x66ccc0 | (unique, 0x10000493, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000493, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x66ccc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012f, 8) | exact |
| 18 | 0x66ccc4 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x66ccc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000393, 8) | exact |
| 20 | 0x66ccc8 | (unique, 0x10000393, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x66cccc | (register, 0x4040, 8)((unique, 0x1000049b, 8)) |  | (register, 0x4040, 8), (unique, 0x1000049b, 8) | inferred |
| 22 | 0x66cccc | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x54, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x54, 4) | inferred |
| 23 | 0x66cccc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x54, 4) | inferred |
| 24 | 0x66cccc | (unique, 0x1000049b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x66ccd0 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 26 | 0x66ccd0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 27 | 0x66ccd0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xf8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xf8, 8) | inferred |
| 28 | 0x66ccd4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd8, 8) | inferred |
| 29 | 0x66ccd8 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 30 | 0x66ccdc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x66ccdc | (unique, 0x3b500, 8) = phi((unique, 0x1000043b, 8), (unique, 0x10000443, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000043b, 8), (unique, 0x10000443, 8) | inferred |
| 32 | 0x66ccdc | (unique, 0x1000043b, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000043b, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x66ccdc | (unique, 0x10000443, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000443, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x66cce0 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 35 | 0x66cce0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x66cce0 | (unique, 0xe300, 8) = ptradd((unique, 0x3b500, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x3b500, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 37 | 0x66cce4 | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x66cce4 | if ((unique, 0x31400, 1)) goto (ram, 0x66cd0c, 1) |  | (ram, 0x66cd0c, 1), (unique, 0x31400, 1) | inferred |
| 39 | 0x66cce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 40 | 0x66cce8 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x66ccf4 | *((unique, 0xc000, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | exact |
| 42 | 0x66ccf4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 43 | 0x66ccf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000157, 8) | exact |
| 44 | 0x66ccf8 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x66ccfc | *((unique, 0x100004a3, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100004a3, 8), (register, 0x4010, 4) | exact |
| 46 | 0x66ccfc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 47 | 0x66ccfc | (unique, 0x100004a3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100004a3, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x66cd00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015f, 8) | exact |
| 49 | 0x66cd00 | (unique, 0x1000015f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x66cd04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ab, 8) | exact |
| 51 | 0x66cd04 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x66cd08 | (register, 0x4040, 8)((unique, 0x100004ab, 8)) |  | (register, 0x4040, 8), (unique, 0x100004ab, 8) | inferred |
| 53 | 0x66cd08 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x86, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x86, 4) | inferred |
| 54 | 0x66cd08 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | inferred |
| 55 | 0x66cd08 | (unique, 0x100004ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ab, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x66cd0c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 57 | 0x66cd0c | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 58 | 0x66cd0c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 59 | 0x66cd14 | (unique, 0x31400, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 60 | 0x66cd14 | if ((unique, 0x31400, 1)) goto (ram, 0x66cd38, 1) |  | (ram, 0x66cd38, 1), (unique, 0x31400, 1) | inferred |
| 61 | 0x66cd18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x66cd18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x66cd28 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000016f, 8) | exact |
| 64 | 0x66cd28 | (unique, 0x1000016f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x66cd2c | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100004b3, 8), (const, 0x1, 4), (const, 0x598, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100004b3, 8), (const, 0x1, 4), (c... | inferred |
| 66 | 0x66cd2c | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x96, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x96, 4) | inferred |
| 67 | 0x66cd2c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x96, 4) | inferred |
| 68 | 0x66cd2c | (unique, 0x100004b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004b3, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x66cd34 | *((register, 0x4018, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 8) | exact |
| 70 | 0x66cd38 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x66cd38 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x66cd38 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 73 | 0x66cd38 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 74 | 0x66cd3c | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 75 | 0x66cd48 | *((unique, 0xc200, 8)) = (register, 0x40c0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40c0, 8) | exact |
| 76 | 0x66cd48 | (unique, 0xc200, 8) = ptrsub((register, 0x40a8, 8), (const, 0x90, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x90, 8) | inferred |
| 77 | 0x66cd4c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 78 | 0x66cd4c | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 79 | 0x66cd4c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 80 | 0x66cd4c | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 81 | 0x66cd4c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 82 | 0x66cd4c | (unique, 0x10000187, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 83 | 0x66cd4c | (unique, 0xe300, 8) = ptradd((unique, 0x10000187, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000187, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 84 | 0x66cd50 | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x40d0, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x40d0, 4) | exact |
| 85 | 0x66cd50 | (register, 0x40d0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40d0, 4) | (unique, 0x4a300, 1) | inferred |
| 86 | 0x66cd58 | (unique, 0x2400, 1) = int_sless((const, 0x100, 4), (unique, 0x100004bb, 4)) | (unique, 0x2400, 1) | (const, 0x100, 4), (unique, 0x100004bb, 4) | inferred |
| 87 | 0x66cd58 | if ((unique, 0x2400, 1)) goto (ram, 0x66cd74, 1) |  | (ram, 0x66cd74, 1), (unique, 0x2400, 1) | inferred |
| 88 | 0x66cd58 | (unique, 0x100004bb, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100004bb, 4) | (unique, 0x23d00, 4) | inferred |
| 89 | 0x66cd5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000197, 8) | exact |
| 90 | 0x66cd5c | (unique, 0x10000197, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x66cd64 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 92 | 0x66cd64 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 93 | 0x66cd68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019f, 8) | exact |
| 94 | 0x66cd68 | (unique, 0x1000019f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x66cd6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003bb, 8) | exact |
| 96 | 0x66cd6c | (unique, 0x100003bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 97 | 0x66cd70 | (register, 0x4040, 8)((unique, 0x100004bf, 8)) |  | (register, 0x4040, 8), (unique, 0x100004bf, 8) | inferred |
| 98 | 0x66cd70 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xcb, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xcb, 4) | inferred |
| 99 | 0x66cd70 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xcb, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xcb, 4) | inferred |
| 100 | 0x66cd70 | (unique, 0x100004bf, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004bf, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x66cd74 | (unique, 0x31500, 1) = int_notequal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 102 | 0x66cd74 | if ((unique, 0x31500, 1)) goto (ram, 0x66cd90, 1) |  | (ram, 0x66cd90, 1), (unique, 0x31500, 1) | inferred |
| 103 | 0x66cd74 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 104 | 0x66cd74 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 105 | 0x66cd78 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 106 | 0x66cd78 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 107 | 0x66cd78 | (register, 0x40d0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40d0, 4) | (unique, 0x4a300, 1) | inferred |
| 108 | 0x66cd7c | (unique, 0xb700, 8) = int_sext((unique, 0x100004c7, 4)) | (unique, 0xb700, 8) | (unique, 0x100004c7, 4) | inferred |
| 109 | 0x66cd7c | (unique, 0x100001af, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x100001af, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 110 | 0x66cd7c | (unique, 0x22800, 8) = ptradd((unique, 0x100001af, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x100001af, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 111 | 0x66cd7c | (unique, 0x100004c7, 4) = cast((register, 0x40c8, 4)) | (unique, 0x100004c7, 4) | (register, 0x40c8, 4) | inferred |
| 112 | 0x66cd80 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 113 | 0x66cd88 | (ram, 0x31fff0, 8)((unique, 0x22800, 8), (unique, 0x10000079, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x22800, 8), (unique, 0x10000079, 4), ... | inferred |
| 114 | 0x66cd88 | (unique, 0x10000079, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000079, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 115 | 0x66cd88 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xe3, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xe3, 4) | inferred |
| 116 | 0x66cd88 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe3, 4) | inferred |
| 117 | 0x66cd8c | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x40d0, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x40d0, 4) | exact |
| 118 | 0x66cd90 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 119 | 0x66cd90 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x23d00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x23d00, 4) | inferred |
| 120 | 0x66cd90 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 121 | 0x66cd90 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 122 | 0x66cd94 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x11, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x11, 8) | inferred |
| 123 | 0x66cd98 | if ((register, 0x108, 1)) goto (ram, 0x66cd4c, 1) |  | (ram, 0x66cd4c, 1), (register, 0x108, 1) | inferred |
| 124 | 0x66cd9c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 125 | 0x66cda0 | (unique, 0xb700, 8) = int_sext((unique, 0x100004cb, 4)) | (unique, 0xb700, 8) | (unique, 0x100004cb, 4) | inferred |
| 126 | 0x66cda0 | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 127 | 0x66cda0 | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 128 | 0x66cda0 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x10b, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x10b, 4) | inferred |
| 129 | 0x66cda0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10b, 4) | inferred |
| 130 | 0x66cda0 | (unique, 0x100004cb, 4) = cast((register, 0x40c8, 4)) | (unique, 0x100004cb, 4) | (register, 0x40c8, 4) | inferred |
| 131 | 0x66cda4 | (register, 0x4040, 4) = int_zext((stack, 0xfffffffffffffe94, 1)) | (register, 0x4040, 4) | (stack, 0xfffffffffffffe94, 1) | inferred |
| 132 | 0x66cda8 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 133 | 0x66cda8 | if ((unique, 0x31500, 1)) goto (ram, 0x66ce24, 1) |  | (ram, 0x66ce24, 1), (unique, 0x31500, 1) | inferred |
| 134 | 0x66cda8 | (register, 0x4040, 4) = int_zext((stack, 0xfffffffffffffe94, 1)) | (register, 0x4040, 4) | (stack, 0xfffffffffffffe94, 1) | inferred |
| 135 | 0x66cdac | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 136 | 0x66cdb0 | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 137 | 0x66cdb4 | (register, 0x40e0, 8) = int_or((unique, 0x100004cf, 8), (const, 0x1, 8)) | (register, 0x40e0, 8) | (unique, 0x100004cf, 8), (const, 0x1, 8) | inferred |
| 138 | 0x66cdb4 | (unique, 0x100004cf, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100004cf, 8) | (unique, 0x23700, 8) | inferred |
| 139 | 0x66cdc0 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (register, 0x4040, 4) | inferred |
| 140 | 0x66cdc0 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (register, 0x40d0, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (register, 0x40d0, 4) | inferred |
| 141 | 0x66cdc0 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x4fd00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x4fd00, 4) | inferred |
| 142 | 0x66cdc0 | (register, 0x40b8, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 143 | 0x66cdc0 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 144 | 0x66cdc0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 145 | 0x66cdc4 | if ((register, 0x108, 1)) goto (ram, 0x66cdec, 1) |  | (ram, 0x66cdec, 1), (register, 0x108, 1) | inferred |
| 146 | 0x66cdcc | (unique, 0xb700, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0xb700, 8) | (register, 0x40d0, 4) | inferred |
| 147 | 0x66cdcc | (unique, 0x100001d7, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa90, 8)) | (unique, 0x100001d7, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa90, 8) | inferred |
| 148 | 0x66cdcc | (unique, 0x22800, 8) = ptradd((unique, 0x100001d7, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x100001d7, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 149 | 0x66cdd0 | (unique, 0xb700, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0xb700, 8) | (register, 0x40d0, 4) | inferred |
| 150 | 0x66cdd0 | (unique, 0x100004d7, 8) = (register, 0x40e0, 8) + (unique, 0xb700, 8) | (unique, 0x100004d7, 8) | (register, 0x40e0, 8), (unique, 0xb700, 8) | exact |
| 151 | 0x66cdd0 | (unique, 0x1000044b, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000044b, 8) | (unique, 0x22800, 8) | inferred |
| 152 | 0x66cdd0 | (unique, 0x1000046b, 8) = copy((unique, 0x22800, 8)) | (unique, 0x1000046b, 8) | (unique, 0x22800, 8) | inferred |
| 153 | 0x66cdd0 | (unique, 0x22800, 8) = cast((unique, 0x100004d7, 8)) | (unique, 0x22800, 8) | (unique, 0x100004d7, 8) | inferred |
| 154 | 0x66cdd4 | *((register, 0x4040, 8)) = (register, 0x40d8, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40d8, 4) | exact |
| 155 | 0x66cdd4 | (register, 0x4040, 8) = phi((unique, 0x1000044b, 8), (unique, 0x10000453, 8)) | (register, 0x4040, 8) | (unique, 0x1000044b, 8), (unique, 0x10000453, 8) | inferred |
| 156 | 0x66cdd4 | (register, 0x4048, 8) = phi((unique, 0x1000046b, 8), (unique, 0x10000473, 8)) | (register, 0x4048, 8) | (unique, 0x1000046b, 8), (unique, 0x10000473, 8) | inferred |
| 157 | 0x66cdd4 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 158 | 0x66cdd4 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 159 | 0x66cdd4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x145, 4) | inferred |
| 160 | 0x66cdd4 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 161 | 0x66cdd4 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 162 | 0x66cdd8 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 163 | 0x66cdd8 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 164 | 0x66cddc | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 165 | 0x66cde0 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 166 | 0x66cde4 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (register, 0x4050, 4) | inferred |
| 167 | 0x66cde4 | (register, 0x4050, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4050, 4) | (unique, 0x49f00, 1) | inferred |
| 168 | 0x66cde8 | if ((register, 0x108, 1)) goto (ram, 0x66cdd4, 1) |  | (ram, 0x66cdd4, 1), (register, 0x108, 1) | inferred |
| 169 | 0x66cde8 | (unique, 0x10000453, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000453, 8) | (register, 0x4040, 8) | inferred |
| 170 | 0x66cde8 | (unique, 0x10000473, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000473, 8) | (register, 0x4048, 8) | inferred |
| 171 | 0x66cdec | (unique, 0x4ee00, 4) = int_and((register, 0x40b8, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40b8, 4), (const, 0x1f, 4) | inferred |
| 172 | 0x66cdec | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 173 | 0x66cdec | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 174 | 0x66cdec | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 175 | 0x66cdec | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 176 | 0x66cdec | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 177 | 0x66cdf4 | (unique, 0x2400, 1) = int_slessequal((unique, 0x4f200, 4), (register, 0x40d8, 4)) | (unique, 0x2400, 1) | (unique, 0x4f200, 4), (register, 0x40d8, 4) | inferred |
| 178 | 0x66cdf4 | if ((unique, 0x2400, 1)) goto (ram, 0x66ce14, 1) |  | (ram, 0x66ce14, 1), (unique, 0x2400, 1) | inferred |
| 179 | 0x66cdf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ef, 8) | exact |
| 180 | 0x66cdf8 | (unique, 0x100001ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x66ce04 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 182 | 0x66ce04 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 183 | 0x66ce08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f7, 8) | exact |
| 184 | 0x66ce08 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x66ce0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003d3, 8) | exact |
| 186 | 0x66ce0c | (unique, 0x100003d3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 187 | 0x66ce10 | (register, 0x4040, 8)((unique, 0x100004df, 8)) |  | (register, 0x4040, 8), (unique, 0x100004df, 8) | inferred |
| 188 | 0x66ce10 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17d, 4) | inferred |
| 189 | 0x66ce10 | (unique, 0x100004df, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004df, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x66ce14 | (unique, 0xb700, 8) = int_sext((register, 0x40d0, 4)) | (unique, 0xb700, 8) | (register, 0x40d0, 4) | inferred |
| 191 | 0x66ce14 | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 192 | 0x66ce14 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 193 | 0x66ce14 | (register, 0x4040, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 4) | (unique, 0x4a300, 1) | inferred |
| 194 | 0x66ce14 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 195 | 0x66ce18 | (unique, 0x4fd00, 4) = int_left((register, 0x40d8, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | inferred |
| 196 | 0x66ce1c | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 197 | 0x66ce20 | (unique, 0x31300, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 198 | 0x66ce20 | if ((unique, 0x31300, 1)) goto (ram, 0x66cdc0, 1) |  | (ram, 0x66cdc0, 1), (unique, 0x31300, 1) | inferred |
| 199 | 0x66ce24 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 200 | 0x66ce28 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 201 | 0x66ce2c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 202 | 0x66ce34 | (unique, 0x1000045b, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000045b, 8) | (register, 0x4040, 8) | inferred |
| 203 | 0x66ce38 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 204 | 0x66ce38 | (register, 0x4040, 8) = phi((unique, 0x1000045b, 8), (unique, 0x10000463, 8)) | (register, 0x4040, 8) | (unique, 0x1000045b, 8), (unique, 0x10000463, 8) | inferred |
| 205 | 0x66ce38 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 206 | 0x66ce38 | (unique, 0x100001ff, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x100001ff, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 207 | 0x66ce38 | (unique, 0x10000217, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 208 | 0x66ce38 | (unique, 0xe300, 8) = ptradd((unique, 0x10000217, 8), (unique, 0x100001ff, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x10000217, 8), (unique, 0x100001ff, 8), (const, 0x1, 8) | inferred |
| 209 | 0x66ce3c | (unique, 0x31500, 1) = int_equal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 210 | 0x66ce3c | if ((unique, 0x31500, 1)) goto (ram, 0x66ce68, 1) |  | (ram, 0x66ce68, 1), (unique, 0x31500, 1) | inferred |
| 211 | 0x66ce40 | (unique, 0xb700, 8) = int_sext((register, 0x4050, 4)) | (unique, 0xb700, 8) | (register, 0x4050, 4) | inferred |
| 212 | 0x66ce40 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 213 | 0x66ce40 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 214 | 0x66ce40 | (unique, 0x1000022f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa90, 8)) | (unique, 0x1000022f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa90, 8) | inferred |
| 215 | 0x66ce40 | (unique, 0xe300, 8) = ptradd((unique, 0x1000022f, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000022f, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 216 | 0x66ce48 | (unique, 0x79a00, 4) = (register, 0x4050, 4) - (unique, 0x49a00, 4) | (unique, 0x79a00, 4) | (register, 0x4050, 4), (unique, 0x49a00, 4) | exact |
| 217 | 0x66ce4c | *((unique, 0xc000, 8)) = (unique, 0x79a00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x79a00, 4) | exact |
| 218 | 0x66ce4c | (unique, 0x1000024f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x48, 8)) | (unique, 0x1000024f, 8) | (register, 0x40a8, 8), (const, 0x48, 8) | inferred |
| 219 | 0x66ce4c | (unique, 0x100003e3, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x100003e3, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 220 | 0x66ce4c | (unique, 0xc000, 8) = ptradd((unique, 0x1000024f, 8), (unique, 0x100003e3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024f, 8), (unique, 0x100003e3, 8), (const, 0x4, 8) | inferred |
| 221 | 0x66ce50 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 222 | 0x66ce50 | (register, 0x4060, 8) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 8) | (unique, 0x4a300, 1) | inferred |
| 223 | 0x66ce50 | (unique, 0x10000207, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000207, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 224 | 0x66ce50 | (unique, 0x1000025f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000025f, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 225 | 0x66ce50 | (unique, 0xe300, 8) = ptradd((unique, 0x1000025f, 8), (unique, 0x10000207, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025f, 8), (unique, 0x10000207, 8), (const, 0x1, 8) | inferred |
| 226 | 0x66ce54 | (register, 0x4050, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4050, 8) | (register, 0x4050, 4) | inferred |
| 227 | 0x66ce58 | (unique, 0x24100, 8) = (register, 0x4050, 8) + (register, 0x4060, 8) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4060, 8) | exact |
| 228 | 0x66ce60 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 229 | 0x66ce60 | (unique, 0x1000036f, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa90, 8)) | (unique, 0x1000036f, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa90, 8) | inferred |
| 230 | 0x66ce60 | (unique, 0x100003f3, 8) = (unique, 0x24100, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x100003f3, 8) | (unique, 0x24100, 8), (const, 0xffffffffffffffff, 8) | exact |
| 231 | 0x66ce60 | (unique, 0xcb00, 8) = ptradd((unique, 0x1000036f, 8), (unique, 0x100003f3, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000036f, 8), (unique, 0x100003f3, 8), (const, 0x4, 8) | inferred |
| 232 | 0x66ce64 | branch((ram, 0x66ce6c, 1)) |  | (ram, 0x66ce6c, 1) | inferred |
| 233 | 0x66ce68 | (register, 0x4060, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4060, 4) | (const, 0xffffffff, 4) | inferred |
| 234 | 0x66ce6c | (register, 0x4050, 8) = phi((unique, 0x24100, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x24100, 8), (register, 0x4050, 8) | inferred |
| 235 | 0x66ce6c | (register, 0x4060, 4) = phi((unique, 0x49100, 4), (register, 0x4060, 4)) | (register, 0x4060, 4) | (unique, 0x49100, 4), (register, 0x4060, 4) | inferred |
| 236 | 0x66ce70 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 237 | 0x66ce74 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 238 | 0x66ce78 | *((unique, 0xc000, 8)) = (register, 0x4060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4060, 4) | exact |
| 239 | 0x66ce78 | (unique, 0x1000027f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000027f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 240 | 0x66ce78 | (unique, 0x10000403, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x10000403, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 241 | 0x66ce78 | (unique, 0xc000, 8) = ptradd((unique, 0x1000027f, 8), (unique, 0x10000403, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027f, 8), (unique, 0x10000403, 8), (const, 0x4, 8) | inferred |
| 242 | 0x66ce7c | if ((register, 0x108, 1)) goto (ram, 0x66ce38, 1) |  | (ram, 0x66ce38, 1), (register, 0x108, 1) | inferred |
| 243 | 0x66ce7c | (unique, 0x10000463, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000463, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x66ce84 | (unique, 0x23700, 8) = ptrsub((register, 0x40a8, 8), (const, 0x98, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x98, 8) | inferred |
| 245 | 0x66ce90 | *((unique, 0xc000, 8)) = (const, 0xfffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xfffff, 4) | exact |
| 246 | 0x66ce90 | (unique, 0x10000297, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000297, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 247 | 0x66ce90 | (unique, 0xc000, 8) = ptradd((unique, 0x10000297, 8), (const, 0x11, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000297, 8), (const, 0x11, 8), (const, 0x4, 8) | inferred |
| 248 | 0x66ce94 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x400, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 249 | 0x66ce94 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x204, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x204, 4) | inferred |
| 250 | 0x66ce98 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 251 | 0x66cea0 | (register, 0x4050, 8) = copy((const, 0x1, 8)) | (register, 0x4050, 8) | (const, 0x1, 8) | inferred |
| 252 | 0x66ceac | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 253 | 0x66ceac | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 254 | 0x66ceac | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 255 | 0x66ceac | (unique, 0x100002bf, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x100002bf, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 256 | 0x66ceac | (unique, 0xe300, 8) = ptradd((unique, 0x100002bf, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002bf, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 257 | 0x66ceb0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a300, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a300, 1), (const, 0x0, 1) | inferred |
| 258 | 0x66ceb0 | if ((unique, 0x31500, 1)) goto (ram, 0x66cf1c, 1) |  | (ram, 0x66cf1c, 1), (unique, 0x31500, 1) | inferred |
| 259 | 0x66ceb4 | (unique, 0x100000b9, 4) = (const, 0x8, 4) - (unique, 0x10000113, 4) | (unique, 0x100000b9, 4) | (const, 0x8, 4), (unique, 0x10000113, 4) | exact |
| 260 | 0x66ceb8 | (register, 0x4070, 4) = copy((const, 0x1, 4)) | (register, 0x4070, 4) | (const, 0x1, 4) | inferred |
| 261 | 0x66cec0 | (unique, 0x4ee00, 4) = int_and((unique, 0x100000b9, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x100000b9, 4), (const, 0x1f, 4) | inferred |
| 262 | 0x66cec0 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 263 | 0x66cec0 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 264 | 0x66cec0 | (unique, 0x10000113, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x10000113, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 265 | 0x66cec4 | (register, 0x4040, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4040, 4) | inferred |
| 266 | 0x66cec4 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 267 | 0x66cec8 | (unique, 0x22f00, 4) = (unique, 0x4f200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x4f200, 4), (const, 0x1, 4) | exact |
| 268 | 0x66cec8 | (unique, 0x1000047b, 4) = copy((register, 0x4070, 4)) | (unique, 0x1000047b, 4) | (register, 0x4070, 4) | inferred |
| 269 | 0x66cecc | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 270 | 0x66cecc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 271 | 0x66cecc | (register, 0x4070, 4) = phi((unique, 0x1000047b, 4), (unique, 0x1000047f, 4)) | (register, 0x4070, 4) | (unique, 0x1000047b, 4), (unique, 0x1000047f, 4) | inferred |
| 272 | 0x66cecc | (unique, 0x100002d7, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa90, 8)) | (unique, 0x100002d7, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa90, 8) | inferred |
| 273 | 0x66cecc | (unique, 0xe300, 8) = ptradd((unique, 0x100002d7, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100002d7, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 274 | 0x66ced4 | (unique, 0x4ee00, 4) = int_and((unique, 0x100000b9, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x100000b9, 4), (const, 0x1f, 4) | inferred |
| 275 | 0x66ced4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 276 | 0x66ced4 | (unique, 0x4f200, 4) = int_left((unique, 0x49a00, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (unique, 0x49a00, 4), (unique, 0x4f000, 8) | inferred |
| 277 | 0x66ced8 | (unique, 0x100002f7, 8) = ptrsub((register, 0x40c0, 8), (const, 0x11, 8)) | (unique, 0x100002f7, 8) | (register, 0x40c0, 8), (const, 0x11, 8) | inferred |
| 278 | 0x66ced8 | (unique, 0x23700, 8) = ptradd((unique, 0x100002f7, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100002f7, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 279 | 0x66cedc | (register, 0x4088, 8) = int_sext((unique, 0x4f200, 4)) | (register, 0x4088, 8) | (unique, 0x4f200, 4) | inferred |
| 280 | 0x66cee0 | (unique, 0x10000483, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000483, 4) | (unique, 0x22f00, 4) | inferred |
| 281 | 0x66cee4 | (register, 0x4088, 8) = phi((register, 0x4088, 8), (unique, 0x23700, 8)) | (register, 0x4088, 8) | (register, 0x4088, 8), (unique, 0x23700, 8) | inferred |
| 282 | 0x66cee4 | (register, 0x4090, 4) = phi((unique, 0x10000483, 4), (unique, 0x78c00, 4)) | (register, 0x4090, 4) | (unique, 0x10000483, 4), (unique, 0x78c00, 4) | inferred |
| 283 | 0x66cee8 | (unique, 0x10000317, 8) = ptrsub((register, 0x40a8, 8), (const, 0x98, 8)) | (unique, 0x10000317, 8) | (register, 0x40a8, 8), (const, 0x98, 8) | inferred |
| 284 | 0x66cee8 | (register, 0x4000, 8) = ptradd((unique, 0x10000317, 8), (register, 0x4088, 8), (const, 0x4, 8)) | (register, 0x4000, 8) | (unique, 0x10000317, 8), (register, 0x4088, 8), (const, 0x4, 8) | inferred |
| 285 | 0x66ceec | *((register, 0x4000, 8)) = (unique, 0x10000113, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (unique, 0x10000113, 4) | exact |
| 286 | 0x66cef0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 287 | 0x66cef4 | (unique, 0x78c00, 4) = (register, 0x4090, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4090, 4), (const, 0xffffffff, 4) | exact |
| 288 | 0x66cefc | *((unique, 0xe300, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x4a100, 1) | exact |
| 289 | 0x66cefc | (unique, 0x1000032f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x498, 8)) | (unique, 0x1000032f, 8) | (register, 0x40a8, 8), (const, 0x498, 8) | inferred |
| 290 | 0x66cefc | (unique, 0xe300, 8) = ptradd((unique, 0x1000032f, 8), (register, 0x4088, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000032f, 8), (register, 0x4088, 8), (const, 0x1, 8) | inferred |
| 291 | 0x66cf00 | (unique, 0x23700, 8) = (register, 0x4088, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4088, 8), (const, 0x1, 8) | exact |
| 292 | 0x66cf04 | (unique, 0x2800, 1) = int_sless((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x2800, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 293 | 0x66cf04 | if ((unique, 0x2800, 1)) goto (ram, 0x66cee4, 1) |  | (ram, 0x66cee4, 1), (unique, 0x2800, 1) | inferred |
| 294 | 0x66cf08 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 295 | 0x66cf08 | (unique, 0x1000033f, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 296 | 0x66cf08 | (unique, 0xe300, 8) = ptradd((unique, 0x1000033f, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000033f, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 297 | 0x66cf0c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 298 | 0x66cf10 | (register, 0x4080, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4080, 4) | (unique, 0x4a300, 1) | inferred |
| 299 | 0x66cf14 | (unique, 0x22f00, 4) = (register, 0x4070, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4070, 4), (const, 0x1, 4) | exact |
| 300 | 0x66cf18 | (unique, 0x2400, 1) = int_sless((register, 0x4070, 4), (unique, 0x100004e7, 4)) | (unique, 0x2400, 1) | (register, 0x4070, 4), (unique, 0x100004e7, 4) | inferred |
| 301 | 0x66cf18 | if ((unique, 0x2400, 1)) goto (ram, 0x66cecc, 1) |  | (ram, 0x66cecc, 1), (unique, 0x2400, 1) | inferred |
| 302 | 0x66cf18 | (unique, 0x1000047f, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x1000047f, 4) | (unique, 0x22f00, 4) | inferred |
| 303 | 0x66cf18 | (unique, 0x100004e7, 4) = cast((register, 0x4080, 4)) | (unique, 0x100004e7, 4) | (register, 0x4080, 4) | inferred |
| 304 | 0x66cf1c | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 305 | 0x66cf1c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 306 | 0x66cf20 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x9, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x9, 8) | inferred |
| 307 | 0x66cf24 | if ((register, 0x108, 1)) goto (ram, 0x66ceac, 1) |  | (ram, 0x66ceac, 1), (register, 0x108, 1) | inferred |
| 308 | 0x66cf2c | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 309 | 0x66cf2c | if ((unique, 0x31500, 1)) goto (ram, 0x66cf74, 1) |  | (ram, 0x66cf74, 1), (unique, 0x31500, 1) | inferred |
| 310 | 0x66cf34 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x100004eb, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x100004eb, 4) | inferred |
| 311 | 0x66cf34 | if ((unique, 0x2400, 1)) goto (ram, 0x66cf74, 1) |  | (ram, 0x66cf74, 1), (unique, 0x2400, 1) | inferred |
| 312 | 0x66cf34 | (unique, 0x100004eb, 4) = cast((register, 0x40c8, 4)) | (unique, 0x100004eb, 4) | (register, 0x40c8, 4) | inferred |
| 313 | 0x66cf38 | (register, 0x40a0, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40a0, 8) | (register, 0x40c8, 4) | inferred |
| 314 | 0x66cf3c | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x11, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x11, 8) | inferred |
| 315 | 0x66cf44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 316 | 0x66cf44 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 317 | 0x66cf44 | (register, 0x40a8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 318 | 0x66cf44 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 319 | 0x66cf48 | (register, 0x105, 1) = int_less((const, 0xf, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (const, 0xf, 1), (unique, 0x4a100, 1) | inferred |
| 320 | 0x66cf4c | if ((register, 0x105, 1)) goto (ram, 0x66cf68, 1) |  | (ram, 0x66cf68, 1), (register, 0x105, 1) | inferred |
| 321 | 0x66cf50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000357, 8) | exact |
| 322 | 0x66cf50 | (unique, 0x10000357, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 323 | 0x66cf58 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 324 | 0x66cf58 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 325 | 0x66cf5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035f, 8) | exact |
| 326 | 0x66cf5c | (unique, 0x1000035f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x66cf60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000433, 8) | exact |
| 328 | 0x66cf60 | (unique, 0x10000433, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 329 | 0x66cf64 | (register, 0x4040, 8)((unique, 0x100004ef, 8)) |  | (register, 0x4040, 8), (unique, 0x100004ef, 8) | inferred |
| 330 | 0x66cf64 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x2d8, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x2d8, 4) | inferred |
| 331 | 0x66cf64 | (unique, 0x100004ef, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004ef, 8) | (register, 0x4000, 8) | inferred |
| 332 | 0x66cf68 | (register, 0x40a0, 8) = (register, 0x40a0, 8) - (const, 0x1, 8) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 333 | 0x66cf68 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 334 | 0x66cf6c | (unique, 0x23700, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 335 | 0x66cf70 | (unique, 0x31400, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 336 | 0x66cf70 | if ((unique, 0x31400, 1)) goto (ram, 0x66cf44, 1) |  | (ram, 0x66cf44, 1), (unique, 0x31400, 1) | inferred |
| 337 | 0x66cf74 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 338 | 0x66cf78 | (unique, 0x100004f7, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x100004f7, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 339 | 0x66cf78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x66cf78 | (unique, 0xc200, 8) = cast((unique, 0x100004f7, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f7, 8) | inferred |
| 341 | 0x66cf80 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 342 | 0x66cf84 | if ((register, 0x108, 1)) goto (ram, 0x66cfa8, 1) |  | (ram, 0x66cfa8, 1), (register, 0x108, 1) | inferred |
| 343 | 0x66cfa4 | return  |  | (const, 0x0, 8) | inferred |
| 344 | 0x66cfa8 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 345 | 0x66cfa8 | return  |  | (const, 0x1, 4) | inferred |
| 346 | 0x66cfa8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x323, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x323, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1404 | local_57c | undefined4 | local | 0 | 0 | 0 |
| -1400 | local_578 | undefined8 | local | 0 | 0 | 0 |
| -1392 | local_570 | undefined4 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x66cc64\n0x66cca8"]
    BB1["Block 1\n0x66ccac\n0x66cccc"]
    BB2["Block 2\n0x66ccd0\n0x66ccdc"]
    BB3["Block 3\n0x66ccdc\n0x66ccdc"]
    BB4["Block 4\n0x66ccdc\n0x66cce4"]
    BB5["Block 5\n0x66cce8\n0x66cd08"]
    BB6["Block 6\n0x66cd0c\n0x66cd14"]
    BB7["Block 7\n0x66cd18\n0x66cd34"]
    BB8["Block 8\n0x66cd38\n0x66cd48"]
    BB9["Block 9\n0x66cd4c\n0x66cd58"]
    BB10["Block 10\n0x66cd5c\n0x66cd70"]
    BB11["Block 11\n0x66cd74\n0x66cd74"]
    BB12["Block 12\n0x66cd78\n0x66cd8c"]
    BB13["Block 13\n0x66cd90\n0x66cd98"]
    BB14["Block 14\n0x66cd9c\n0x66cda8"]
    BB15["Block 15\n0x66cdac\n0x66cdbc"]
    BB16["Block 16\n0x66cdc0\n0x66cdc4"]
    BB17["Block 17\n0x66cdc8\n0x66cdd0"]
    BB18["Block 18\n0x66cdd4\n0x66cde8"]
    BB19["Block 19\n0x66cdec\n0x66cdf4"]
    BB20["Block 20\n0x66cdf8\n0x66ce10"]
    BB21["Block 21\n0x66ce14\n0x66ce20"]
    BB22["Block 22\n0x66ce24\n0x66ce34"]
    BB23["Block 23\n0x66ce38\n0x66ce3c"]
    BB24["Block 24\n0x66ce68\n0x66ce68"]
    BB25["Block 25\n0x66ce40\n0x66ce64"]
    BB26["Block 26\n0x66ce6c\n0x66ce7c"]
    BB27["Block 27\n0x66ce80\n0x66cea8"]
    BB28["Block 28\n0x66ceac\n0x66ceb0"]
    BB29["Block 29\n0x66ceb4\n0x66cec8"]
    BB30["Block 30\n0x66cecc\n0x66cee0"]
    BB31["Block 31\n0x66cee4\n0x66cf04"]
    BB32["Block 32\n0x66cf08\n0x66cf18"]
    BB33["Block 33\n0x66cf1c\n0x66cf24"]
    BB34["Block 34\n0x66cf28\n0x66cf2c"]
    BB35["Block 35\n0x66cf30\n0x66cf34"]
    BB36["Block 36\n0x66cf38\n0x66cf40"]
    BB37["Block 37\n0x66cf44\n0x66cf4c"]
    BB38["Block 38\n0x66cf50\n0x66cf64"]
    BB39["Block 39\n0x66cf68\n0x66cf70"]
    BB40["Block 40\n0x66cf74\n0x66cf84"]
    BB41["Block 41\n0x66cfa8\n0x66cfa8"]
    BB42["Block 42\n0x66cf88\n0x66cfa4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB16
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB23
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB30
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB28
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB37
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66cc64 | 0x66cca8 | 0 | 2 |
| 1 | 0x66ccac | 0x66cccc | 1 | 1 |
| 2 | 0x66ccd0 | 0x66ccdc | 2 | 2 |
| 3 | 0x66ccdc | 0x66ccdc | 1 | 1 |
| 4 | 0x66ccdc | 0x66cce4 | 2 | 2 |
| 5 | 0x66cce8 | 0x66cd08 | 1 | 1 |
| 6 | 0x66cd0c | 0x66cd14 | 2 | 2 |
| 7 | 0x66cd18 | 0x66cd34 | 1 | 1 |
| 8 | 0x66cd38 | 0x66cd48 | 2 | 1 |
| 9 | 0x66cd4c | 0x66cd58 | 2 | 2 |
| 10 | 0x66cd5c | 0x66cd70 | 1 | 1 |
| 11 | 0x66cd74 | 0x66cd74 | 2 | 2 |
| 12 | 0x66cd78 | 0x66cd8c | 1 | 1 |
| 13 | 0x66cd90 | 0x66cd98 | 2 | 2 |
| 14 | 0x66cd9c | 0x66cda8 | 1 | 2 |
| 15 | 0x66cdac | 0x66cdbc | 1 | 1 |
| 16 | 0x66cdc0 | 0x66cdc4 | 2 | 2 |
| 17 | 0x66cdc8 | 0x66cdd0 | 1 | 1 |
| 18 | 0x66cdd4 | 0x66cde8 | 2 | 2 |
| 19 | 0x66cdec | 0x66cdf4 | 2 | 2 |
| 20 | 0x66cdf8 | 0x66ce10 | 1 | 1 |
| 21 | 0x66ce14 | 0x66ce20 | 2 | 2 |
| 22 | 0x66ce24 | 0x66ce34 | 2 | 1 |
| 23 | 0x66ce38 | 0x66ce3c | 2 | 2 |
| 24 | 0x66ce68 | 0x66ce68 | 1 | 1 |
| 25 | 0x66ce40 | 0x66ce64 | 1 | 1 |
| 26 | 0x66ce6c | 0x66ce7c | 2 | 2 |
| 27 | 0x66ce80 | 0x66cea8 | 1 | 1 |
| 28 | 0x66ceac | 0x66ceb0 | 2 | 2 |
| 29 | 0x66ceb4 | 0x66cec8 | 1 | 1 |
| 30 | 0x66cecc | 0x66cee0 | 2 | 1 |
| 31 | 0x66cee4 | 0x66cf04 | 2 | 2 |
| 32 | 0x66cf08 | 0x66cf18 | 1 | 2 |
| 33 | 0x66cf1c | 0x66cf24 | 2 | 2 |
| 34 | 0x66cf28 | 0x66cf2c | 1 | 2 |
| 35 | 0x66cf30 | 0x66cf34 | 1 | 2 |
| 36 | 0x66cf38 | 0x66cf40 | 1 | 1 |
| 37 | 0x66cf44 | 0x66cf4c | 2 | 2 |
| 38 | 0x66cf50 | 0x66cf64 | 1 | 1 |
| 39 | 0x66cf68 | 0x66cf70 | 2 | 2 |
| 40 | 0x66cf74 | 0x66cf84 | 3 | 2 |
| 41 | 0x66cfa8 | 0x66cfa8 | 1 | 0 |
| 42 | 0x66cf88 | 0x66cfa4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 41 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x66cc64\n0x66ccab"]
    BB1["Block 1\n0x66ccac\n0x66cccf"]
    BB2["Block 2\n0x66ccd0\n0x66cce7"]
    BB3["Block 3\n0x66cce8\n0x66cd0b"]
    BB4["Block 4\n0x66cd0c\n0x66cd17"]
    BB5["Block 5\n0x66cd18\n0x66cd37"]
    BB6["Block 6\n0x66cd38\n0x66cd4b"]
    BB7["Block 7\n0x66cd4c\n0x66cd5b"]
    BB8["Block 8\n0x66cd5c\n0x66cd73"]
    BB9["Block 9\n0x66cd74\n0x66cd77"]
    BB10["Block 10\n0x66cd78\n0x66cd8f"]
    BB11["Block 11\n0x66cd90\n0x66cd9b"]
    BB12["Block 12\n0x66cd9c\n0x66cdab"]
    BB13["Block 13\n0x66cdac\n0x66cdbf"]
    BB14["Block 14\n0x66cdc0\n0x66cdc7"]
    BB15["Block 15\n0x66cdc8\n0x66cdd3"]
    BB16["Block 16\n0x66cdd4\n0x66cdeb"]
    BB17["Block 17\n0x66cdec\n0x66cdf7"]
    BB18["Block 18\n0x66cdf8\n0x66ce13"]
    BB19["Block 19\n0x66ce14\n0x66ce23"]
    BB20["Block 20\n0x66ce24\n0x66ce37"]
    BB21["Block 21\n0x66ce38\n0x66ce3f"]
    BB22["Block 22\n0x66ce40\n0x66ce67"]
    BB23["Block 23\n0x66ce68\n0x66ce6b"]
    BB24["Block 24\n0x66ce6c\n0x66ce7f"]
    BB25["Block 25\n0x66ce80\n0x66ceab"]
    BB26["Block 26\n0x66ceac\n0x66ceb3"]
    BB27["Block 27\n0x66ceb4\n0x66cecb"]
    BB28["Block 28\n0x66cecc\n0x66cee3"]
    BB29["Block 29\n0x66cee4\n0x66cf07"]
    BB30["Block 30\n0x66cf08\n0x66cf1b"]
    BB31["Block 31\n0x66cf1c\n0x66cf27"]
    BB32["Block 32\n0x66cf28\n0x66cf2f"]
    BB33["Block 33\n0x66cf30\n0x66cf37"]
    BB34["Block 34\n0x66cf38\n0x66cf43"]
    BB35["Block 35\n0x66cf44\n0x66cf4f"]
    BB36["Block 36\n0x66cf50\n0x66cf67"]
    BB37["Block 37\n0x66cf68\n0x66cf73"]
    BB38["Block 38\n0x66cf74\n0x66cf87"]
    BB39["Block 39\n0x66cf88\n0x66cfa7"]
    BB40["Block 40\n0x66cfa8\n0x66cfab"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB14
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB24
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB21
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB28
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB26
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB38
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB38
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB35
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66cc64 | 0x66ccab | 18 |
| 1 | 0x66ccac | 0x66cccf | 9 |
| 2 | 0x66ccd0 | 0x66cce7 | 6 |
| 3 | 0x66cce8 | 0x66cd0b | 9 |
| 4 | 0x66cd0c | 0x66cd17 | 3 |
| 5 | 0x66cd18 | 0x66cd37 | 8 |
| 6 | 0x66cd38 | 0x66cd4b | 5 |
| 7 | 0x66cd4c | 0x66cd5b | 4 |
| 8 | 0x66cd5c | 0x66cd73 | 6 |
| 9 | 0x66cd74 | 0x66cd77 | 1 |
| 10 | 0x66cd78 | 0x66cd8f | 6 |
| 11 | 0x66cd90 | 0x66cd9b | 3 |
| 12 | 0x66cd9c | 0x66cdab | 4 |
| 13 | 0x66cdac | 0x66cdbf | 5 |
| 14 | 0x66cdc0 | 0x66cdc7 | 2 |
| 15 | 0x66cdc8 | 0x66cdd3 | 3 |
| 16 | 0x66cdd4 | 0x66cdeb | 6 |
| 17 | 0x66cdec | 0x66cdf7 | 3 |
| 18 | 0x66cdf8 | 0x66ce13 | 7 |
| 19 | 0x66ce14 | 0x66ce23 | 4 |
| 20 | 0x66ce24 | 0x66ce37 | 5 |
| 21 | 0x66ce38 | 0x66ce3f | 2 |
| 22 | 0x66ce40 | 0x66ce67 | 10 |
| 23 | 0x66ce68 | 0x66ce6b | 1 |
| 24 | 0x66ce6c | 0x66ce7f | 5 |
| 25 | 0x66ce80 | 0x66ceab | 11 |
| 26 | 0x66ceac | 0x66ceb3 | 2 |
| 27 | 0x66ceb4 | 0x66cecb | 6 |
| 28 | 0x66cecc | 0x66cee3 | 6 |
| 29 | 0x66cee4 | 0x66cf07 | 9 |
| 30 | 0x66cf08 | 0x66cf1b | 5 |
| 31 | 0x66cf1c | 0x66cf27 | 3 |
| 32 | 0x66cf28 | 0x66cf2f | 2 |
| 33 | 0x66cf30 | 0x66cf37 | 2 |
| 34 | 0x66cf38 | 0x66cf43 | 3 |
| 35 | 0x66cf44 | 0x66cf4f | 3 |
| 36 | 0x66cf50 | 0x66cf67 | 6 |
| 37 | 0x66cf68 | 0x66cf73 | 3 |
| 38 | 0x66cf74 | 0x66cf87 | 5 |
| 39 | 0x66cf88 | 0x66cfa7 | 8 |
| 40 | 0x66cfa8 | 0x66cfab | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 19 | 21 |
| 14 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 23 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 28 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 34 | 40 |
| 40 | 41 |
| 40 | 42 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_decompress_ptr jpeg_decompr... |
| parameter | tblno | int |
| parameter | isDC | typedef boolean uchar |
| parameter | pdtbl | d_derived_tbl * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000493, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100004a3, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_make_d_derived_tbl["jpeg_make_d_derived_tbl"]
    start_pass_huff_decoder_caller["start_pass_huff_decoder"]
    start_pass_huff_decoder_caller --> jpeg_make_d_derived_tbl
    None_callee[""]
    jpeg_make_d_derived_tbl -->|"call"| None_callee
    None_callee[""]
    jpeg_make_d_derived_tbl --->|"indirect"| None_callee
    None_callee[""]
    jpeg_make_d_derived_tbl --->|"indirect"| None_callee
    None_callee[""]
    jpeg_make_d_derived_tbl --->|"indirect"| None_callee
    None_callee[""]
    jpeg_make_d_derived_tbl --->|"indirect"| None_callee
    memset_callee["memset"]
    jpeg_make_d_derived_tbl -->|"call"| memset_callee
    None_callee[""]
    jpeg_make_d_derived_tbl --->|"indirect"| None_callee
    memset_callee["memset"]
    jpeg_make_d_derived_tbl -->|"call"| memset_callee
    None_callee[""]
    jpeg_make_d_derived_tbl --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    jpeg_make_d_derived_tbl -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `start_pass_huff_decoder` | `—` | `0x66d298` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x66cc84` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66cccc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66cd08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66cd2c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66cd70` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x66cd88` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66ce10` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x66ce94` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66cf64` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x66cfa8` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bb18` | — | — | INDIRECTION | No | Yes |
| `0x8dddb8` | — | — | DATA | No | Yes |
| `0x66d328` | start_pass_huff_decoder | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66d340` | start_pass_huff_decoder | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | jpeg_make_d_derived_tbl | — | WRITE | Yes | Yes |
