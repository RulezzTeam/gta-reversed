# Function: `jpeg_make_c_derived_tbl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x664834` |
| **Signature** | `void jpeg_make_c_derived_tbl(j_compress_ptr cinfo, boolean isDC, int tblno, c_derived_tbl * * pdtbl)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 161 |
| **Body Range** | `0x664834` .. `0x664ab7` |

## Function Metadata

**Comment:**

JCHUFF.C:179
DWARF DIE: c50c50
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x664834
 * Signature: void jpeg_make_c_derived_tbl(j_compress_ptr cinfo, boolean isDC, int tblno, c_derived_tbl * * pdtbl)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: __stack_chk_fail @ 0x323d00 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: c_derived_tbl * | c_derived_tbl
 * TYPE: UINT8 * | UINT8
 * TYPE: ulong | ulong
 * TYPE: uint * | uint
 * TYPE: byte * | byte
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: int | int
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: JHUFF_TBL * | JHUFF_TBL
 * TYPE: byte[260] | byte[260
 */

/* JCHUFF.C:179
   DWARF DIE: c50c50
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void jpeg_make_c_derived_tbl(j_compress_ptr cinfo,boolean isDC,int tblno,c_derived_tbl **pdtbl)

{
  JHUFF_TBL **ppJVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  byte *pbVar8;
  c_derived_tbl *pcVar9;
  long lVar10;
  ulong uVar11;
  UINT8 *pUVar12;
  JHUFF_TBL *pJVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint auStack_570 [257];
  byte local_16c [260];
  long local_68;
  
                    /* Unresolved local var: char[257] huffsize@[DW_OP_breg31(sp): +1060]
                       Unresolved local var: uint[257] huffcode@[DW_OP_breg31(sp): +32]
                       Unresolved local var: JHUFF_TBL * htbl@[???]
                       Unresolved local var: int l@[???]
                       Unresolved local var: int p@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: uint code@[???]
                       Unresolved local var: int si@[???]
                       Unresolved local var: c_derived_tbl * dtbl@[???]
                       Unresolved local var: int maxsymbol@[???]
                       Unresolved local var: int lastp@[???] */
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (3 < (uint)tblno) {
    cinfo->err->msg_code = 0x32;
    (cinfo->err->msg_parm).i[0] = tblno;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  ppJVar1 = cinfo->dc_huff_tbl_ptrs;
  if (isDC == '\0') {
    ppJVar1 = cinfo->ac_huff_tbl_ptrs;
  }
  pJVar13 = ppJVar1[tblno];
  if (pJVar13 == (JHUFF_TBL *)0x0) {
    cinfo->err->msg_code = 0x32;
    (cinfo->err->msg_parm).i[0] = tblno;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  pcVar9 = *pdtbl;
  if (pcVar9 == (c_derived_tbl *)0x0) {
    pcVar9 = (*cinfo->mem->alloc_small)((j_common_ptr)cinfo,1,0x500);
    *pdtbl = pcVar9;
  }
  uVar14 = 0;
  lVar10 = 1;
  do {
    bVar7 = pJVar13->bits[lVar10];
    if (0x100 < (int)(uVar14 + bVar7)) {
      cinfo->err->msg_code = 8;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    if (bVar7 != 0) {
      memset(local_16c + (int)uVar14,(int)lVar10,(ulong)(bVar7 - 1) + 1);
      uVar14 = uVar14 + bVar7;
    }
    lVar10 = lVar10 + 1;
  } while (lVar10 != 0x11);
  local_16c[(int)uVar14] = 0;
  uVar4 = (uint)local_16c[0];
  uVar5 = (uint)local_16c[0];
  if (uVar5 != 0) {
    uVar15 = 0;
    iVar16 = 0;
    do {
      if (uVar5 == uVar4) {
        puVar6 = auStack_570 + iVar16;
        pbVar8 = (byte *)(((ulong)local_16c | 1) + (long)iVar16);
        do {
          *puVar6 = uVar15;
          bVar7 = *pbVar8;
          uVar15 = uVar15 + 1;
          iVar16 = iVar16 + 1;
          puVar6 = puVar6 + 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar5 == bVar7);
      }
      if (1 << (ulong)(uVar5 & 0x1f) <= (int)uVar15) {
        cinfo->err->msg_code = 8;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      uVar4 = (uint)local_16c[iVar16];
      uVar15 = uVar15 << 1;
      uVar5 = uVar5 + 1;
    } while (uVar4 != 0);
  }
  memset(pcVar9->ehufsi,0,0x100);
  bVar7 = 0xf;
  if (isDC == '\0') {
    bVar7 = 0xff;
  }
  if (0 < (int)uVar14) {
    uVar11 = (ulong)uVar14;
    pUVar12 = pJVar13->huffval;
    puVar6 = auStack_570;
    pbVar8 = local_16c;
    do {
      bVar2 = *pUVar12;
      if ((bVar7 < bVar2) || (pcVar9->ehufsi[bVar2] != 0)) {
        cinfo->err->msg_code = 8;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      uVar11 = uVar11 - 1;
      pUVar12 = pUVar12 + 1;
      pcVar9->ehufco[bVar2] = *puVar6;
      pcVar9->ehufsi[bVar2] = *pbVar8;
      puVar6 = puVar6 + 1;
      pbVar8 = pbVar8 + 1;
    } while (uVar11 != 0);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x664854` | **CALLOTHER** | `(unique, 0x10000051, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x66485c` | **INT_ADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x66485c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x66485c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002d2, 8)` | Type cast without changing bit representation |
| 4 | `0x664870` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x3, 4), (unique, 0x100002da, 4)` | Unsigned integer less-than (<) |
| 5 | `0x664870` | **CAST** | `(unique, 0x100002da, 4)` | `(register, 0x4010, 4)` | Type cast without changing bit representation |
| 6 | `0x664874` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 7 | `0x664878` | **CBRANCH** | `` | `(ram, 0x6648a0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 8 | `0x66487c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8)` | Load value from memory address |
| 9 | `0x66487c` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x664888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4)` | Store value to memory address |
| 11 | `0x664888` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x66488c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 13 | `0x66488c` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x664890` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002de, 8), (register, 0x4010, 4)` | Store value to memory address |
| 15 | `0x664890` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x664890` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 17 | `0x664894` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000de, 8)` | Load value from memory address |
| 18 | `0x664894` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x664898` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 20 | `0x664898` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x66489c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002e6, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x66489c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x66489c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x66489c` | **CAST** | `(unique, 0x100002e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 25 | `0x6648a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x6648a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x6648a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6648a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6648a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 30 | `0x6648ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6648ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000282, 8), (unique, 0x1000028a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x6648ac` | **COPY** | `(unique, 0x10000282, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x6648ac` | **COPY** | `(unique, 0x1000028a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x6648b0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 35 | `0x6648b0` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 36 | `0x6648b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x3b500, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x6648b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x6648b4` | **CBRANCH** | `` | `(ram, 0x6648dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x6648b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 40 | `0x6648b8` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6648c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4)` | Store value to memory address |
| 42 | `0x6648c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6648c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000106, 8)` | Load value from memory address |
| 44 | `0x6648c8` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6648cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ee, 8), (register, 0x4010, 4)` | Store value to memory address |
| 46 | `0x6648cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6648cc` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x6648d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010e, 8)` | Load value from memory address |
| 49 | `0x6648d0` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6648d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 51 | `0x6648d4` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6648d8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100002f6, 8)` | Indirect (virtual/computed) function call |
| 53 | `0x6648d8` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6648d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6648d8` | **CAST** | `(unique, 0x100002f6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x6648dc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 57 | `0x6648dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x6648dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x6648e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 60 | `0x6648e4` | **CBRANCH** | `` | `(ram, 0x664908, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 61 | `0x6648e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x6648e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6648f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8)` | Load value from memory address |
| 64 | `0x6648f8` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6648fc` | **CALLIND** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (unique, 0x100002fe, 8), (const, 0x1, 4), (con...` | Indirect (virtual/computed) function call |
| 66 | `0x6648fc` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6648fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6648fc` | **CAST** | `(unique, 0x100002fe, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 69 | `0x664904` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 8)` | Store value to memory address |
| 70 | `0x664908` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x664908` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x664908` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x664908` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x66490c` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 75 | `0x664918` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 76 | `0x664918` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x664918` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x664918` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x664918` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x664918` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x664918` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000012e, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x66491c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x40d0, 4)` | Integer addition |
| 83 | `0x66491c` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x664924` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x100, 4), (unique, 0x10000306, 4)` | Signed integer less-than (<) |
| 85 | `0x664924` | **CBRANCH** | `` | `(ram, 0x664940, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x664924` | **CAST** | `(unique, 0x10000306, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 87 | `0x664928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013e, 8)` | Load value from memory address |
| 88 | `0x664928` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x664930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 90 | `0x664930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x664934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000146, 8)` | Load value from memory address |
| 92 | `0x664934` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x664938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024a, 8)` | Load value from memory address |
| 94 | `0x664938` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x66493c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000030a, 8)` | Indirect (virtual/computed) function call |
| 96 | `0x66493c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x66493c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x66493c` | **CAST** | `(unique, 0x1000030a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x664940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x40d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x664940` | **CBRANCH** | `` | `(ram, 0x66495c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x664940` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x664940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x664944` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer subtraction |
| 104 | `0x664944` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 105 | `0x664944` | **INT_ZEXT** | `(register, 0x40d0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x664948` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000312, 4)` | Sign-extend integer to a larger bit-width |
| 107 | `0x664948` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x664948` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000156, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x664948` | **CAST** | `(unique, 0x10000312, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 110 | `0x66494c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 111 | `0x664954` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x22800, 8), (unique, 0x10000079, 4), (u...` | Direct function call |
| 112 | `0x664954` | **SUBPIECE** | `(unique, 0x10000079, 4)` | `(register, 0x40b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x664954` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x664954` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x664958` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40c8, 4), (register, 0x40d0, 4)` | Integer addition |
| 116 | `0x66495c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 117 | `0x66495c` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x66495c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x66495c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x664960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x11, 8)` | Integer inequality comparison (!=) |
| 121 | `0x664964` | **CBRANCH** | `` | `(ram, 0x664918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 122 | `0x664968` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x66496c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10000316, 4)` | Sign-extend integer to a larger bit-width |
| 124 | `0x66496c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x66496c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 126 | `0x66496c` | **INDIRECT** | `(stack, 0xfffffffffffffe94, 1)` | `(stack, 0xfffffffffffffe94, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x66496c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x66496c` | **CAST** | `(unique, 0x10000316, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 129 | `0x664970` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffe94, 1)` | Zero-extend integer to a larger bit-width |
| 130 | `0x664974` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 131 | `0x664974` | **CBRANCH** | `` | `(ram, 0x6649f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x664974` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(stack, 0xfffffffffffffe94, 1)` | Zero-extend integer to a larger bit-width |
| 133 | `0x664978` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 134 | `0x66497c` | **COPY** | `(register, 0x40d8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 135 | `0x664980` | **INT_OR** | `(register, 0x40e0, 8)` | `(unique, 0x1000031a, 8), (const, 0x1, 8)` | Bitwise OR |
| 136 | `0x664980` | **CAST** | `(unique, 0x1000031a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 137 | `0x66498c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 138 | `0x66498c` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x4fd00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x66498c` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (register, 0x40d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x66498c` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x66498c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x66498c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x664990` | **CBRANCH** | `` | `(ram, 0x6649b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x664998` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x664998` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa90, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x664998` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x1000017e, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x66499c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x66499c` | **INT_ADD** | `(unique, 0x10000322, 8)` | `(register, 0x40e0, 8), (unique, 0xb700, 8)` | Integer addition |
| 149 | `0x66499c` | **COPY** | `(unique, 0x10000292, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 150 | `0x66499c` | **COPY** | `(unique, 0x100002a2, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 151 | `0x66499c` | **CAST** | `(unique, 0x22800, 8)` | `(unique, 0x10000322, 8)` | Type cast without changing bit representation |
| 152 | `0x6649a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40d0, 4)` | Store value to memory address |
| 153 | `0x6649a0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000292, 8), (unique, 0x1000029a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x6649a0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100002a2, 8), (unique, 0x100002aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6649a0` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x6649a0` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x6649a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6649a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x6649a0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x6649a4` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x6649a4` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 162 | `0x6649a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Integer addition |
| 163 | `0x6649ac` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40d8, 4), (const, 0x1, 4)` | Integer addition |
| 164 | `0x6649b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 4), (register, 0x4050, 4)` | Integer equality comparison (==) |
| 165 | `0x6649b0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 166 | `0x6649b4` | **CBRANCH** | `` | `(ram, 0x6649a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x6649b4` | **COPY** | `(unique, 0x1000029a, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 168 | `0x6649b4` | **COPY** | `(unique, 0x100002aa, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 169 | `0x6649b8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40b8, 4), (const, 0x1f, 4)` | Bitwise AND |
| 170 | `0x6649b8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 171 | `0x6649b8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 172 | `0x6649b8` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(register, 0x40d0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x6649b8` | **MULTIEQUAL** | `(register, 0x40d8, 4)` | `(register, 0x40d8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x6649b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x6649c0` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x4f200, 4), (unique, 0x1000032a, 4)` | Signed integer less-than-or-equal (<=) |
| 176 | `0x6649c0` | **CBRANCH** | `` | `(ram, 0x6649e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 177 | `0x6649c0` | **CAST** | `(unique, 0x1000032a, 4)` | `(register, 0x40d0, 4)` | Type cast without changing bit representation |
| 178 | `0x6649c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000196, 8)` | Load value from memory address |
| 179 | `0x6649c4` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6649d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 181 | `0x6649d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6649d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019e, 8)` | Load value from memory address |
| 183 | `0x6649d4` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6649d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 185 | `0x6649d8` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6649dc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000032e, 8)` | Indirect (virtual/computed) function call |
| 187 | `0x6649dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6649dc` | **CAST** | `(unique, 0x1000032e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 189 | `0x6649e0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x40d8, 4)` | Sign-extend integer to a larger bit-width |
| 190 | `0x6649e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6649e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 192 | `0x6649e0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 193 | `0x6649e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6649e4` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Left bit shift |
| 195 | `0x6649e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b8, 4), (const, 0x1, 4)` | Integer addition |
| 196 | `0x6649ec` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 197 | `0x6649ec` | **CBRANCH** | `` | `(ram, 0x66498c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 198 | `0x6649f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x6649f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6649fc` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 201 | `0x6649fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x664a04` | **COPY** | `(register, 0x4048, 1)` | `(const, 0xf, 1)` | Direct copy/assignment of a value |
| 203 | `0x664a08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 204 | `0x664a10` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 205 | `0x664a10` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4048, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x664a10` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 207 | `0x664a18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000336, 4)` | Signed integer less-than (<) |
| 208 | `0x664a18` | **CBRANCH** | `` | `(ram, 0x664a80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 209 | `0x664a18` | **CAST** | `(unique, 0x10000336, 4)` | `(register, 0x40c8, 4)` | Type cast without changing bit representation |
| 210 | `0x664a1c` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 211 | `0x664a20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x664a24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffa90, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x664a28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe94, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x664a2c` | **COPY** | `(unique, 0x100002b2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 215 | `0x664a2c` | **COPY** | `(unique, 0x100002c2, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 216 | `0x664a30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 217 | `0x664a30` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x664a30` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x664a30` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(unique, 0x100002b2, 8), (unique, 0x100002ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x664a30` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x100002c2, 8), (unique, 0x100002ca, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x664a30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x664a30` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 223 | `0x664a30` | **INT_ZEXT** | `(register, 0x40e0, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 224 | `0x664a38` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x3b200, 1), (unique, 0x4a100, 1)` | Unsigned integer less-than (<) |
| 225 | `0x664a3c` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(register, 0x40a0, 8), (const, 0x400, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x664a3c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100001d6, 8), (register, 0x40e0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 227 | `0x664a40` | **CBRANCH** | `` | `(ram, 0x664a4c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 228 | `0x664a44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 229 | `0x664a48` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 230 | `0x664a48` | **CBRANCH** | `` | `(ram, 0x664a64, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 231 | `0x664a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e6, 8)` | Load value from memory address |
| 232 | `0x664a4c` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x664a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4)` | Store value to memory address |
| 234 | `0x664a54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x664a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ee, 8)` | Load value from memory address |
| 236 | `0x664a58` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x664a5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000272, 8)` | Load value from memory address |
| 238 | `0x664a5c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x664a60` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000033a, 8)` | Indirect (virtual/computed) function call |
| 240 | `0x664a60` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x664a60` | **CAST** | `(unique, 0x1000033a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 242 | `0x664a64` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 243 | `0x664a64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x664a64` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x664a68` | **INT_SUB** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer subtraction |
| 246 | `0x664a6c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 247 | `0x664a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49300, 4)` | Store value to memory address |
| 248 | `0x664a70` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x664a70` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fe, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x664a74` | **PTRADD** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x664a74` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 252 | `0x664a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x49f00, 1)` | Store value to memory address |
| 253 | `0x664a7c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 254 | `0x664a7c` | **CBRANCH** | `` | `(ram, 0x664a30, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 255 | `0x664a7c` | **COPY** | `(unique, 0x100002ba, 8)` | `(register, 0x40c0, 8)` | Direct copy/assignment of a value |
| 256 | `0x664a7c` | **COPY** | `(unique, 0x100002ca, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 257 | `0x664a80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x664a84` | **INT_ADD** | `(unique, 0x10000342, 8)` | `(unique, 0x10000051, 8), (const, 0x28, 8)` | Integer addition |
| 259 | `0x664a84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x664a84` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000342, 8)` | Type cast without changing bit representation |
| 261 | `0x664a8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)` | Integer equality comparison (==) |
| 262 | `0x664a90` | **CBRANCH** | `` | `(ram, 0x664ab4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x664ab0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 264 | `0x664ab4` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 265 | `0x664ab4` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 266 | `0x664ab4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x259, 4)` | Indirect effect: value implicitly modified through pointer or... |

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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar10 | (unique, 0x23700, 8) | ? | — | 236 | 1197 | 961 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 236 | 1807 | 1571 |
| lVar10 | (register, 0x40b0, 8) | ? | — | 156 | 1197 | 1041 |
| pcVar9 | (register, 0x4000, 8) | ? | — | 150 | 1185 | 1035 |
| pcVar9 | (register, 0x40a0, 8) | ? | — | 1185 | 1832 | 647 |
| pcVar9 | (register, 0x40a0, 8) | ? | — | 136 | 1185 | 1049 |
| pUVar12 | (unique, 0x23700, 8) | ? | — | 1209 | 1822 | 613 |
| pUVar12 | (unique, 0x23700, 8) | ? | — | 518 | 1209 | 691 |
| pUVar12 | (register, 0x40b8, 8) | ? | — | 466 | 1209 | 743 |
| uVar11 | (register, 0x40b0, 8) | ? | — | 514 | 1196 | 682 |
| uVar11 | (register, 0x40b0, 8) | ? | — | 442 | 1196 | 754 |
| uVar11 | (register, 0x40b0, 8) | ? | — | 514 | 1196 | 682 |
| puVar6 | (unique, 0x10000292, 8) | ? | — | 1119 | 1853 | 734 |
| puVar6 | (unique, 0x1000029a, 8) | ? | — | 1119 | 1854 | 735 |
| puVar6 | (unique, 0x100002b2, 8) | ? | — | 1213 | 1857 | 644 |
| puVar6 | (unique, 0x100002ba, 8) | ? | — | 1213 | 1858 | 645 |
| puVar6 | (register, 0x4040, 8) | ? | — | 323 | 1818 | 1495 |
| puVar6 | (register, 0x40c0, 8) | ? | — | 512 | 1831 | 1319 |
| uVar5 | (unique, 0x22f00, 4) | ? | — | 391 | 1305 | 914 |
| uVar5 | (register, 0x4040, 4) | ? | — | 269 | 1305 | 1036 |
| uVar5 | (register, 0x40b8, 4) | ? | — | 286 | 1305 | 1019 |
| pbVar8 | (unique, 0x100002a2, 8) | ? | — | 1146 | 1855 | 709 |
| pbVar8 | (unique, 0x100002aa, 8) | ? | — | 1146 | 1856 | 710 |
| pbVar8 | (unique, 0x100002c2, 8) | ? | — | 1227 | 1859 | 632 |
| pbVar8 | (unique, 0x100002ca, 8) | ? | — | 1227 | 1860 | 633 |
| pbVar8 | (register, 0x4048, 8) | ? | — | 325 | 1146 | 821 |
| pbVar8 | (register, 0x40c8, 8) | ? | — | 529 | 1227 | 698 |
| bVar7 | (unique, 0x3b200, 1) | ? | — | 475 | 1788 | 1313 |
| bVar7 | (unique, 0x3b200, 1) | ? | — | 1788 | 1789 | 1 |
| bVar7 | (unique, 0x49f00, 1) | ? | — | 326 | 1155 | 829 |
| bVar7 | (unique, 0x4a300, 1) | ? | — | 169 | 1232 | 1063 |
| bVar7 | (register, 0x4048, 1) | ? | — | 1788 | 1790 | 2 |
| cinfo | (register, 0x4000, 8) | ? | — | 1794 | 1877 | 83 |
| tblno | (register, 0x4010, 4) | ? | — | 77 | 1862 | 1785 |
| isDC | (register, 0x4008, 1) | ? | — | 101 | 417 | 316 |
| uVar14 | (unique, 0x23d00, 4) | ? | — | 229 | 1284 | 1055 |
| uVar14 | (register, 0x40c8, 4) | ? | — | 174 | 1870 | 1696 |
| uVar14 | (register, 0x40c8, 4) | ? | — | 1282 | 1283 | 1 |
| uVar14 | (register, 0x40c8, 4) | ? | — | 442 | 1876 | 1434 |
| pJVar13 | (register, 0x40c0, 8) | ? | — | 115 | 1822 | 1707 |
| pdtbl | (register, 0x4018, 8) | ? | — | 136 | 153 | 17 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 338 | 1303 | 965 |
| iVar16 | (register, 0x40d8, 4) | ? | — | 338 | 1301 | 963 |
| iVar16 | (register, 0x40d8, 4) | ? | — | 300 | 1303 | 1003 |
| iVar16 | (register, 0x40d8, 4) | ? | — | 1299 | 1300 | 1 |
| iVar16 | (register, 0x40d8, 4) | ? | — | 380 | 1303 | 923 |
| uVar15 | (unique, 0x22f00, 4) | ? | — | 331 | 1296 | 965 |
| uVar15 | (unique, 0x4fd00, 4) | ? | — | 386 | 1294 | 908 |
| uVar15 | (register, 0x40d0, 4) | ? | — | 323 | 1296 | 973 |
| uVar15 | (register, 0x40d0, 4) | ? | — | 386 | 1874 | 1488 |
| uVar15 | (register, 0x40d0, 4) | ? | — | 1294 | 1296 | 2 |
| uVar15 | (register, 0x40d0, 4) | ? | — | 1293 | 1294 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 65 | 1439 | 1374 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1412 | 1439 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1413 | 1439 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1413 | 1438 | 25 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1414 | 1438 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1414 | 1437 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1435 | 1437 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1415 | 1436 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1415 | 1436 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1416 | 1436 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1416 | 1434 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1421 | 1435 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1421 | 1433 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1429 | 1433 | 4 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1422 | 1430 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1422 | 1430 | 8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1417 | 1431 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1417 | 1431 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1431 | 1433 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1418 | 1432 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1418 | 1428 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1419 | 1428 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1419 | 1426 | 7 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1426 | 1428 | 2 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 547 | 1427 | 880 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 1420 | 1420 | 0 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1384 | 1411 | 27 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1384 | 1411 | 27 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1385 | 1411 | 26 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1385 | 1410 | 25 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1386 | 1410 | 24 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1386 | 1409 | 23 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1407 | 1409 | 2 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1387 | 1408 | 21 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1387 | 1408 | 21 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1388 | 1408 | 20 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1388 | 1406 | 18 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 1393 | 1407 | 14 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | ? | — | 268 | 1393 | 1125 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 466 | 1850 | 1384 |
| ppJVar1 | (unique, 0x3b500, 8) | ? | — | 758 | 1799 | 1041 |
| ppJVar1 | (unique, 0x10000282, 8) | ? | — | 758 | 1851 | 1093 |
| ppJVar1 | (unique, 0x1000028a, 8) | ? | — | 758 | 1852 | 1094 |
| uVar4 | (register, 0x4040, 4) | ? | — | 286 | 1310 | 1024 |
| uVar4 | (register, 0x4040, 4) | ? | — | 268 | 1310 | 1042 |
| uVar4 | (register, 0x4040, 4) | ? | — | 385 | 1310 | 925 |
| lVar3 | (unique, 0x10000051, 8) | ? | — | 47 | 624 | 577 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| tblno | int | 1 |
| isDC | typedef boolean uchar | 1 |
| pdtbl | c_derived_tbl * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar10 | (register, 0x40b0, 8) | 0x664918 | PTRADD@0x664918, SUBPIECE@0x664954, INT_ADD@0x66495c |
| pcVar9 | (register, 0x40a0, 8) | 0x664908 | PTRSUB@0x6649f0, PTRSUB@0x664a3c, PTRSUB@0x664a70 |
| pUVar12 | (register, 0x40b8, 8) | 0x664a30 | LOAD@0x664a30, PTRADD@0x664a6c |
| uVar11 | (register, 0x40b0, 8) | 0x664a30 | INT_SUB@0x664a68 |
| puVar6 | (register, 0x4040, 8) | 0x6649a0 | PTRADD@0x6649a0, STORE@0x6649a0 |
| puVar6 | (register, 0x40c0, 8) | 0x664a30 | PTRADD@0x664a64, LOAD@0x664a64 |
| uVar5 | (register, 0x40b8, 4) | 0x66498c | INT_EQUAL@0x66498c, INT_EQUAL@0x6649b0, INT_AND@0x6649b8, INT_ADD@0x6649e8 |
| pbVar8 | (register, 0x4048, 8) | 0x6649a0 | PTRADD@0x6649a4, LOAD@0x6649a4 |
| pbVar8 | (register, 0x40c8, 8) | 0x664a30 | PTRADD@0x664a74, LOAD@0x664a74 |
| bVar7 | (unique, 0x3b200, 1) | 0x664a10 | INT_LESS@0x664a38 |
| uVar14 | (register, 0x40c8, 4) | 0x664918 | INT_ADD@0x66491c, CAST@0x664948, INT_ADD@0x664958, MULTIEQUAL@0x66495c |
| uVar14 | (register, 0x40c8, 4) | 0x66495c | MULTIEQUAL@0x664918, CAST@0x66496c, CAST@0x664a18, INT_ZEXT@0x664a1c |
| iVar16 | (register, 0x40d8, 4) | 0x6649a0 | INT_ADD@0x6649ac |
| iVar16 | (register, 0x40d8, 4) | 0x66498c | INT_SEXT@0x664998, INT_SEXT@0x66499c, MULTIEQUAL@0x6649a0, MULTIEQUAL@0x6649b8 |
| iVar16 | (register, 0x40d8, 4) | 0x6649b8 | MULTIEQUAL@0x66498c, INT_SEXT@0x6649e0 |
| uVar15 | (register, 0x40d0, 4) | 0x6649a0 | STORE@0x6649a0, INT_ADD@0x6649a8 |
| uVar15 | (register, 0x40d0, 4) | 0x6649b8 | CAST@0x6649c0, INT_LEFT@0x6649e4 |
| uVar15 | (register, 0x40d0, 4) | 0x66498c | MULTIEQUAL@0x6649a0, MULTIEQUAL@0x6649b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6648a0 | INDIRECT@0x6648d8, MULTIEQUAL@0x6648dc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6648dc | INDIRECT@0x6648fc, MULTIEQUAL@0x664908 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x664908 | MULTIEQUAL@0x664918 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x664918 | INDIRECT@0x66493c, MULTIEQUAL@0x664940 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x664940 | INDIRECT@0x664954, MULTIEQUAL@0x66495c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66495c | MULTIEQUAL@0x664918, INDIRECT@0x66496c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x66498c | MULTIEQUAL@0x6649a0, MULTIEQUAL@0x6649b8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6649a0 | INDIRECT@0x6649a0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6649b8 | INDIRECT@0x6649dc, MULTIEQUAL@0x6649e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6649e0 | MULTIEQUAL@0x66498c, MULTIEQUAL@0x6649f0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x6649f0 | INDIRECT@0x6649fc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x664a30 | INDIRECT@0x664a60, MULTIEQUAL@0x664a64 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x664a64 | MULTIEQUAL@0x664a30, MULTIEQUAL@0x664a80 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x664a80 | INT_EQUAL@0x664a8c, INDIRECT@0x664ab4 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x6648a0 | INDIRECT@0x6648d8, MULTIEQUAL@0x6648dc |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x6648dc | INDIRECT@0x6648fc, MULTIEQUAL@0x664908 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x664908 | MULTIEQUAL@0x664918 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x664918 | INDIRECT@0x66493c, MULTIEQUAL@0x664940 |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x664940 | INDIRECT@0x664954, MULTIEQUAL@0x66495c |
| local_16c | (stack, 0xfffffffffffffe94, 1) | 0x66495c | MULTIEQUAL@0x664918, INDIRECT@0x66496c |
| ppJVar1 | (unique, 0x3b500, 8) | 0x6648ac | PTRADD@0x6648b0 |
| uVar4 | (register, 0x4040, 4) | 0x66498c | INT_EQUAL@0x66498c |

### SSA Def-Use Graph

Nodes: 99 | Edges: 278

## Decompiler AST

Nodes: 568 | Edges: 567

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x664834 | — |
| block_1 | BlockNode | B1 | 0x66487c | — |
| block_2 | BlockNode | B2 | 0x6648a0 | — |
| block_3 | BlockNode | B3 | 0x6648ac | — |
| block_4 | BlockNode | B4 | 0x6648ac | — |
| block_5 | BlockNode | B5 | 0x6648b8 | — |
| block_6 | BlockNode | B6 | 0x6648dc | — |
| block_7 | BlockNode | B7 | 0x6648e8 | — |
| block_8 | BlockNode | B8 | 0x664908 | — |
| block_9 | BlockNode | B9 | 0x664918 | — |
| block_10 | BlockNode | B10 | 0x664928 | — |
| block_11 | BlockNode | B11 | 0x664940 | — |
| block_12 | BlockNode | B12 | 0x664944 | — |
| block_13 | BlockNode | B13 | 0x66495c | — |
| block_14 | BlockNode | B14 | 0x664968 | — |
| block_15 | BlockNode | B15 | 0x664978 | — |
| block_16 | BlockNode | B16 | 0x66498c | — |
| block_17 | BlockNode | B17 | 0x664994 | — |
| block_18 | BlockNode | B18 | 0x6649a0 | — |
| block_19 | BlockNode | B19 | 0x6649b8 | — |
| block_20 | BlockNode | B20 | 0x6649c4 | — |
| block_21 | BlockNode | B21 | 0x6649e0 | — |
| block_22 | BlockNode | B22 | 0x6649f0 | — |
| block_23 | BlockNode | B23 | 0x664a10 | — |
| block_24 | BlockNode | B24 | 0x664a10 | — |
| block_25 | BlockNode | B25 | 0x664a1c | — |
| block_26 | BlockNode | B26 | 0x664a30 | — |
| block_27 | BlockNode | B27 | 0x664a44 | — |
| block_28 | BlockNode | B28 | 0x664a4c | — |
| block_29 | BlockNode | B29 | 0x664a64 | — |
| block_30 | BlockNode | B30 | 0x664a80 | — |
| block_31 | BlockNode | B31 | 0x664ab4 | — |
| block_32 | BlockNode | B32 | 0x664a94 | — |
| stmt_0 | StmtNode | call | 0x664854 | 0 |
| expr_1 | ExprNode | (unique, 0x10000051, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x66485c | 1 |
| expr_3 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x10000051, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66485c | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66485c | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x664870 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x3, 4), (unique, 0x100002da, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x664870 | 5 |
| expr_11 | ExprNode | (unique, 0x100002da, 4) (register, 0x4010, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x664874 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 8) (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x664878 | 7 |
| expr_15 | ExprNode | None (ram, 0x6648a0, 1), (register, 0x105, 1) | — | — |
| stmt_16 | StmtNode | load | 0x66487c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ce, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66487c | 9 |
| expr_19 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | store | 0x664888 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x664888 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | load | 0x66488c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x66488c | 13 |
| expr_27 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | store | 0x664890 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002de, 8), (register, 0x4010, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x664890 | 15 |
| expr_31 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x664890 | 16 |
| expr_33 | ExprNode | (unique, 0x100002de, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | load | 0x664894 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000de, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x664894 | 18 |
| expr_37 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x664898 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x664898 | 20 |
| expr_41 | ExprNode | (unique, 0x10000222, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | call | 0x66489c | 21 |
| expr_43 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002e6, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x66489c | 22 |
| expr_45 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x54, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66489c | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x54, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x66489c | 24 |
| expr_49 | ExprNode | (unique, 0x100002e6, 8) (register, 0x4000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6648a0 | 25 |
| expr_51 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_52 | StmtNode | assignment | 0x6648a0 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_54 | StmtNode | assignment | 0x6648a0 | 27 |
| expr_55 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6648a4 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6648a8 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x6648ac | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6648ac | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000282, 8), (unique, 0x1000028a, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6648ac | 32 |
| expr_65 | ExprNode | (unique, 0x10000282, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6648ac | 33 |
| expr_67 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6648b0 | 34 |
| expr_69 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_70 | StmtNode | load | 0x6648b0 | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6648b0 | 36 |
| expr_73 | ExprNode | (unique, 0xe300, 8) (unique, 0x3b500, 8), (unique, 0xb700, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6648b4 | 37 |
| expr_75 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x6648b4 | 38 |
| expr_77 | ExprNode | None (ram, 0x6648dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_78 | StmtNode | load | 0x6648b8 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6648b8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6648c4 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6648c4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | load | 0x6648c8 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000106, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6648c8 | 44 |
| expr_89 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6648cc | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002ee, 8), (register, 0x4010, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6648cc | 46 |
| expr_93 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6648cc | 47 |
| expr_95 | ExprNode | (unique, 0x100002ee, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | load | 0x6648d0 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010e, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6648d0 | 49 |
| expr_99 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | load | 0x6648d4 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6648d4 | 51 |
| expr_103 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | call | 0x6648d8 | 52 |
| expr_105 | ExprNode | None (register, 0x4040, 8), (unique, 0x100002f6, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6648d8 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x86, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6648d8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6648d8 | 55 |
| expr_111 | ExprNode | (unique, 0x100002f6, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6648dc | 56 |
| expr_113 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6648dc | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_116 | StmtNode | assignment | 0x6648dc | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_118 | StmtNode | assignment | 0x6648e4 | 59 |
| expr_119 | ExprNode | (unique, 0x31400, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | branch | 0x6648e4 | 60 |
| expr_121 | ExprNode | None (ram, 0x664908, 1), (unique, 0x31400, 1) | — | — |
| stmt_122 | StmtNode | load | 0x6648e8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6648e8 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x6648f8 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011e, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6648f8 | 64 |
| expr_129 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | call | 0x6648fc | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8), (unique, 0x100002fe, 8), (const,... | — | — |
| stmt_132 | StmtNode | assignment | 0x6648fc | 66 |
| expr_133 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x96, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6648fc | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x96, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6648fc | 68 |
| expr_137 | ExprNode | (unique, 0x100002fe, 8) (register, 0x4000, 8) | — | — |
| stmt_138 | StmtNode | store | 0x664904 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x664908 | 70 |
| expr_141 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x664908 | 71 |
| expr_143 | ExprNode | (register, 0x40c8, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x664908 | 72 |
| expr_145 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_146 | StmtNode | assignment | 0x664908 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x66490c | 74 |
| expr_149 | ExprNode | (register, 0x40b0, 8) (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | load | 0x664918 | 75 |
| expr_151 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x664918 | 76 |
| expr_153 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x664918 | 77 |
| expr_155 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (register, 0x40c8, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x664918 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x664918 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x664918 | 80 |
| expr_161 | ExprNode | (unique, 0x1000012e, 8) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x664918 | 81 |
| expr_163 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000012e, 8), (register, 0x40b0, 8), (const, 0... | — | — |
| stmt_164 | StmtNode | assignment | 0x66491c | 82 |
| expr_165 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (register, 0x40d0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x66491c | 83 |
| expr_167 | ExprNode | (register, 0x40d0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x664924 | 84 |
| expr_169 | ExprNode | (unique, 0x2400, 1) (const, 0x100, 4), (unique, 0x10000306, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x664924 | 85 |
| expr_171 | ExprNode | None (ram, 0x664940, 1), (unique, 0x2400, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x664924 | 86 |
| expr_173 | ExprNode | (unique, 0x10000306, 4) (unique, 0x23d00, 4) | — | — |
| stmt_174 | StmtNode | load | 0x664928 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013e, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x664928 | 88 |
| expr_177 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x664930 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x664930 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_182 | StmtNode | load | 0x664934 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000146, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x664934 | 92 |
| expr_185 | ExprNode | (unique, 0x10000146, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | load | 0x664938 | 93 |
| expr_187 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000024a, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x664938 | 94 |
| expr_189 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | call | 0x66493c | 95 |
| expr_191 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000030a, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x66493c | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xc9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x66493c | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xc9, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x66493c | 98 |
| expr_197 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x664940 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (register, 0x40d0, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x664940 | 100 |
| expr_201 | ExprNode | None (ram, 0x66495c, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x664940 | 101 |
| expr_203 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_204 | StmtNode | assignment | 0x664940 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_206 | StmtNode | assignment | 0x664944 | 103 |
| expr_207 | ExprNode | (unique, 0x78c00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x664944 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x664944 | 105 |
| expr_211 | ExprNode | (register, 0x40d0, 4) (unique, 0x4a300, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x664948 | 106 |
| expr_213 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000312, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x664948 | 107 |
| expr_215 | ExprNode | (unique, 0x10000156, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x664948 | 108 |
| expr_217 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000156, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_218 | StmtNode | assignment | 0x664948 | 109 |
| expr_219 | ExprNode | (unique, 0x10000312, 4) (register, 0x40c8, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x66494c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | call | 0x664954 | 111 |
| expr_223 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x22800, 8), (unique, 0x10000079, 4), (uniq... | — | — |
| stmt_224 | StmtNode | assignment | 0x664954 | 112 |
| expr_225 | ExprNode | (unique, 0x10000079, 4) (register, 0x40b0, 8), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x664954 | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0xe1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x664954 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xe1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x664958 | 115 |
| expr_231 | ExprNode | (unique, 0x23d00, 4) (register, 0x40c8, 4), (register, 0x40d0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x66495c | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x66495c | 117 |
| expr_235 | ExprNode | (register, 0x40c8, 4) (register, 0x40c8, 4), (unique, 0x23d00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x66495c | 118 |
| expr_237 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (stack, 0xffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x66495c | 119 |
| expr_239 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_240 | StmtNode | assignment | 0x664960 | 120 |
| expr_241 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x11, 8) | — | — |
| stmt_242 | StmtNode | branch | 0x664964 | 121 |
| expr_243 | ExprNode | None (ram, 0x664918, 1), (register, 0x108, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x664968 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x66496c | 123 |
| expr_247 | ExprNode | (unique, 0xb700, 8) (unique, 0x10000316, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x66496c | 124 |
| expr_249 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_250 | StmtNode | store | 0x66496c | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x66496c | 126 |
| expr_253 | ExprNode | (stack, 0xfffffffffffffe94, 1) (stack, 0xfffffffffffffe94, 1), (const, 0x109, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x66496c | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x109, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x66496c | 128 |
| expr_257 | ExprNode | (unique, 0x10000316, 4) (register, 0x40c8, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x664970 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 4) (stack, 0xfffffffffffffe94, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x664974 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_262 | StmtNode | branch | 0x664974 | 131 |
| expr_263 | ExprNode | None (ram, 0x6649f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x664974 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (stack, 0xfffffffffffffe94, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x664978 | 133 |
| expr_267 | ExprNode | (register, 0x40d0, 4) (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x66497c | 134 |
| expr_269 | ExprNode | (register, 0x40d8, 4) (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x664980 | 135 |
| expr_271 | ExprNode | (register, 0x40e0, 8) (unique, 0x1000031a, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x664980 | 136 |
| expr_273 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x66498c | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (register, 0x4040, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x66498c | 138 |
| expr_277 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x4fd00, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x66498c | 139 |
| expr_279 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (register, 0x40d8, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x66498c | 140 |
| expr_281 | ExprNode | (register, 0x40b8, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x66498c | 141 |
| expr_283 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x66498c | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_286 | StmtNode | branch | 0x664990 | 143 |
| expr_287 | ExprNode | None (ram, 0x6649b8, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x664998 | 144 |
| expr_289 | ExprNode | (unique, 0xb700, 8) (register, 0x40d8, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x664998 | 145 |
| expr_291 | ExprNode | (unique, 0x1000017e, 8) (register, 0x8, 8), (const, 0xfffffffffffffa90, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x664998 | 146 |
| expr_293 | ExprNode | (unique, 0x22800, 8) (unique, 0x1000017e, 8), (unique, 0xb700, 8), (const, 0x... | — | — |
| stmt_294 | StmtNode | assignment | 0x66499c | 147 |
| expr_295 | ExprNode | (unique, 0xb700, 8) (register, 0x40d8, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x66499c | 148 |
| expr_297 | ExprNode | (unique, 0x10000322, 8) (register, 0x40e0, 8), (unique, 0xb700, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x66499c | 149 |
| expr_299 | ExprNode | (unique, 0x10000292, 8) (unique, 0x22800, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x66499c | 150 |
| expr_301 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x22800, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x66499c | 151 |
| expr_303 | ExprNode | (unique, 0x22800, 8) (unique, 0x10000322, 8) | — | — |
| stmt_304 | StmtNode | store | 0x6649a0 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40d0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6649a0 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (unique, 0x10000292, 8), (unique, 0x1000029a, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6649a0 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (unique, 0x100002a2, 8), (unique, 0x100002aa, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6649a0 | 155 |
| expr_311 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6649a0 | 156 |
| expr_313 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6649a0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x143, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6649a0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x6649a0 | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6649a4 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | load | 0x6649a4 | 161 |
| expr_323 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6649a8 | 162 |
| expr_325 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6649ac | 163 |
| expr_327 | ExprNode | (unique, 0x22f00, 4) (register, 0x40d8, 4), (const, 0x1, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6649b0 | 164 |
| expr_329 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 4), (register, 0x4050, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6649b0 | 165 |
| expr_331 | ExprNode | (register, 0x4050, 4) (unique, 0x49f00, 1) | — | — |
| stmt_332 | StmtNode | branch | 0x6649b4 | 166 |
| expr_333 | ExprNode | None (ram, 0x6649a0, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x6649b4 | 167 |
| expr_335 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6649b4 | 168 |
| expr_337 | ExprNode | (unique, 0x100002aa, 8) (register, 0x4048, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6649b8 | 169 |
| expr_339 | ExprNode | (unique, 0x4ee00, 4) (register, 0x40b8, 4), (const, 0x1f, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6649b8 | 170 |
| expr_341 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6649b8 | 171 |
| expr_343 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6649b8 | 172 |
| expr_345 | ExprNode | (register, 0x40d0, 4) (register, 0x40d0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6649b8 | 173 |
| expr_347 | ExprNode | (register, 0x40d8, 4) (register, 0x40d8, 4), (unique, 0x22f00, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6649b8 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_350 | StmtNode | assignment | 0x6649c0 | 175 |
| expr_351 | ExprNode | (unique, 0x2400, 1) (unique, 0x4f200, 4), (unique, 0x1000032a, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x6649c0 | 176 |
| expr_353 | ExprNode | None (ram, 0x6649e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x6649c0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000032a, 4) (register, 0x40d0, 4) | — | — |
| stmt_356 | StmtNode | load | 0x6649c4 | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000196, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6649c4 | 179 |
| expr_359 | ExprNode | (unique, 0x10000196, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | store | 0x6649d0 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6649d0 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_364 | StmtNode | load | 0x6649d4 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019e, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6649d4 | 183 |
| expr_367 | ExprNode | (unique, 0x1000019e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | load | 0x6649d8 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6649d8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000262, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | call | 0x6649dc | 186 |
| expr_373 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000032e, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6649dc | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x17b, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6649dc | 188 |
| expr_377 | ExprNode | (unique, 0x1000032e, 8) (register, 0x4000, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6649e0 | 189 |
| expr_379 | ExprNode | (unique, 0xb700, 8) (register, 0x40d8, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6649e0 | 190 |
| expr_381 | ExprNode | (unique, 0xe300, 8) (unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | — | — |
| stmt_382 | StmtNode | load | 0x6649e0 | 191 |
| expr_383 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6649e0 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 4) (unique, 0x4a300, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6649e0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x6649e4 | 194 |
| expr_389 | ExprNode | (unique, 0x4fd00, 4) (register, 0x40d0, 4), (const, 0x1, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6649e8 | 195 |
| expr_391 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b8, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6649ec | 196 |
| expr_393 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x6649ec | 197 |
| expr_395 | ExprNode | None (ram, 0x66498c, 1), (unique, 0x31300, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x6649f0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x6649f0 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x400, 8) | — | — |
| stmt_400 | StmtNode | call | 0x6649fc | 200 |
| expr_401 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x100... | — | — |
| stmt_402 | StmtNode | assignment | 0x6649fc | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x198, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x664a04 | 202 |
| expr_405 | ExprNode | (register, 0x4048, 1) (const, 0xf, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x664a08 | 203 |
| expr_407 | ExprNode | (register, 0x108, 1) (register, 0x4008, 1), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x664a10 | 204 |
| expr_409 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x664a10 | 205 |
| expr_411 | ExprNode | (unique, 0x3b200, 1) (register, 0x4048, 1), (unique, 0x3b200, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x664a10 | 206 |
| expr_413 | ExprNode | (unique, 0x3b200, 1) (const, 0xff, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x664a18 | 207 |
| expr_415 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000336, 4) | — | — |
| stmt_416 | StmtNode | branch | 0x664a18 | 208 |
| expr_417 | ExprNode | None (ram, 0x664a80, 1), (unique, 0x2400, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x664a18 | 209 |
| expr_419 | ExprNode | (unique, 0x10000336, 4) (register, 0x40c8, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x664a1c | 210 |
| expr_421 | ExprNode | (register, 0x40b0, 8) (register, 0x40c8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x664a20 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x11, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x664a24 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffa90, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x664a28 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x664a2c | 214 |
| expr_429 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x23700, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x664a2c | 215 |
| expr_431 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x23700, 8) | — | — |
| stmt_432 | StmtNode | load | 0x664a30 | 216 |
| expr_433 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x40b8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x664a30 | 217 |
| expr_435 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (register, 0x40b0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x664a30 | 218 |
| expr_437 | ExprNode | (register, 0x40b8, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x664a30 | 219 |
| expr_439 | ExprNode | (register, 0x40c0, 8) (unique, 0x100002b2, 8), (unique, 0x100002ba, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x664a30 | 220 |
| expr_441 | ExprNode | (register, 0x40c8, 8) (unique, 0x100002c2, 8), (unique, 0x100002ca, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x664a30 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x664a30 | 222 |
| expr_445 | ExprNode | (register, 0x40e0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x664a30 | 223 |
| expr_447 | ExprNode | (register, 0x40e0, 8) (unique, 0x4a100, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x664a38 | 224 |
| expr_449 | ExprNode | (register, 0x105, 1) (unique, 0x3b200, 1), (unique, 0x4a100, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x664a3c | 225 |
| expr_451 | ExprNode | (unique, 0x100001d6, 8) (register, 0x40a0, 8), (const, 0x400, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x664a3c | 226 |
| expr_453 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001d6, 8), (register, 0x40e0, 8), (const, ... | — | — |
| stmt_454 | StmtNode | branch | 0x664a40 | 227 |
| expr_455 | ExprNode | None (ram, 0x664a4c, 1), (register, 0x105, 1) | — | — |
| stmt_456 | StmtNode | load | 0x664a44 | 228 |
| expr_457 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x664a48 | 229 |
| expr_459 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | branch | 0x664a48 | 230 |
| expr_461 | ExprNode | None (ram, 0x664a64, 1), (unique, 0x31500, 1) | — | — |
| stmt_462 | StmtNode | load | 0x664a4c | 231 |
| expr_463 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001e6, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x664a4c | 232 |
| expr_465 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x664854 | (unique, 0x10000051, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000051, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x66485c | (unique, 0x100002d2, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x100002d2, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 2 | 0x66485c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x66485c | (unique, 0xc200, 8) = cast((unique, 0x100002d2, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d2, 8) | inferred |
| 4 | 0x664870 | (register, 0x105, 1) = int_less((const, 0x3, 4), (unique, 0x100002da, 4)) | (register, 0x105, 1) | (const, 0x3, 4), (unique, 0x100002da, 4) | inferred |
| 5 | 0x664870 | (unique, 0x100002da, 4) = cast((register, 0x4010, 4)) | (unique, 0x100002da, 4) | (register, 0x4010, 4) | inferred |
| 6 | 0x664874 | (stack, 0xffffffffffffff98, 8) = copy((register, 0x4040, 8)) | (stack, 0xffffffffffffff98, 8) | (register, 0x4040, 8) | inferred |
| 7 | 0x664878 | if ((register, 0x105, 1)) goto (ram, 0x6648a0, 1) |  | (ram, 0x6648a0, 1), (register, 0x105, 1) | inferred |
| 8 | 0x66487c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ce, 8) | exact |
| 9 | 0x66487c | (unique, 0x100000ce, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ce, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x664888 | *((unique, 0xc000, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | exact |
| 11 | 0x664888 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 12 | 0x66488c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 13 | 0x66488c | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x664890 | *((unique, 0x100002de, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100002de, 8), (register, 0x4010, 4) | exact |
| 15 | 0x664890 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 16 | 0x664890 | (unique, 0x100002de, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100002de, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x664894 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000de, 8) | exact |
| 18 | 0x664894 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x664898 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 20 | 0x664898 | (unique, 0x10000222, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x66489c | (register, 0x4040, 8)((unique, 0x100002e6, 8)) |  | (register, 0x4040, 8), (unique, 0x100002e6, 8) | inferred |
| 22 | 0x66489c | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x54, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x54, 4) | inferred |
| 23 | 0x66489c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x54, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x54, 4) | inferred |
| 24 | 0x66489c | (unique, 0x100002e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002e6, 8) | (register, 0x4000, 8) | inferred |
| 25 | 0x6648a0 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 26 | 0x6648a0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 27 | 0x6648a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 28 | 0x6648a4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 29 | 0x6648a8 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 30 | 0x6648ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x6648ac | (unique, 0x3b500, 8) = phi((unique, 0x10000282, 8), (unique, 0x1000028a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000282, 8), (unique, 0x1000028a, 8) | inferred |
| 32 | 0x6648ac | (unique, 0x10000282, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000282, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x6648ac | (unique, 0x1000028a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000028a, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x6648b0 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 35 | 0x6648b0 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 36 | 0x6648b0 | (unique, 0xe300, 8) = ptradd((unique, 0x3b500, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x3b500, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6648b4 | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 38 | 0x6648b4 | if ((unique, 0x31400, 1)) goto (ram, 0x6648dc, 1) |  | (ram, 0x6648dc, 1), (unique, 0x31400, 1) | inferred |
| 39 | 0x6648b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 40 | 0x6648b8 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6648c4 | *((unique, 0xc000, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | exact |
| 42 | 0x6648c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 43 | 0x6648c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000106, 8) | exact |
| 44 | 0x6648c8 | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6648cc | *((unique, 0x100002ee, 8)) = (register, 0x4010, 4) |  | (const, 0x1b1, 4), (unique, 0x100002ee, 8), (register, 0x4010, 4) | exact |
| 46 | 0x6648cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 47 | 0x6648cc | (unique, 0x100002ee, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100002ee, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x6648d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010e, 8) | exact |
| 49 | 0x6648d0 | (unique, 0x1000010e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6648d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 51 | 0x6648d4 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6648d8 | (register, 0x4040, 8)((unique, 0x100002f6, 8)) |  | (register, 0x4040, 8), (unique, 0x100002f6, 8) | inferred |
| 53 | 0x6648d8 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x86, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x86, 4) | inferred |
| 54 | 0x6648d8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x86, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x86, 4) | inferred |
| 55 | 0x6648d8 | (unique, 0x100002f6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002f6, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x6648dc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 57 | 0x6648dc | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 58 | 0x6648dc | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 59 | 0x6648e4 | (unique, 0x31400, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 60 | 0x6648e4 | if ((unique, 0x31400, 1)) goto (ram, 0x664908, 1) |  | (ram, 0x664908, 1), (unique, 0x31400, 1) | inferred |
| 61 | 0x6648e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x6648e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 63 | 0x6648f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011e, 8) | exact |
| 64 | 0x6648f8 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6648fc | (register, 0x4000, 8) = (register, 0x4040, 8)((unique, 0x100002fe, 8), (const, 0x1, 4), (const, 0x500, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8), (unique, 0x100002fe, 8), (const, 0x1, 4), (c... | inferred |
| 66 | 0x6648fc | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x96, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x96, 4) | inferred |
| 67 | 0x6648fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x96, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x96, 4) | inferred |
| 68 | 0x6648fc | (unique, 0x100002fe, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002fe, 8) | (register, 0x4000, 8) | inferred |
| 69 | 0x664904 | *((register, 0x4018, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x4000, 8) | exact |
| 70 | 0x664908 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x664908 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x664908 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 73 | 0x664908 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 74 | 0x66490c | (register, 0x40b0, 8) = copy((const, 0x1, 8)) | (register, 0x40b0, 8) | (const, 0x1, 8) | inferred |
| 75 | 0x664918 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 76 | 0x664918 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 77 | 0x664918 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4) | inferred |
| 78 | 0x664918 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 79 | 0x664918 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 80 | 0x664918 | (unique, 0x1000012e, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 81 | 0x664918 | (unique, 0xe300, 8) = ptradd((unique, 0x1000012e, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000012e, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 82 | 0x66491c | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x40d0, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x40d0, 4) | exact |
| 83 | 0x66491c | (register, 0x40d0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40d0, 4) | (unique, 0x4a300, 1) | inferred |
| 84 | 0x664924 | (unique, 0x2400, 1) = int_sless((const, 0x100, 4), (unique, 0x10000306, 4)) | (unique, 0x2400, 1) | (const, 0x100, 4), (unique, 0x10000306, 4) | inferred |
| 85 | 0x664924 | if ((unique, 0x2400, 1)) goto (ram, 0x664940, 1) |  | (ram, 0x664940, 1), (unique, 0x2400, 1) | inferred |
| 86 | 0x664924 | (unique, 0x10000306, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000306, 4) | (unique, 0x23d00, 4) | inferred |
| 87 | 0x664928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013e, 8) | exact |
| 88 | 0x664928 | (unique, 0x1000013e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x664930 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 90 | 0x664930 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 91 | 0x664934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000146, 8) | exact |
| 92 | 0x664934 | (unique, 0x10000146, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x664938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024a, 8) | exact |
| 94 | 0x664938 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x66493c | (register, 0x4040, 8)((unique, 0x1000030a, 8)) |  | (register, 0x4040, 8), (unique, 0x1000030a, 8) | inferred |
| 96 | 0x66493c | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xc9, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xc9, 4) | inferred |
| 97 | 0x66493c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xc9, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xc9, 4) | inferred |
| 98 | 0x66493c | (unique, 0x1000030a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000030a, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x664940 | (unique, 0x31500, 1) = int_notequal((register, 0x40d0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x40d0, 4), (const, 0x0, 4) | inferred |
| 100 | 0x664940 | if ((unique, 0x31500, 1)) goto (ram, 0x66495c, 1) |  | (ram, 0x66495c, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x664940 | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 102 | 0x664940 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 103 | 0x664944 | (unique, 0x78c00, 4) = (register, 0x40d0, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 104 | 0x664944 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 105 | 0x664944 | (register, 0x40d0, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x40d0, 4) | (unique, 0x4a300, 1) | inferred |
| 106 | 0x664948 | (unique, 0xb700, 8) = int_sext((unique, 0x10000312, 4)) | (unique, 0xb700, 8) | (unique, 0x10000312, 4) | inferred |
| 107 | 0x664948 | (unique, 0x10000156, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x10000156, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 108 | 0x664948 | (unique, 0x22800, 8) = ptradd((unique, 0x10000156, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0x22800, 8) | (unique, 0x10000156, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 109 | 0x664948 | (unique, 0x10000312, 4) = cast((register, 0x40c8, 4)) | (unique, 0x10000312, 4) | (register, 0x40c8, 4) | inferred |
| 110 | 0x66494c | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 111 | 0x664954 | (ram, 0x31fff0, 8)((unique, 0x22800, 8), (unique, 0x10000079, 4), (unique, 0x23700, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x22800, 8), (unique, 0x10000079, 4), ... | inferred |
| 112 | 0x664954 | (unique, 0x10000079, 4) = subpiece((register, 0x40b0, 8), (const, 0x0, 4)) | (unique, 0x10000079, 4) | (register, 0x40b0, 8), (const, 0x0, 4) | inferred |
| 113 | 0x664954 | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0xe1, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0xe1, 4) | inferred |
| 114 | 0x664954 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xe1, 4) | inferred |
| 115 | 0x664958 | (unique, 0x23d00, 4) = (register, 0x40c8, 4) + (register, 0x40d0, 4) | (unique, 0x23d00, 4) | (register, 0x40c8, 4), (register, 0x40d0, 4) | exact |
| 116 | 0x66495c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 117 | 0x66495c | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (unique, 0x23d00, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (unique, 0x23d00, 4) | inferred |
| 118 | 0x66495c | (stack, 0xfffffffffffffe94, 1) = phi((stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (stack, 0xfffffffffffffe94, 1) | inferred |
| 119 | 0x66495c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 120 | 0x664960 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x11, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x11, 8) | inferred |
| 121 | 0x664964 | if ((register, 0x108, 1)) goto (ram, 0x664918, 1) |  | (ram, 0x664918, 1), (register, 0x108, 1) | inferred |
| 122 | 0x664968 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 123 | 0x66496c | (unique, 0xb700, 8) = int_sext((unique, 0x10000316, 4)) | (unique, 0xb700, 8) | (unique, 0x10000316, 4) | inferred |
| 124 | 0x66496c | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 125 | 0x66496c | *((unique, 0xe300, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1) | exact |
| 126 | 0x66496c | (stack, 0xfffffffffffffe94, 1) = indirect((stack, 0xfffffffffffffe94, 1), (const, 0x109, 4)) | (stack, 0xfffffffffffffe94, 1) | (stack, 0xfffffffffffffe94, 1), (const, 0x109, 4) | inferred |
| 127 | 0x66496c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x109, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x109, 4) | inferred |
| 128 | 0x66496c | (unique, 0x10000316, 4) = cast((register, 0x40c8, 4)) | (unique, 0x10000316, 4) | (register, 0x40c8, 4) | inferred |
| 129 | 0x664970 | (register, 0x4040, 4) = int_zext((stack, 0xfffffffffffffe94, 1)) | (register, 0x4040, 4) | (stack, 0xfffffffffffffe94, 1) | inferred |
| 130 | 0x664974 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 131 | 0x664974 | if ((unique, 0x31500, 1)) goto (ram, 0x6649f0, 1) |  | (ram, 0x6649f0, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x664974 | (register, 0x4040, 4) = int_zext((stack, 0xfffffffffffffe94, 1)) | (register, 0x4040, 4) | (stack, 0xfffffffffffffe94, 1) | inferred |
| 133 | 0x664978 | (register, 0x40d0, 4) = copy((const, 0x0, 4)) | (register, 0x40d0, 4) | (const, 0x0, 4) | inferred |
| 134 | 0x66497c | (register, 0x40d8, 4) = copy((const, 0x0, 4)) | (register, 0x40d8, 4) | (const, 0x0, 4) | inferred |
| 135 | 0x664980 | (register, 0x40e0, 8) = int_or((unique, 0x1000031a, 8), (const, 0x1, 8)) | (register, 0x40e0, 8) | (unique, 0x1000031a, 8), (const, 0x1, 8) | inferred |
| 136 | 0x664980 | (unique, 0x1000031a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000031a, 8) | (unique, 0x23700, 8) | inferred |
| 137 | 0x66498c | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (register, 0x4040, 4) | inferred |
| 138 | 0x66498c | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x4fd00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x4fd00, 4) | inferred |
| 139 | 0x66498c | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (register, 0x40d8, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (register, 0x40d8, 4) | inferred |
| 140 | 0x66498c | (register, 0x40b8, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x40b8, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 141 | 0x66498c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 142 | 0x66498c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 143 | 0x664990 | if ((register, 0x108, 1)) goto (ram, 0x6649b8, 1) |  | (ram, 0x6649b8, 1), (register, 0x108, 1) | inferred |
| 144 | 0x664998 | (unique, 0xb700, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0xb700, 8) | (register, 0x40d8, 4) | inferred |
| 145 | 0x664998 | (unique, 0x1000017e, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa90, 8)) | (unique, 0x1000017e, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa90, 8) | inferred |
| 146 | 0x664998 | (unique, 0x22800, 8) = ptradd((unique, 0x1000017e, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0x22800, 8) | (unique, 0x1000017e, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 147 | 0x66499c | (unique, 0xb700, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0xb700, 8) | (register, 0x40d8, 4) | inferred |
| 148 | 0x66499c | (unique, 0x10000322, 8) = (register, 0x40e0, 8) + (unique, 0xb700, 8) | (unique, 0x10000322, 8) | (register, 0x40e0, 8), (unique, 0xb700, 8) | exact |
| 149 | 0x66499c | (unique, 0x10000292, 8) = copy((unique, 0x22800, 8)) | (unique, 0x10000292, 8) | (unique, 0x22800, 8) | inferred |
| 150 | 0x66499c | (unique, 0x100002a2, 8) = copy((unique, 0x22800, 8)) | (unique, 0x100002a2, 8) | (unique, 0x22800, 8) | inferred |
| 151 | 0x66499c | (unique, 0x22800, 8) = cast((unique, 0x10000322, 8)) | (unique, 0x22800, 8) | (unique, 0x10000322, 8) | inferred |
| 152 | 0x6649a0 | *((register, 0x4040, 8)) = (register, 0x40d0, 4) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x40d0, 4) | exact |
| 153 | 0x6649a0 | (register, 0x4040, 8) = phi((unique, 0x10000292, 8), (unique, 0x1000029a, 8)) | (register, 0x4040, 8) | (unique, 0x10000292, 8), (unique, 0x1000029a, 8) | inferred |
| 154 | 0x6649a0 | (register, 0x4048, 8) = phi((unique, 0x100002a2, 8), (unique, 0x100002aa, 8)) | (register, 0x4048, 8) | (unique, 0x100002a2, 8), (unique, 0x100002aa, 8) | inferred |
| 155 | 0x6649a0 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 156 | 0x6649a0 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 157 | 0x6649a0 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x143, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x143, 4) | inferred |
| 158 | 0x6649a0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 159 | 0x6649a0 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 160 | 0x6649a4 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 161 | 0x6649a4 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 162 | 0x6649a8 | (unique, 0x22f00, 4) = (register, 0x40d0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | exact |
| 163 | 0x6649ac | (unique, 0x22f00, 4) = (register, 0x40d8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40d8, 4), (const, 0x1, 4) | exact |
| 164 | 0x6649b0 | (register, 0x108, 1) = int_equal((register, 0x40b8, 4), (register, 0x4050, 4)) | (register, 0x108, 1) | (register, 0x40b8, 4), (register, 0x4050, 4) | inferred |
| 165 | 0x6649b0 | (register, 0x4050, 4) = int_zext((unique, 0x49f00, 1)) | (register, 0x4050, 4) | (unique, 0x49f00, 1) | inferred |
| 166 | 0x6649b4 | if ((register, 0x108, 1)) goto (ram, 0x6649a0, 1) |  | (ram, 0x6649a0, 1), (register, 0x108, 1) | inferred |
| 167 | 0x6649b4 | (unique, 0x1000029a, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000029a, 8) | (register, 0x4040, 8) | inferred |
| 168 | 0x6649b4 | (unique, 0x100002aa, 8) = copy((register, 0x4048, 8)) | (unique, 0x100002aa, 8) | (register, 0x4048, 8) | inferred |
| 169 | 0x6649b8 | (unique, 0x4ee00, 4) = int_and((register, 0x40b8, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40b8, 4), (const, 0x1f, 4) | inferred |
| 170 | 0x6649b8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 171 | 0x6649b8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 172 | 0x6649b8 | (register, 0x40d0, 4) = phi((register, 0x40d0, 4), (unique, 0x22f00, 4)) | (register, 0x40d0, 4) | (register, 0x40d0, 4), (unique, 0x22f00, 4) | inferred |
| 173 | 0x6649b8 | (register, 0x40d8, 4) = phi((register, 0x40d8, 4), (unique, 0x22f00, 4)) | (register, 0x40d8, 4) | (register, 0x40d8, 4), (unique, 0x22f00, 4) | inferred |
| 174 | 0x6649b8 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 175 | 0x6649c0 | (unique, 0x2400, 1) = int_slessequal((unique, 0x4f200, 4), (unique, 0x1000032a, 4)) | (unique, 0x2400, 1) | (unique, 0x4f200, 4), (unique, 0x1000032a, 4) | inferred |
| 176 | 0x6649c0 | if ((unique, 0x2400, 1)) goto (ram, 0x6649e0, 1) |  | (ram, 0x6649e0, 1), (unique, 0x2400, 1) | inferred |
| 177 | 0x6649c0 | (unique, 0x1000032a, 4) = cast((register, 0x40d0, 4)) | (unique, 0x1000032a, 4) | (register, 0x40d0, 4) | inferred |
| 178 | 0x6649c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000196, 8) | exact |
| 179 | 0x6649c4 | (unique, 0x10000196, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6649d0 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 181 | 0x6649d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 182 | 0x6649d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019e, 8) | exact |
| 183 | 0x6649d4 | (unique, 0x1000019e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6649d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 185 | 0x6649d8 | (unique, 0x10000262, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6649dc | (register, 0x4040, 8)((unique, 0x1000032e, 8)) |  | (register, 0x4040, 8), (unique, 0x1000032e, 8) | inferred |
| 187 | 0x6649dc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17b, 4) | inferred |
| 188 | 0x6649dc | (unique, 0x1000032e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000032e, 8) | (register, 0x4000, 8) | inferred |
| 189 | 0x6649e0 | (unique, 0xb700, 8) = int_sext((register, 0x40d8, 4)) | (unique, 0xb700, 8) | (register, 0x40d8, 4) | inferred |
| 190 | 0x6649e0 | (unique, 0xe300, 8) = ptradd((unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x23700, 8), (unique, 0xb700, 8), (const, 0x1, 8) | inferred |
| 191 | 0x6649e0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 192 | 0x6649e0 | (register, 0x4040, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 4) | (unique, 0x4a300, 1) | inferred |
| 193 | 0x6649e0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 194 | 0x6649e4 | (unique, 0x4fd00, 4) = int_left((register, 0x40d0, 4), (const, 0x1, 4)) | (unique, 0x4fd00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | inferred |
| 195 | 0x6649e8 | (unique, 0x22f00, 4) = (register, 0x40b8, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b8, 4), (const, 0x1, 4) | exact |
| 196 | 0x6649ec | (unique, 0x31300, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 197 | 0x6649ec | if ((unique, 0x31300, 1)) goto (ram, 0x66498c, 1) |  | (ram, 0x66498c, 1), (unique, 0x31300, 1) | inferred |
| 198 | 0x6649f0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 199 | 0x6649f0 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x400, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x400, 8) | inferred |
| 200 | 0x6649fc | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x100, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 201 | 0x6649fc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x198, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x198, 4) | inferred |
| 202 | 0x664a04 | (register, 0x4048, 1) = copy((const, 0xf, 1)) | (register, 0x4048, 1) | (const, 0xf, 1) | inferred |
| 203 | 0x664a08 | (register, 0x108, 1) = int_equal((register, 0x4008, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4008, 1), (const, 0x0, 1) | inferred |
| 204 | 0x664a10 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 205 | 0x664a10 | (unique, 0x3b200, 1) = phi((register, 0x4048, 1), (unique, 0x3b200, 1)) | (unique, 0x3b200, 1) | (register, 0x4048, 1), (unique, 0x3b200, 1) | inferred |
| 206 | 0x664a10 | (unique, 0x3b200, 1) = copy((const, 0xff, 1)) | (unique, 0x3b200, 1) | (const, 0xff, 1) | inferred |
| 207 | 0x664a18 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000336, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000336, 4) | inferred |
| 208 | 0x664a18 | if ((unique, 0x2400, 1)) goto (ram, 0x664a80, 1) |  | (ram, 0x664a80, 1), (unique, 0x2400, 1) | inferred |
| 209 | 0x664a18 | (unique, 0x10000336, 4) = cast((register, 0x40c8, 4)) | (unique, 0x10000336, 4) | (register, 0x40c8, 4) | inferred |
| 210 | 0x664a1c | (register, 0x40b0, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40b0, 8) | (register, 0x40c8, 4) | inferred |
| 211 | 0x664a20 | (unique, 0x23700, 8) = ptrsub((register, 0x40c0, 8), (const, 0x11, 8)) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x11, 8) | inferred |
| 212 | 0x664a24 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffa90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffa90, 8) | inferred |
| 213 | 0x664a28 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe94, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe94, 8) | inferred |
| 214 | 0x664a2c | (unique, 0x100002b2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002b2, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x664a2c | (unique, 0x100002c2, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100002c2, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x664a30 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 217 | 0x664a30 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (register, 0x40b0, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (register, 0x40b0, 8) | inferred |
| 218 | 0x664a30 | (register, 0x40b8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 219 | 0x664a30 | (register, 0x40c0, 8) = phi((unique, 0x100002b2, 8), (unique, 0x100002ba, 8)) | (register, 0x40c0, 8) | (unique, 0x100002b2, 8), (unique, 0x100002ba, 8) | inferred |
| 220 | 0x664a30 | (register, 0x40c8, 8) = phi((unique, 0x100002c2, 8), (unique, 0x100002ca, 8)) | (register, 0x40c8, 8) | (unique, 0x100002c2, 8), (unique, 0x100002ca, 8) | inferred |
| 221 | 0x664a30 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 222 | 0x664a30 | (register, 0x40e0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40e0, 8) | (unique, 0x4a100, 1) | inferred |
| 223 | 0x664a30 | (register, 0x40e0, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40e0, 8) | (unique, 0x4a100, 1) | inferred |
| 224 | 0x664a38 | (register, 0x105, 1) = int_less((unique, 0x3b200, 1), (unique, 0x4a100, 1)) | (register, 0x105, 1) | (unique, 0x3b200, 1), (unique, 0x4a100, 1) | inferred |
| 225 | 0x664a3c | (unique, 0x100001d6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x400, 8)) | (unique, 0x100001d6, 8) | (register, 0x40a0, 8), (const, 0x400, 8) | inferred |
| 226 | 0x664a3c | (unique, 0x23700, 8) = ptradd((unique, 0x100001d6, 8), (register, 0x40e0, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (unique, 0x100001d6, 8), (register, 0x40e0, 8), (const, 0x1, 8) | inferred |
| 227 | 0x664a40 | if ((register, 0x105, 1)) goto (ram, 0x664a4c, 1) |  | (ram, 0x664a4c, 1), (register, 0x105, 1) | inferred |
| 228 | 0x664a44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 229 | 0x664a48 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 230 | 0x664a48 | if ((unique, 0x31500, 1)) goto (ram, 0x664a64, 1) |  | (ram, 0x664a64, 1), (unique, 0x31500, 1) | inferred |
| 231 | 0x664a4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001e6, 8) | exact |
| 232 | 0x664a4c | (unique, 0x100001e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x664a54 | *((unique, 0xc000, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x8, 4) | exact |
| 234 | 0x664a54 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 235 | 0x664a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001ee, 8) | exact |
| 236 | 0x664a58 | (unique, 0x100001ee, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x664a5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000272, 8) | exact |
| 238 | 0x664a5c | (unique, 0x10000272, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 239 | 0x664a60 | (register, 0x4040, 8)((unique, 0x1000033a, 8)) |  | (register, 0x4040, 8), (unique, 0x1000033a, 8) | inferred |
| 240 | 0x664a60 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1fd, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1fd, 4) | inferred |
| 241 | 0x664a60 | (unique, 0x1000033a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000033a, 8) | (register, 0x4000, 8) | inferred |
| 242 | 0x664a64 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 243 | 0x664a64 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 244 | 0x664a64 | (register, 0x40c0, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 245 | 0x664a68 | (register, 0x40b0, 8) = (register, 0x40b0, 8) - (const, 0x1, 8) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 246 | 0x664a6c | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 247 | 0x664a70 | *((unique, 0xe300, 8)) = (unique, 0x49300, 4) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x49300, 4) | exact |
| 248 | 0x664a70 | (unique, 0x100001fe, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 249 | 0x664a70 | (unique, 0xe300, 8) = ptradd((unique, 0x100001fe, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x100001fe, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 250 | 0x664a74 | (register, 0x40c8, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 251 | 0x664a74 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 252 | 0x664a78 | *((unique, 0x23700, 8)) = (unique, 0x49f00, 1) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (unique, 0x49f00, 1) | exact |
| 253 | 0x664a7c | (unique, 0x31400, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 254 | 0x664a7c | if ((unique, 0x31400, 1)) goto (ram, 0x664a30, 1) |  | (ram, 0x664a30, 1), (unique, 0x31400, 1) | inferred |
| 255 | 0x664a7c | (unique, 0x100002ba, 8) = copy((register, 0x40c0, 8)) | (unique, 0x100002ba, 8) | (register, 0x40c0, 8) | inferred |
| 256 | 0x664a7c | (unique, 0x100002ca, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100002ca, 8) | (register, 0x40c8, 8) | inferred |
| 257 | 0x664a80 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 258 | 0x664a84 | (unique, 0x10000342, 8) = (unique, 0x10000051, 8) + (const, 0x28, 8) | (unique, 0x10000342, 8) | (unique, 0x10000051, 8), (const, 0x28, 8) | exact |
| 259 | 0x664a84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x664a84 | (unique, 0xc200, 8) = cast((unique, 0x10000342, 8)) | (unique, 0xc200, 8) | (unique, 0x10000342, 8) | inferred |
| 261 | 0x664a8c | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (stack, 0xffffffffffffff98, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (stack, 0xffffffffffffff98, 8) | inferred |
| 262 | 0x664a90 | if ((register, 0x108, 1)) goto (ram, 0x664ab4, 1) |  | (ram, 0x664ab4, 1), (register, 0x108, 1) | inferred |
| 263 | 0x664ab0 | return  |  | (const, 0x0, 8) | inferred |
| 264 | 0x664ab4 | (ram, 0x323d00, 8)() |  | (ram, 0x323d00, 8) | inferred |
| 265 | 0x664ab4 | return  |  | (const, 0x1, 4) | inferred |
| 266 | 0x664ab4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x259, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x259, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -1404 | local_57c | undefined4 | local | 0 | 0 | 0 |
| -1400 | local_578 | undefined8 | local | 0 | 0 | 0 |
| -364 | local_16c | undefined1 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x664834\n0x664878"]
    BB1["Block 1\n0x66487c\n0x66489c"]
    BB2["Block 2\n0x6648a0\n0x6648ac"]
    BB3["Block 3\n0x6648ac\n0x6648ac"]
    BB4["Block 4\n0x6648ac\n0x6648b4"]
    BB5["Block 5\n0x6648b8\n0x6648d8"]
    BB6["Block 6\n0x6648dc\n0x6648e4"]
    BB7["Block 7\n0x6648e8\n0x664904"]
    BB8["Block 8\n0x664908\n0x664914"]
    BB9["Block 9\n0x664918\n0x664924"]
    BB10["Block 10\n0x664928\n0x66493c"]
    BB11["Block 11\n0x664940\n0x664940"]
    BB12["Block 12\n0x664944\n0x664958"]
    BB13["Block 13\n0x66495c\n0x664964"]
    BB14["Block 14\n0x664968\n0x664974"]
    BB15["Block 15\n0x664978\n0x664988"]
    BB16["Block 16\n0x66498c\n0x664990"]
    BB17["Block 17\n0x664994\n0x66499c"]
    BB18["Block 18\n0x6649a0\n0x6649b4"]
    BB19["Block 19\n0x6649b8\n0x6649c0"]
    BB20["Block 20\n0x6649c4\n0x6649dc"]
    BB21["Block 21\n0x6649e0\n0x6649ec"]
    BB22["Block 22\n0x6649f0\n0x664a10"]
    BB23["Block 23\n0x664a10\n0x664a10"]
    BB24["Block 24\n0x664a10\n0x664a18"]
    BB25["Block 25\n0x664a1c\n0x664a2c"]
    BB26["Block 26\n0x664a30\n0x664a40"]
    BB27["Block 27\n0x664a44\n0x664a48"]
    BB28["Block 28\n0x664a4c\n0x664a60"]
    BB29["Block 29\n0x664a64\n0x664a7c"]
    BB30["Block 30\n0x664a80\n0x664a90"]
    BB31["Block 31\n0x664ab4\n0x664ab4"]
    BB32["Block 32\n0x664a94\n0x664ab0"]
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
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB26
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x664834 | 0x664878 | 0 | 2 |
| 1 | 0x66487c | 0x66489c | 1 | 1 |
| 2 | 0x6648a0 | 0x6648ac | 2 | 2 |
| 3 | 0x6648ac | 0x6648ac | 1 | 1 |
| 4 | 0x6648ac | 0x6648b4 | 2 | 2 |
| 5 | 0x6648b8 | 0x6648d8 | 1 | 1 |
| 6 | 0x6648dc | 0x6648e4 | 2 | 2 |
| 7 | 0x6648e8 | 0x664904 | 1 | 1 |
| 8 | 0x664908 | 0x664914 | 2 | 1 |
| 9 | 0x664918 | 0x664924 | 2 | 2 |
| 10 | 0x664928 | 0x66493c | 1 | 1 |
| 11 | 0x664940 | 0x664940 | 2 | 2 |
| 12 | 0x664944 | 0x664958 | 1 | 1 |
| 13 | 0x66495c | 0x664964 | 2 | 2 |
| 14 | 0x664968 | 0x664974 | 1 | 2 |
| 15 | 0x664978 | 0x664988 | 1 | 1 |
| 16 | 0x66498c | 0x664990 | 2 | 2 |
| 17 | 0x664994 | 0x66499c | 1 | 1 |
| 18 | 0x6649a0 | 0x6649b4 | 2 | 2 |
| 19 | 0x6649b8 | 0x6649c0 | 2 | 2 |
| 20 | 0x6649c4 | 0x6649dc | 1 | 1 |
| 21 | 0x6649e0 | 0x6649ec | 2 | 2 |
| 22 | 0x6649f0 | 0x664a10 | 2 | 2 |
| 23 | 0x664a10 | 0x664a10 | 1 | 1 |
| 24 | 0x664a10 | 0x664a18 | 2 | 2 |
| 25 | 0x664a1c | 0x664a2c | 1 | 1 |
| 26 | 0x664a30 | 0x664a40 | 2 | 2 |
| 27 | 0x664a44 | 0x664a48 | 1 | 2 |
| 28 | 0x664a4c | 0x664a60 | 2 | 1 |
| 29 | 0x664a64 | 0x664a7c | 2 | 2 |
| 30 | 0x664a80 | 0x664a90 | 2 | 2 |
| 31 | 0x664ab4 | 0x664ab4 | 1 | 0 |
| 32 | 0x664a94 | 0x664ab0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x664834\n0x66487b"]
    BB1["Block 1\n0x66487c\n0x66489f"]
    BB2["Block 2\n0x6648a0\n0x6648b7"]
    BB3["Block 3\n0x6648b8\n0x6648db"]
    BB4["Block 4\n0x6648dc\n0x6648e7"]
    BB5["Block 5\n0x6648e8\n0x664907"]
    BB6["Block 6\n0x664908\n0x664917"]
    BB7["Block 7\n0x664918\n0x664927"]
    BB8["Block 8\n0x664928\n0x66493f"]
    BB9["Block 9\n0x664940\n0x664943"]
    BB10["Block 10\n0x664944\n0x66495b"]
    BB11["Block 11\n0x66495c\n0x664967"]
    BB12["Block 12\n0x664968\n0x664977"]
    BB13["Block 13\n0x664978\n0x66498b"]
    BB14["Block 14\n0x66498c\n0x664993"]
    BB15["Block 15\n0x664994\n0x66499f"]
    BB16["Block 16\n0x6649a0\n0x6649b7"]
    BB17["Block 17\n0x6649b8\n0x6649c3"]
    BB18["Block 18\n0x6649c4\n0x6649df"]
    BB19["Block 19\n0x6649e0\n0x6649ef"]
    BB20["Block 20\n0x6649f0\n0x664a1b"]
    BB21["Block 21\n0x664a1c\n0x664a2f"]
    BB22["Block 22\n0x664a30\n0x664a43"]
    BB23["Block 23\n0x664a44\n0x664a4b"]
    BB24["Block 24\n0x664a4c\n0x664a63"]
    BB25["Block 25\n0x664a64\n0x664a7f"]
    BB26["Block 26\n0x664a80\n0x664a93"]
    BB27["Block 27\n0x664a94\n0x664ab3"]
    BB28["Block 28\n0x664ab4\n0x664ab7"]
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
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB22
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x664834 | 0x66487b | 18 |
| 1 | 0x66487c | 0x66489f | 9 |
| 2 | 0x6648a0 | 0x6648b7 | 6 |
| 3 | 0x6648b8 | 0x6648db | 9 |
| 4 | 0x6648dc | 0x6648e7 | 3 |
| 5 | 0x6648e8 | 0x664907 | 8 |
| 6 | 0x664908 | 0x664917 | 4 |
| 7 | 0x664918 | 0x664927 | 4 |
| 8 | 0x664928 | 0x66493f | 6 |
| 9 | 0x664940 | 0x664943 | 1 |
| 10 | 0x664944 | 0x66495b | 6 |
| 11 | 0x66495c | 0x664967 | 3 |
| 12 | 0x664968 | 0x664977 | 4 |
| 13 | 0x664978 | 0x66498b | 5 |
| 14 | 0x66498c | 0x664993 | 2 |
| 15 | 0x664994 | 0x66499f | 3 |
| 16 | 0x6649a0 | 0x6649b7 | 6 |
| 17 | 0x6649b8 | 0x6649c3 | 3 |
| 18 | 0x6649c4 | 0x6649df | 7 |
| 19 | 0x6649e0 | 0x6649ef | 4 |
| 20 | 0x6649f0 | 0x664a1b | 11 |
| 21 | 0x664a1c | 0x664a2f | 5 |
| 22 | 0x664a30 | 0x664a43 | 5 |
| 23 | 0x664a44 | 0x664a4b | 2 |
| 24 | 0x664a4c | 0x664a63 | 6 |
| 25 | 0x664a64 | 0x664a7f | 7 |
| 26 | 0x664a80 | 0x664a93 | 5 |
| 27 | 0x664a94 | 0x664ab3 | 8 |
| 28 | 0x664ab4 | 0x664ab7 | 1 |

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
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 24 | 30 |
| 30 | 31 |
| 30 | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | tblno | int |
| parameter | isDC | typedef boolean uchar |
| parameter | pdtbl | c_derived_tbl * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10000001, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002de, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100002ee, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x323d00, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    jpeg_make_c_derived_tbl["jpeg_make_c_derived_tbl"]
    start_pass_huff_caller["start_pass_huff"]
    start_pass_huff_caller --> jpeg_make_c_derived_tbl
    None_callee[""]
    jpeg_make_c_derived_tbl -->|"call"| None_callee
    None_callee[""]
    jpeg_make_c_derived_tbl --->|"indirect"| None_callee
    None_callee[""]
    jpeg_make_c_derived_tbl --->|"indirect"| None_callee
    None_callee[""]
    jpeg_make_c_derived_tbl --->|"indirect"| None_callee
    None_callee[""]
    jpeg_make_c_derived_tbl --->|"indirect"| None_callee
    memset_callee["memset"]
    jpeg_make_c_derived_tbl -->|"call"| memset_callee
    None_callee[""]
    jpeg_make_c_derived_tbl --->|"indirect"| None_callee
    memset_callee["memset"]
    jpeg_make_c_derived_tbl -->|"call"| memset_callee
    None_callee[""]
    jpeg_make_c_derived_tbl --->|"indirect"| None_callee
    __stack_chk_fail_callee["__stack_chk_fail"]
    jpeg_make_c_derived_tbl -->|"call"| __stack_chk_fail_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `start_pass_huff` | `—` | `0x664df4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10000001, 4)` | `—` | `(const, 0x10000001, 4)` | `0x664854` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66489c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6648d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6648fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66493c` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x664954` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6649dc` | Yes | No |  |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x6649fc` | No | Yes | memset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x664a60` | Yes | No |  |
| `__stack_chk_fail` | `<EXTERNAL>` | `0x323d00` | `0x664ab4` | No | Yes | __stack_chk_fail |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87b858` | — | — | INDIRECTION | No | Yes |
| `0x8dd188` | — | — | DATA | No | Yes |
| `0x664f48` | start_pass_huff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x664f60` | start_pass_huff | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | jpeg_make_c_derived_tbl | — | WRITE | Yes | Yes |
