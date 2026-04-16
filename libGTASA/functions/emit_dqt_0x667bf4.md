# Function: `emit_dqt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667bf4` |
| **Signature** | `int emit_dqt(j_compress_ptr cinfo, int index)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 202 |
| **Body Range** | `0x667bf4` .. `0x667f1b` |

## Function Metadata

**Comment:**

JCMARKER.C:144
DWARF DIE: c5a582
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x667bf4
 * Signature: int emit_dqt(j_compress_ptr cinfo, int index)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: ushort * | ushort
 * TYPE: typedef UINT16 word | typedef UINT16 word
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: long | long
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 * TYPE: JOCTET * | JOCTET
 * TYPE: int | int
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef JOCTET uchar | typedef JOCTET uchar
 * TYPE: JQUANT_TBL * | JQUANT_TBL
 */

/* JCMARKER.C:144
   DWARF DIE: c5a582
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

int emit_dqt(j_compress_ptr cinfo,int index)

{
  ushort *puVar1;
  UINT16 UVar2;
  boolean bVar3;
  long lVar4;
  jpeg_destination_mgr *pjVar5;
  JOCTET *pJVar6;
  size_t sVar7;
  JOCTET JVar8;
  int iVar9;
  JQUANT_TBL *pJVar10;
  
                    /* Unresolved local var: JQUANT_TBL * qtbl@[???]
                       Unresolved local var: int prec@[???]
                       Unresolved local var: int i@[???] */
  pJVar10 = cinfo->quant_tbl_ptrs[index];
  if (pJVar10 == (JQUANT_TBL *)0x0) {
    cinfo->err->msg_code = 0x34;
    (cinfo->err->msg_parm).i[0] = index;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  lVar4 = 0;
  iVar9 = 0;
  do {
    puVar1 = (ushort *)((long)pJVar10->quantval + lVar4);
    lVar4 = lVar4 + 2;
    if (0xff < *puVar1) {
      iVar9 = 1;
    }
  } while (lVar4 != 0x80);
  if (pJVar10->sent_table == '\0') {
                    /* Begin: inline void emit_marker(j_compress_ptr cinfo, JPEG_MARKER mark)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar5 = cinfo->dest;
    pJVar6 = pjVar5->next_output_byte;
    pjVar5->next_output_byte = pJVar6 + 1;
    *pJVar6 = 0xff;
    sVar7 = pjVar5->free_in_buffer - 1;
    pjVar5->free_in_buffer = sVar7;
    if ((sVar7 == 0) && (bVar3 = (*pjVar5->empty_output_buffer)(cinfo), bVar3 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar5 = cinfo->dest;
    pJVar6 = pjVar5->next_output_byte;
    pjVar5->next_output_byte = pJVar6 + 1;
    *pJVar6 = 0xdb;
    sVar7 = pjVar5->free_in_buffer - 1;
    pjVar5->free_in_buffer = sVar7;
    if ((sVar7 == 0) && (bVar3 = (*pjVar5->empty_output_buffer)(cinfo), bVar3 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar5 = cinfo->dest;
    pJVar6 = pjVar5->next_output_byte;
    pjVar5->next_output_byte = pJVar6 + 1;
    *pJVar6 = '\0';
    sVar7 = pjVar5->free_in_buffer - 1;
    pjVar5->free_in_buffer = sVar7;
    if ((sVar7 == 0) && (bVar3 = (*pjVar5->empty_output_buffer)(cinfo), bVar3 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar5 = cinfo->dest;
    JVar8 = 0x83;
    pJVar6 = pjVar5->next_output_byte;
    if (iVar9 == 0) {
      JVar8 = 'C';
    }
    pjVar5->next_output_byte = pJVar6 + 1;
    *pJVar6 = JVar8;
    sVar7 = pjVar5->free_in_buffer - 1;
    pjVar5->free_in_buffer = sVar7;
    if ((sVar7 == 0) && (bVar3 = (*pjVar5->empty_output_buffer)(cinfo), bVar3 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar5 = cinfo->dest;
    pJVar6 = pjVar5->next_output_byte;
    pjVar5->next_output_byte = pJVar6 + 1;
    *pJVar6 = (char)index + (char)iVar9 * '\x10';
    sVar7 = pjVar5->free_in_buffer - 1;
    pjVar5->free_in_buffer = sVar7;
    if ((sVar7 == 0) && (bVar3 = (*pjVar5->empty_output_buffer)(cinfo), bVar3 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    lVar4 = 0;
    do {
                    /* Begin: lexical_block_3
                       Unresolved local var: uint qval@[???] */
      UVar2 = pJVar10->quantval[*(int *)((long)jpeg_natural_order + lVar4)];
      if (iVar9 != 0) {
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
        pjVar5 = cinfo->dest;
        pJVar6 = pjVar5->next_output_byte;
        pjVar5->next_output_byte = pJVar6 + 1;
        *pJVar6 = (JOCTET)(UVar2 >> 8);
        sVar7 = pjVar5->free_in_buffer - 1;
        pjVar5->free_in_buffer = sVar7;
        if ((sVar7 == 0) && (bVar3 = (*pjVar5->empty_output_buffer)(cinfo), bVar3 == '\0')) {
          cinfo->err->msg_code = 0x18;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        }
      }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
      pjVar5 = cinfo->dest;
      pJVar6 = pjVar5->next_output_byte;
      pjVar5->next_output_byte = pJVar6 + 1;
      *pJVar6 = (JOCTET)UVar2;
      sVar7 = pjVar5->free_in_buffer - 1;
      pjVar5->free_in_buffer = sVar7;
      if ((sVar7 == 0) && (bVar3 = (*pjVar5->empty_output_buffer)(cinfo), bVar3 == '\0')) {
        cinfo->err->msg_code = 0x18;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      lVar4 = lVar4 + 4;
    } while (lVar4 != 0x100);
    pJVar10->sent_table = '\x01';
  }
  return iVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x667c14` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x667c18` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x667c18` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x667c18` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000119, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x667c1c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x667c1c` | **CBRANCH** | `` | `(ram, 0x667c44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 6 | `0x667c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000129, 8)` | Load value from memory address |
| 7 | `0x667c20` | **PTRSUB** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x667c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x34, 4)` | Store value to memory address |
| 9 | `0x667c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x667c30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000131, 8)` | Load value from memory address |
| 11 | `0x667c30` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x667c34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8), (register, 0x4008, 4)` | Store value to memory address |
| 13 | `0x667c34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x667c34` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 15 | `0x667c38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000139, 8)` | Load value from memory address |
| 16 | `0x667c38` | **PTRSUB** | `(unique, 0x10000139, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x667c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000319, 8)` | Load value from memory address |
| 18 | `0x667c3c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x667c40` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100003d3, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x667c40` | **CAST** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 21 | `0x667c44` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 22 | `0x667c48` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 23 | `0x667c4c` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 24 | `0x667c4c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x667c4c` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x667c4c` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x667c4c` | **INT_ADD** | `(unique, 0x100003e3, 8)` | `(unique, 0x100003db, 8), (register, 0x4040, 8)` | Integer addition |
| 28 | `0x667c4c` | **CAST** | `(unique, 0x100003db, 8)` | `(unique, 0x10000391, 8)` | Type cast without changing bit representation |
| 29 | `0x667c4c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x100003e3, 8)` | Type cast without changing bit representation |
| 30 | `0x667c50` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x2, 8)` | Integer addition |
| 31 | `0x667c58` | **INT_LESS** | `(unique, 0x3900, 1)` | `(const, 0xff, 2), (unique, 0x4a900, 2)` | Unsigned integer less-than (<) |
| 32 | `0x667c58` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3900, 1)` | Conditional branch based on boolean condition |
| 33 | `0x667c58` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 34 | `0x667c58` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(register, 0x40a0, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x667c5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 36 | `0x667c60` | **CBRANCH** | `` | `(ram, 0x667c4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x667c64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 38 | `0x667c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x667c68` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x667c68` | **CBRANCH** | `` | `(ram, 0x667f00, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 41 | `0x667c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x667c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x667c74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000149, 8)` | Load value from memory address |
| 44 | `0x667c74` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x667c78` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x667c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 47 | `0x667c7c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x667c80` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 49 | `0x667c84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x667c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x667c88` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 52 | `0x667c8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 53 | `0x667c8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x667c90` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x667c90` | **CBRANCH** | `` | `(ram, 0x667cc4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x667c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x667c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x667c9c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x667ca4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 60 | `0x667ca4` | **CBRANCH** | `` | `(ram, 0x667cc4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 61 | `0x667ca8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000171, 8)` | Load value from memory address |
| 62 | `0x667ca8` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x667cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 64 | `0x667cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x667cb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000179, 8)` | Load value from memory address |
| 66 | `0x667cb8` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x667cbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 68 | `0x667cbc` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x667cc0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100003eb, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x667cc0` | **CAST** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 71 | `0x667cc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x667cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x667ccc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000189, 8)` | Load value from memory address |
| 74 | `0x667ccc` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x667cd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x667cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 77 | `0x667cd4` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x667cd8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xdb, 1)` | Store value to memory address |
| 79 | `0x667cdc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 80 | `0x667cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x667ce0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 82 | `0x667ce4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 83 | `0x667ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x667ce8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 85 | `0x667ce8` | **CBRANCH** | `` | `(ram, 0x667d1c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 86 | `0x667cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x667cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x667cf4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 89 | `0x667cfc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 90 | `0x667cfc` | **CBRANCH** | `` | `(ram, 0x667d1c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 91 | `0x667d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b1, 8)` | Load value from memory address |
| 92 | `0x667d00` | **PTRSUB** | `(unique, 0x100001b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x667d0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 94 | `0x667d0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x667d10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001b9, 8)` | Load value from memory address |
| 96 | `0x667d10` | **PTRSUB** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x667d14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000339, 8)` | Load value from memory address |
| 98 | `0x667d14` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x667d18` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100003f3, 8)` | Indirect (virtual/computed) function call |
| 100 | `0x667d18` | **CAST** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x667d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x667d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x667d20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8)` | Load value from memory address |
| 104 | `0x667d20` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x667d24` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x667d28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 107 | `0x667d28` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x667d2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 109 | `0x667d30` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x667d30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x667d34` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 112 | `0x667d38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 113 | `0x667d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x667d3c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 115 | `0x667d3c` | **CBRANCH** | `` | `(ram, 0x667d70, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 116 | `0x667d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 117 | `0x667d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x667d48` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 119 | `0x667d50` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 120 | `0x667d50` | **CBRANCH** | `` | `(ram, 0x667d70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 121 | `0x667d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f1, 8)` | Load value from memory address |
| 122 | `0x667d54` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x667d60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 124 | `0x667d60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x667d64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 126 | `0x667d64` | **PTRSUB** | `(unique, 0x100001f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x667d68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000349, 8)` | Load value from memory address |
| 128 | `0x667d68` | **PTRSUB** | `(unique, 0x10000349, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x667d6c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100003fb, 8)` | Indirect (virtual/computed) function call |
| 130 | `0x667d6c` | **CAST** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 131 | `0x667d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x667d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x667d74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 134 | `0x667d7c` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x83, 1)` | Direct copy/assignment of a value |
| 135 | `0x667d80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000209, 8)` | Load value from memory address |
| 136 | `0x667d80` | **PTRSUB** | `(unique, 0x10000209, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x667d84` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x667d84` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x43, 1)` | Direct copy/assignment of a value |
| 139 | `0x667d84` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4058, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x667d88` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x667d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 142 | `0x667d8c` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x667d90` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 144 | `0x667d94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 145 | `0x667d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x667d98` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 147 | `0x667d9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 148 | `0x667d9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x667da0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 150 | `0x667da0` | **CBRANCH** | `` | `(ram, 0x667dd4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 151 | `0x667da4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x667da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x667dac` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 154 | `0x667db4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 155 | `0x667db4` | **CBRANCH** | `` | `(ram, 0x667dd4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x667db8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000231, 8)` | Load value from memory address |
| 157 | `0x667db8` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x667dc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 159 | `0x667dc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x667dc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000239, 8)` | Load value from memory address |
| 161 | `0x667dc8` | **PTRSUB** | `(unique, 0x10000239, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x667dcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 163 | `0x667dcc` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x667dd0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000403, 8)` | Indirect (virtual/computed) function call |
| 165 | `0x667dd0` | **CAST** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 166 | `0x667dd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x667dd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x667dd8` | **INT_MULT** | `(unique, 0x100000eb, 1)` | `(unique, 0x100000ec, 1), (const, 0x10, 1)` | Integer multiplication |
| 169 | `0x667dd8` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x100000ea, 1), (unique, 0x100000eb, 1)` | Integer addition |
| 170 | `0x667ddc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000249, 8)` | Load value from memory address |
| 171 | `0x667ddc` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x667de0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x667de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 174 | `0x667de4` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x667de8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 176 | `0x667de8` | **SUBPIECE** | `(unique, 0x100000ea, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x667de8` | **SUBPIECE** | `(unique, 0x100000ec, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x667dec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x667dec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x667df0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 181 | `0x667df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 182 | `0x667df4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x667df8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 184 | `0x667df8` | **CBRANCH** | `` | `(ram, 0x667e2c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 185 | `0x667dfc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x667dfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x667e04` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 188 | `0x667e0c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 189 | `0x667e0c` | **CBRANCH** | `` | `(ram, 0x667e2c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 190 | `0x667e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000271, 8)` | Load value from memory address |
| 191 | `0x667e10` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x667e1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 193 | `0x667e1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x667e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000279, 8)` | Load value from memory address |
| 195 | `0x667e20` | **PTRSUB** | `(unique, 0x10000279, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x667e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000369, 8)` | Load value from memory address |
| 197 | `0x667e24` | **PTRSUB** | `(unique, 0x10000369, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x667e28` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000040b, 8)` | Indirect (virtual/computed) function call |
| 199 | `0x667e28` | **CAST** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x667e34` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 201 | `0x667e3c` | **INT_ADD** | `(unique, 0x1000041b, 8)` | `(unique, 0x10000413, 8), (register, 0x40a8, 8)` | Integer addition |
| 202 | `0x667e3c` | **LOAD** | `(unique, 0x4d100, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 203 | `0x667e3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4d100, 4)` | Sign-extend integer to a larger bit-width |
| 204 | `0x667e3c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x667e3c` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0x85ad40, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x667e3c` | **CAST** | `(unique, 0x10000413, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 207 | `0x667e3c` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x1000041b, 8)` | Type cast without changing bit representation |
| 208 | `0x667e40` | **LOAD** | `(unique, 0x4a900, 2)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 209 | `0x667e40` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x667e40` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100003a9, 8), (register, 0x4040, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x667e44` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3c500, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 212 | `0x667e44` | **CBRANCH** | `` | `(ram, 0x667e9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x667e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 214 | `0x667e48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x667e50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 216 | `0x667e50` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x667e54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 218 | `0x667e58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000291, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 219 | `0x667e58` | **PTRSUB** | `(unique, 0x10000291, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x667e5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100000e9, 1)` | Store value to memory address |
| 221 | `0x667e5c` | **SUBPIECE** | `(unique, 0x100000e9, 1)` | `(unique, 0x100003c9, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 222 | `0x667e5c` | **INT_RIGHT** | `(unique, 0x100003c9, 2)` | `(unique, 0x4a900, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 223 | `0x667e60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x667e60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x667e64` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 226 | `0x667e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 227 | `0x667e68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x667e6c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 229 | `0x667e6c` | **CBRANCH** | `` | `(ram, 0x667e9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 230 | `0x667e70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 231 | `0x667e70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x667e78` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 233 | `0x667e80` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 234 | `0x667e80` | **CBRANCH** | `` | `(ram, 0x667e9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 235 | `0x667e84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 236 | `0x667e84` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x667e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 238 | `0x667e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x667e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8)` | Load value from memory address |
| 240 | `0x667e90` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x667e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000379, 8)` | Load value from memory address |
| 242 | `0x667e94` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x667e98` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000423, 8)` | Indirect (virtual/computed) function call |
| 244 | `0x667e98` | **CAST** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 245 | `0x667e9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x667e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x667ea0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c9, 8)` | Load value from memory address |
| 248 | `0x667ea0` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x667ea4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 250 | `0x667ea8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002d1, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 251 | `0x667ea8` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x667eac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 253 | `0x667eac` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a900, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x667eb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x667eb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x667eb4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 257 | `0x667eb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 258 | `0x667eb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x667ebc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 260 | `0x667ebc` | **CBRANCH** | `` | `(ram, 0x667eec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 261 | `0x667ec0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x667ec0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x667ec8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 264 | `0x667ed0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 265 | `0x667ed0` | **CBRANCH** | `` | `(ram, 0x667eec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 266 | `0x667ed4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f1, 8)` | Load value from memory address |
| 267 | `0x667ed4` | **PTRSUB** | `(unique, 0x100002f1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x667edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 269 | `0x667edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x667ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f9, 8)` | Load value from memory address |
| 271 | `0x667ee0` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x667ee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000389, 8)` | Load value from memory address |
| 273 | `0x667ee4` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x667ee8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000042b, 8)` | Indirect (virtual/computed) function call |
| 275 | `0x667ee8` | **CAST** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 276 | `0x667eec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x4, 8)` | Integer addition |
| 277 | `0x667ef0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 278 | `0x667ef4` | **CBRANCH** | `` | `(ram, 0x667e3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 279 | `0x667efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 280 | `0x667efc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40b0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x667f18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 282 | `0x667f18` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar1 | (unique, 0xe300, 8) | ? | — | 74 | 1577 | 1503 |
| UVar2 | (unique, 0x4a900, 2) | ? | — | 406 | 1573 | 1167 |
| bVar3 | (register, 0x4000, 1) | ? | — | 148 | 151 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 197 | 200 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 246 | 249 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 313 | 316 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 369 | 372 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 440 | 443 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 485 | 488 | 3 |
| cinfo | (register, 0x4000, 8) | ? | — | 148 | 1586 | 1438 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 79 | 1041 | 962 |
| lVar4 | (unique, 0x23700, 8) | ? | — | 505 | 1148 | 643 |
| lVar4 | (register, 0x4040, 8) | ? | — | 79 | 1567 | 1488 |
| lVar4 | (register, 0x4040, 8) | ? | — | 67 | 1041 | 974 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 399 | 1148 | 749 |
| lVar4 | (register, 0x40a8, 8) | ? | — | 392 | 1148 | 756 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 118 | 1497 | 1379 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 169 | 1505 | 1336 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 218 | 1513 | 1295 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 267 | 1521 | 1254 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 334 | 1529 | 1195 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 411 | 1537 | 1126 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 458 | 1545 | 1087 |
| pJVar6 | (register, 0x4048, 8) | ? | — | 123 | 135 | 12 |
| pJVar6 | (register, 0x4048, 8) | ? | — | 172 | 184 | 12 |
| pJVar6 | (register, 0x4048, 8) | ? | — | 220 | 233 | 13 |
| pJVar6 | (register, 0x4048, 8) | ? | — | 283 | 300 | 17 |
| pJVar6 | (register, 0x4048, 8) | ? | — | 344 | 356 | 12 |
| pJVar6 | (register, 0x4048, 8) | ? | — | 415 | 427 | 12 |
| pJVar6 | (register, 0x4048, 8) | ? | — | 460 | 472 | 12 |
| index | (register, 0x4008, 4) | ? | — | 36 | 1219 | 1183 |
| sVar7 | (register, 0x4048, 8) | ? | — | 138 | 141 | 3 |
| sVar7 | (register, 0x4048, 8) | ? | — | 187 | 190 | 3 |
| sVar7 | (register, 0x4048, 8) | ? | — | 236 | 239 | 3 |
| sVar7 | (register, 0x4048, 8) | ? | — | 303 | 306 | 3 |
| sVar7 | (register, 0x4048, 8) | ? | — | 359 | 362 | 3 |
| sVar7 | (register, 0x4048, 8) | ? | — | 430 | 433 | 3 |
| sVar7 | (register, 0x4048, 8) | ? | — | 475 | 478 | 3 |
| JVar8 | (unique, 0x3b200, 1) | ? | — | 300 | 1460 | 1160 |
| JVar8 | (register, 0x4050, 1) | ? | — | 1459 | 1460 | 1 |
| JVar8 | (register, 0x4058, 1) | ? | — | 1458 | 1460 | 2 |
| iVar9 | (unique, 0x3c500, 4) | ? | — | 273 | 1221 | 948 |
| iVar9 | (unique, 0x3c500, 4) | ? | — | 98 | 688 | 590 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 688 | 1169 | 481 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 1168 | 1169 | 1 |
| pJVar10 | (register, 0x40b0, 8) | ? | — | 47 | 1571 | 1524 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| index | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x4040, 8) | 0x667c4c | INT_ADD@0x667c4c, INT_ADD@0x667c50 |
| lVar4 | (register, 0x40a8, 8) | 0x667e3c | INT_ADD@0x667e3c, INT_ADD@0x667eec |
| JVar8 | (unique, 0x3b200, 1) | 0x667d84 | STORE@0x667d90 |
| iVar9 | (unique, 0x3c500, 4) | 0x667c58 | MULTIEQUAL@0x667c4c, INT_EQUAL@0x667d74, SUBPIECE@0x667de8, INT_NOTEQUAL@0x667e44, COPY... |
| iVar9 | (register, 0x40a0, 4) | 0x667c4c | MULTIEQUAL@0x667c58 |

### SSA Def-Use Graph

Nodes: 46 | Edges: 186

## Decompiler AST

Nodes: 602 | Edges: 601

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x667bf4 | — |
| block_1 | BlockNode | B1 | 0x667c20 | — |
| block_2 | BlockNode | B2 | 0x667c44 | — |
| block_3 | BlockNode | B3 | 0x667c4c | — |
| block_4 | BlockNode | B4 | 0x667c58 | — |
| block_5 | BlockNode | B5 | 0x667c58 | — |
| block_6 | BlockNode | B6 | 0x667c64 | — |
| block_7 | BlockNode | B7 | 0x667c6c | — |
| block_8 | BlockNode | B8 | 0x667c94 | — |
| block_9 | BlockNode | B9 | 0x667ca8 | — |
| block_10 | BlockNode | B10 | 0x667cc4 | — |
| block_11 | BlockNode | B11 | 0x667cec | — |
| block_12 | BlockNode | B12 | 0x667d00 | — |
| block_13 | BlockNode | B13 | 0x667d1c | — |
| block_14 | BlockNode | B14 | 0x667d40 | — |
| block_15 | BlockNode | B15 | 0x667d54 | — |
| block_16 | BlockNode | B16 | 0x667d70 | — |
| block_17 | BlockNode | B17 | 0x667d84 | — |
| block_18 | BlockNode | B18 | 0x667d84 | — |
| block_19 | BlockNode | B19 | 0x667da4 | — |
| block_20 | BlockNode | B20 | 0x667db8 | — |
| block_21 | BlockNode | B21 | 0x667dd4 | — |
| block_22 | BlockNode | B22 | 0x667dfc | — |
| block_23 | BlockNode | B23 | 0x667e10 | — |
| block_24 | BlockNode | B24 | 0x667e2c | — |
| block_25 | BlockNode | B25 | 0x667e3c | — |
| block_26 | BlockNode | B26 | 0x667e48 | — |
| block_27 | BlockNode | B27 | 0x667e70 | — |
| block_28 | BlockNode | B28 | 0x667e84 | — |
| block_29 | BlockNode | B29 | 0x667e9c | — |
| block_30 | BlockNode | B30 | 0x667ec0 | — |
| block_31 | BlockNode | B31 | 0x667ed4 | — |
| block_32 | BlockNode | B32 | 0x667eec | — |
| block_33 | BlockNode | B33 | 0x667ef8 | — |
| block_34 | BlockNode | B34 | 0x667f00 | — |
| stmt_0 | StmtNode | assignment | 0x667c14 | 0 |
| expr_1 | ExprNode | (unique, 0xb700, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | load | 0x667c18 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x667c18 | 2 |
| expr_5 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x667c18 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000119, 8), (unique, 0xb700, 8), (const, 0x8... | — | — |
| stmt_8 | StmtNode | assignment | 0x667c1c | 4 |
| expr_9 | ExprNode | (unique, 0x31400, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x667c1c | 5 |
| expr_11 | ExprNode | None (ram, 0x667c44, 1), (unique, 0x31400, 1) | — | — |
| stmt_12 | StmtNode | load | 0x667c20 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000129, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x667c20 | 7 |
| expr_15 | ExprNode | (unique, 0x10000129, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | store | 0x667c2c | 8 |
| expr_17 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x667c2c | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | load | 0x667c30 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000131, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x667c30 | 11 |
| expr_23 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x667c34 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003cb, 8), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x667c34 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x667c34 | 14 |
| expr_29 | ExprNode | (unique, 0x100003cb, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | load | 0x667c38 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000139, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x667c38 | 16 |
| expr_33 | ExprNode | (unique, 0x10000139, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x667c3c | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000319, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x667c3c | 18 |
| expr_37 | ExprNode | (unique, 0x10000319, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | call | 0x667c40 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (unique, 0x100003d3, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x667c40 | 20 |
| expr_41 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x667c44 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x667c48 | 22 |
| expr_45 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | load | 0x667c4c | 23 |
| expr_47 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x667c4c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x667c4c | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x3c500, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x667c4c | 26 |
| expr_53 | ExprNode | (unique, 0x10000391, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x667c4c | 27 |
| expr_55 | ExprNode | (unique, 0x100003e3, 8) (unique, 0x100003db, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x667c4c | 28 |
| expr_57 | ExprNode | (unique, 0x100003db, 8) (unique, 0x10000391, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x667c4c | 29 |
| expr_59 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003e3, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x667c50 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x667c58 | 31 |
| expr_63 | ExprNode | (unique, 0x3900, 1) (const, 0xff, 2), (unique, 0x4a900, 2) | — | — |
| stmt_64 | StmtNode | branch | 0x667c58 | 32 |
| expr_65 | ExprNode | None (const, 0x2, 1), (unique, 0x3900, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x667c58 | 33 |
| expr_67 | ExprNode | (unique, 0x3c500, 4) (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x667c58 | 34 |
| expr_69 | ExprNode | (unique, 0x3c500, 4) (register, 0x40a0, 4), (unique, 0x3c500, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x667c5c | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x80, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x667c60 | 36 |
| expr_73 | ExprNode | None (ram, 0x667c4c, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | load | 0x667c64 | 37 |
| expr_75 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x667c64 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (register, 0x40b0, 8), (const, 0x80, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x667c68 | 39 |
| expr_79 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x667c68 | 40 |
| expr_81 | ExprNode | None (ram, 0x667f00, 1), (unique, 0x31300, 1) | — | — |
| stmt_82 | StmtNode | load | 0x667c6c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x667c6c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_86 | StmtNode | load | 0x667c74 | 43 |
| expr_87 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000149, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x667c74 | 44 |
| expr_89 | ExprNode | (unique, 0x10000149, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x667c78 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | store | 0x667c7c | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x23700, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x667c7c | 47 |
| expr_95 | ExprNode | (unique, 0x10000151, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x667c80 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | — | — |
| stmt_98 | StmtNode | load | 0x667c84 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x667c84 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x667c88 | 51 |
| expr_103 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | store | 0x667c8c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x667c8c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x667c90 | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x667c90 | 55 |
| expr_111 | ExprNode | None (ram, 0x667cc4, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | load | 0x667c94 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x667c94 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | call | 0x667c9c | 58 |
| expr_117 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x667ca4 | 59 |
| expr_119 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | branch | 0x667ca4 | 60 |
| expr_121 | ExprNode | None (ram, 0x667cc4, 1), (unique, 0x31300, 1) | — | — |
| stmt_122 | StmtNode | load | 0x667ca8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000171, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x667ca8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000171, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x667cb4 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x667cb4 | 64 |
| expr_129 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | load | 0x667cb8 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000179, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x667cb8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000179, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x667cbc | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000329, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x667cbc | 68 |
| expr_137 | ExprNode | (unique, 0x10000329, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | call | 0x667cc0 | 69 |
| expr_139 | ExprNode | None (register, 0x4040, 8), (unique, 0x100003eb, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x667cc0 | 70 |
| expr_141 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | load | 0x667cc4 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x667cc4 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | load | 0x667ccc | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000189, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x667ccc | 74 |
| expr_149 | ExprNode | (unique, 0x10000189, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x667cd0 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_152 | StmtNode | store | 0x667cd4 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x23700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x667cd4 | 77 |
| expr_155 | ExprNode | (unique, 0x10000191, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x667cd8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xdb, 1) | — | — |
| stmt_158 | StmtNode | load | 0x667cdc | 79 |
| expr_159 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x667cdc | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x667ce0 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | store | 0x667ce4 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x667ce4 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x667ce8 | 84 |
| expr_169 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x667ce8 | 85 |
| expr_171 | ExprNode | None (ram, 0x667d1c, 1), (unique, 0x31400, 1) | — | — |
| stmt_172 | StmtNode | load | 0x667cec | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x667cec | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_176 | StmtNode | call | 0x667cf4 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x667cfc | 89 |
| expr_179 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_180 | StmtNode | branch | 0x667cfc | 90 |
| expr_181 | ExprNode | None (ram, 0x667d1c, 1), (unique, 0x31300, 1) | — | — |
| stmt_182 | StmtNode | load | 0x667d00 | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b1, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x667d00 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | store | 0x667d0c | 93 |
| expr_187 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x667d0c | 94 |
| expr_189 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_190 | StmtNode | load | 0x667d10 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001b9, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x667d10 | 96 |
| expr_193 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | load | 0x667d14 | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000339, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x667d14 | 98 |
| expr_197 | ExprNode | (unique, 0x10000339, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | call | 0x667d18 | 99 |
| expr_199 | ExprNode | None (register, 0x4040, 8), (unique, 0x100003f3, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x667d18 | 100 |
| expr_201 | ExprNode | (unique, 0x100003f3, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | load | 0x667d1c | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x667d1c | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_206 | StmtNode | load | 0x667d20 | 103 |
| expr_207 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001c9, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x667d20 | 104 |
| expr_209 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x667d24 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | store | 0x667d28 | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x667d28 | 107 |
| expr_215 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | store | 0x667d2c | 108 |
| expr_217 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | load | 0x667d30 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x667d30 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x667d34 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | store | 0x667d38 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x667d38 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x667d3c | 114 |
| expr_229 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x667d3c | 115 |
| expr_231 | ExprNode | None (ram, 0x667d70, 1), (unique, 0x31400, 1) | — | — |
| stmt_232 | StmtNode | load | 0x667d40 | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x667d40 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | call | 0x667d48 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x667d50 | 119 |
| expr_239 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x667d50 | 120 |
| expr_241 | ExprNode | None (ram, 0x667d70, 1), (unique, 0x31300, 1) | — | — |
| stmt_242 | StmtNode | load | 0x667d54 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x667d54 | 122 |
| expr_245 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | store | 0x667d60 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x667d60 | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_250 | StmtNode | load | 0x667d64 | 125 |
| expr_251 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x667d64 | 126 |
| expr_253 | ExprNode | (unique, 0x100001f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x667d68 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000349, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x667d68 | 128 |
| expr_257 | ExprNode | (unique, 0x10000349, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | call | 0x667d6c | 129 |
| expr_259 | ExprNode | None (register, 0x4040, 8), (unique, 0x100003fb, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x667d6c | 130 |
| expr_261 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | load | 0x667d70 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x667d70 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x667d74 | 133 |
| expr_267 | ExprNode | (register, 0x108, 1) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x667d7c | 134 |
| expr_269 | ExprNode | (register, 0x4058, 1) (const, 0x83, 1) | — | — |
| stmt_270 | StmtNode | load | 0x667d80 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000209, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x667d80 | 136 |
| expr_273 | ExprNode | (unique, 0x10000209, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x667d84 | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x667d84 | 138 |
| expr_277 | ExprNode | (register, 0x4050, 1) (const, 0x43, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x667d84 | 139 |
| expr_279 | ExprNode | (unique, 0x3b200, 1) (register, 0x4058, 1), (register, 0x4050, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x667d88 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | store | 0x667d8c | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x667d8c | 142 |
| expr_285 | ExprNode | (unique, 0x10000211, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | store | 0x667d90 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x3b200, 1) | — | — |
| stmt_288 | StmtNode | load | 0x667d94 | 144 |
| expr_289 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x667d94 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x667d98 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | store | 0x667d9c | 147 |
| expr_295 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x667d9c | 148 |
| expr_297 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x667da0 | 149 |
| expr_299 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x667da0 | 150 |
| expr_301 | ExprNode | None (ram, 0x667dd4, 1), (unique, 0x31400, 1) | — | — |
| stmt_302 | StmtNode | load | 0x667da4 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x667da4 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_306 | StmtNode | call | 0x667dac | 153 |
| expr_307 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x667db4 | 154 |
| expr_309 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x667db4 | 155 |
| expr_311 | ExprNode | None (ram, 0x667dd4, 1), (unique, 0x31300, 1) | — | — |
| stmt_312 | StmtNode | load | 0x667db8 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000231, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x667db8 | 157 |
| expr_315 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | store | 0x667dc4 | 158 |
| expr_317 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x667dc4 | 159 |
| expr_319 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_320 | StmtNode | load | 0x667dc8 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000239, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x667dc8 | 161 |
| expr_323 | ExprNode | (unique, 0x10000239, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | load | 0x667dcc | 162 |
| expr_325 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000359, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x667dcc | 163 |
| expr_327 | ExprNode | (unique, 0x10000359, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | call | 0x667dd0 | 164 |
| expr_329 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000403, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x667dd0 | 165 |
| expr_331 | ExprNode | (unique, 0x10000403, 8) (register, 0x4000, 8) | — | — |
| stmt_332 | StmtNode | load | 0x667dd4 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x667dd4 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x667dd8 | 168 |
| expr_337 | ExprNode | (unique, 0x100000eb, 1) (unique, 0x100000ec, 1), (const, 0x10, 1) | — | — |
| stmt_338 | StmtNode | assignment | 0x667dd8 | 169 |
| expr_339 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000ea, 1), (unique, 0x100000eb, 1) | — | — |
| stmt_340 | StmtNode | load | 0x667ddc | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000249, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x667ddc | 171 |
| expr_343 | ExprNode | (unique, 0x10000249, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x667de0 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_346 | StmtNode | store | 0x667de4 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x23700, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x667de4 | 174 |
| expr_349 | ExprNode | (unique, 0x10000251, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | store | 0x667de8 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x667de8 | 176 |
| expr_353 | ExprNode | (unique, 0x100000ea, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x667de8 | 177 |
| expr_355 | ExprNode | (unique, 0x100000ec, 1) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | load | 0x667dec | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x667dec | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x667df0 | 180 |
| expr_361 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_362 | StmtNode | store | 0x667df4 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x667df4 | 182 |
| expr_365 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x667df8 | 183 |
| expr_367 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | branch | 0x667df8 | 184 |
| expr_369 | ExprNode | None (ram, 0x667e2c, 1), (unique, 0x31400, 1) | — | — |
| stmt_370 | StmtNode | load | 0x667dfc | 185 |
| expr_371 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x667dfc | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | call | 0x667e04 | 187 |
| expr_375 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x667e0c | 188 |
| expr_377 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x667e0c | 189 |
| expr_379 | ExprNode | None (ram, 0x667e2c, 1), (unique, 0x31300, 1) | — | — |
| stmt_380 | StmtNode | load | 0x667e10 | 190 |
| expr_381 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000271, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x667e10 | 191 |
| expr_383 | ExprNode | (unique, 0x10000271, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | store | 0x667e1c | 192 |
| expr_385 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x667e1c | 193 |
| expr_387 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_388 | StmtNode | load | 0x667e20 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000279, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x667e20 | 195 |
| expr_391 | ExprNode | (unique, 0x10000279, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | load | 0x667e24 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000369, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x667e24 | 197 |
| expr_395 | ExprNode | (unique, 0x10000369, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | call | 0x667e28 | 198 |
| expr_397 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000040b, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x667e28 | 199 |
| expr_399 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x667e34 | 200 |
| expr_401 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x667e3c | 201 |
| expr_403 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x10000413, 8), (register, 0x40a8, 8) | — | — |
| stmt_404 | StmtNode | load | 0x667e3c | 202 |
| expr_405 | ExprNode | (unique, 0x4d100, 4) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x667e3c | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (unique, 0x4d100, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x667e3c | 204 |
| expr_409 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x667e3c | 205 |
| expr_411 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0x85ad40, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x667e3c | 206 |
| expr_413 | ExprNode | (unique, 0x10000413, 8) (unique, 0x10000101, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x667e3c | 207 |
| expr_415 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000041b, 8) | — | — |
| stmt_416 | StmtNode | load | 0x667e40 | 208 |
| expr_417 | ExprNode | (unique, 0x4a900, 2) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x667e40 | 209 |
| expr_419 | ExprNode | (unique, 0x100003a9, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x667e40 | 210 |
| expr_421 | ExprNode | (unique, 0xe300, 8) (unique, 0x100003a9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_422 | StmtNode | assignment | 0x667e44 | 211 |
| expr_423 | ExprNode | (unique, 0x31500, 1) (unique, 0x3c500, 4), (const, 0x0, 4) | — | — |
| stmt_424 | StmtNode | branch | 0x667e44 | 212 |
| expr_425 | ExprNode | None (ram, 0x667e9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_426 | StmtNode | load | 0x667e48 | 213 |
| expr_427 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x667e48 | 214 |
| expr_429 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_430 | StmtNode | load | 0x667e50 | 215 |
| expr_431 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000289, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x667e50 | 216 |
| expr_433 | ExprNode | (unique, 0x10000289, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x667e54 | 217 |
| expr_435 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_436 | StmtNode | store | 0x667e58 | 218 |
| expr_437 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000291, 8), (unique, 0x23700, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x667e58 | 219 |
| expr_439 | ExprNode | (unique, 0x10000291, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_440 | StmtNode | store | 0x667e5c | 220 |
| expr_441 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100000e9, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x667e5c | 221 |
| expr_443 | ExprNode | (unique, 0x100000e9, 1) (unique, 0x100003c9, 2), (const, 0x0, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x667e5c | 222 |
| expr_445 | ExprNode | (unique, 0x100003c9, 2) (unique, 0x4a900, 2), (const, 0x8, 4) | — | — |
| stmt_446 | StmtNode | load | 0x667e60 | 223 |
| expr_447 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x667e60 | 224 |
| expr_449 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x667e64 | 225 |
| expr_451 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_452 | StmtNode | store | 0x667e68 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x667e68 | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x667e6c | 228 |
| expr_457 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x667e6c | 229 |
| expr_459 | ExprNode | None (ram, 0x667e9c, 1), (unique, 0x31400, 1) | — | — |
| stmt_460 | StmtNode | load | 0x667e70 | 230 |
| expr_461 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x667e70 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x667c14 | (unique, 0xb700, 8) = int_sext((register, 0x4008, 4)) | (unique, 0xb700, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x667c18 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x667c18 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 3 | 0x667c18 | (unique, 0xc200, 8) = ptradd((unique, 0x10000119, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000119, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 4 | 0x667c1c | (unique, 0x31400, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x667c1c | if ((unique, 0x31400, 1)) goto (ram, 0x667c44, 1) |  | (ram, 0x667c44, 1), (unique, 0x31400, 1) | inferred |
| 6 | 0x667c20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000129, 8) | exact |
| 7 | 0x667c20 | (unique, 0x10000129, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x667c2c | *((unique, 0xc000, 8)) = (const, 0x34, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x34, 4) | exact |
| 9 | 0x667c2c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 10 | 0x667c30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000131, 8) | exact |
| 11 | 0x667c30 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x667c34 | *((unique, 0x100003cb, 8)) = (register, 0x4008, 4) |  | (const, 0x1b1, 4), (unique, 0x100003cb, 8), (register, 0x4008, 4) | exact |
| 13 | 0x667c34 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 14 | 0x667c34 | (unique, 0x100003cb, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x100003cb, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 15 | 0x667c38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000139, 8) | exact |
| 16 | 0x667c38 | (unique, 0x10000139, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000139, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x667c3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000319, 8) | exact |
| 18 | 0x667c3c | (unique, 0x10000319, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x667c40 | (register, 0x4040, 8)((unique, 0x100003d3, 8)) |  | (register, 0x4040, 8), (unique, 0x100003d3, 8) | inferred |
| 20 | 0x667c40 | (unique, 0x100003d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8) | inferred |
| 21 | 0x667c44 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 22 | 0x667c48 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 23 | 0x667c4c | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 24 | 0x667c4c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 25 | 0x667c4c | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x3c500, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x3c500, 4) | inferred |
| 26 | 0x667c4c | (unique, 0x10000391, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 27 | 0x667c4c | (unique, 0x100003e3, 8) = (unique, 0x100003db, 8) + (register, 0x4040, 8) | (unique, 0x100003e3, 8) | (unique, 0x100003db, 8), (register, 0x4040, 8) | exact |
| 28 | 0x667c4c | (unique, 0x100003db, 8) = cast((unique, 0x10000391, 8)) | (unique, 0x100003db, 8) | (unique, 0x10000391, 8) | inferred |
| 29 | 0x667c4c | (unique, 0xe300, 8) = cast((unique, 0x100003e3, 8)) | (unique, 0xe300, 8) | (unique, 0x100003e3, 8) | inferred |
| 30 | 0x667c50 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x2, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x2, 8) | exact |
| 31 | 0x667c58 | (unique, 0x3900, 1) = int_less((const, 0xff, 2), (unique, 0x4a900, 2)) | (unique, 0x3900, 1) | (const, 0xff, 2), (unique, 0x4a900, 2) | inferred |
| 32 | 0x667c58 | if ((unique, 0x3900, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3900, 1) | inferred |
| 33 | 0x667c58 | (unique, 0x3c500, 4) = copy((const, 0x1, 4)) | (unique, 0x3c500, 4) | (const, 0x1, 4) | inferred |
| 34 | 0x667c58 | (unique, 0x3c500, 4) = phi((register, 0x40a0, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (register, 0x40a0, 4), (unique, 0x3c500, 4) | inferred |
| 35 | 0x667c5c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x80, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x80, 8) | inferred |
| 36 | 0x667c60 | if ((register, 0x108, 1)) goto (ram, 0x667c4c, 1) |  | (ram, 0x667c4c, 1), (register, 0x108, 1) | inferred |
| 37 | 0x667c64 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 38 | 0x667c64 | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x80, 8) | inferred |
| 39 | 0x667c68 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 40 | 0x667c68 | if ((unique, 0x31300, 1)) goto (ram, 0x667f00, 1) |  | (ram, 0x667f00, 1), (unique, 0x31300, 1) | inferred |
| 41 | 0x667c6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x667c6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 43 | 0x667c74 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000149, 8) | exact |
| 44 | 0x667c74 | (unique, 0x10000149, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x667c78 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 46 | 0x667c7c | *((unique, 0x10000151, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000151, 8), (unique, 0x23700, 8) | exact |
| 47 | 0x667c7c | (unique, 0x10000151, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x667c80 | *((register, 0x4048, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | exact |
| 49 | 0x667c84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x667c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 51 | 0x667c88 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 52 | 0x667c8c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 53 | 0x667c8c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 54 | 0x667c90 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 55 | 0x667c90 | if ((unique, 0x31400, 1)) goto (ram, 0x667cc4, 1) |  | (ram, 0x667cc4, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x667c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x667c94 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 58 | 0x667c9c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 59 | 0x667ca4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 60 | 0x667ca4 | if ((unique, 0x31300, 1)) goto (ram, 0x667cc4, 1) |  | (ram, 0x667cc4, 1), (unique, 0x31300, 1) | inferred |
| 61 | 0x667ca8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000171, 8) | exact |
| 62 | 0x667ca8 | (unique, 0x10000171, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x667cb4 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 64 | 0x667cb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 65 | 0x667cb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000179, 8) | exact |
| 66 | 0x667cb8 | (unique, 0x10000179, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x667cbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 68 | 0x667cbc | (unique, 0x10000329, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x667cc0 | (register, 0x4040, 8)((unique, 0x100003eb, 8)) |  | (register, 0x4040, 8), (unique, 0x100003eb, 8) | inferred |
| 70 | 0x667cc0 | (unique, 0x100003eb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8) | inferred |
| 71 | 0x667cc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x667cc4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x667ccc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000189, 8) | exact |
| 74 | 0x667ccc | (unique, 0x10000189, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000189, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x667cd0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 76 | 0x667cd4 | *((unique, 0x10000191, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x23700, 8) | exact |
| 77 | 0x667cd4 | (unique, 0x10000191, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x667cd8 | *((register, 0x4048, 8)) = (const, 0xdb, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xdb, 1) | exact |
| 79 | 0x667cdc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 80 | 0x667cdc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 81 | 0x667ce0 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 82 | 0x667ce4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 83 | 0x667ce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 84 | 0x667ce8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 85 | 0x667ce8 | if ((unique, 0x31400, 1)) goto (ram, 0x667d1c, 1) |  | (ram, 0x667d1c, 1), (unique, 0x31400, 1) | inferred |
| 86 | 0x667cec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x667cec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 88 | 0x667cf4 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 89 | 0x667cfc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 90 | 0x667cfc | if ((unique, 0x31300, 1)) goto (ram, 0x667d1c, 1) |  | (ram, 0x667d1c, 1), (unique, 0x31300, 1) | inferred |
| 91 | 0x667d00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b1, 8) | exact |
| 92 | 0x667d00 | (unique, 0x100001b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 93 | 0x667d0c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 94 | 0x667d0c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 95 | 0x667d10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001b9, 8) | exact |
| 96 | 0x667d10 | (unique, 0x100001b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x667d14 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000339, 8) | exact |
| 98 | 0x667d14 | (unique, 0x10000339, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x667d18 | (register, 0x4040, 8)((unique, 0x100003f3, 8)) |  | (register, 0x4040, 8), (unique, 0x100003f3, 8) | inferred |
| 100 | 0x667d18 | (unique, 0x100003f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x667d1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x667d1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 103 | 0x667d20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001c9, 8) | exact |
| 104 | 0x667d20 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x667d24 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 106 | 0x667d28 | *((unique, 0x100001d1, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (unique, 0x23700, 8) | exact |
| 107 | 0x667d28 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x667d2c | *((register, 0x4048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | exact |
| 109 | 0x667d30 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x667d30 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 111 | 0x667d34 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 112 | 0x667d38 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 113 | 0x667d38 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 114 | 0x667d3c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 115 | 0x667d3c | if ((unique, 0x31400, 1)) goto (ram, 0x667d70, 1) |  | (ram, 0x667d70, 1), (unique, 0x31400, 1) | inferred |
| 116 | 0x667d40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 117 | 0x667d40 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 118 | 0x667d48 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 119 | 0x667d50 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 120 | 0x667d50 | if ((unique, 0x31300, 1)) goto (ram, 0x667d70, 1) |  | (ram, 0x667d70, 1), (unique, 0x31300, 1) | inferred |
| 121 | 0x667d54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f1, 8) | exact |
| 122 | 0x667d54 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x667d60 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 124 | 0x667d60 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 125 | 0x667d64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 126 | 0x667d64 | (unique, 0x100001f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x667d68 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000349, 8) | exact |
| 128 | 0x667d68 | (unique, 0x10000349, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000349, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x667d6c | (register, 0x4040, 8)((unique, 0x100003fb, 8)) |  | (register, 0x4040, 8), (unique, 0x100003fb, 8) | inferred |
| 130 | 0x667d6c | (unique, 0x100003fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8) | inferred |
| 131 | 0x667d70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x667d70 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 133 | 0x667d74 | (register, 0x108, 1) = int_equal((unique, 0x3c500, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 134 | 0x667d7c | (register, 0x4058, 1) = copy((const, 0x83, 1)) | (register, 0x4058, 1) | (const, 0x83, 1) | inferred |
| 135 | 0x667d80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000209, 8) | exact |
| 136 | 0x667d80 | (unique, 0x10000209, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000209, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x667d84 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 138 | 0x667d84 | (register, 0x4050, 1) = copy((const, 0x43, 1)) | (register, 0x4050, 1) | (const, 0x43, 1) | inferred |
| 139 | 0x667d84 | (unique, 0x3b200, 1) = phi((register, 0x4058, 1), (register, 0x4050, 1)) | (unique, 0x3b200, 1) | (register, 0x4058, 1), (register, 0x4050, 1) | inferred |
| 140 | 0x667d88 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 141 | 0x667d8c | *((unique, 0x10000211, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (unique, 0x23700, 8) | exact |
| 142 | 0x667d8c | (unique, 0x10000211, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 143 | 0x667d90 | *((register, 0x4048, 8)) = (unique, 0x3b200, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x3b200, 1) | exact |
| 144 | 0x667d94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 145 | 0x667d94 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 146 | 0x667d98 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 147 | 0x667d9c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 148 | 0x667d9c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 149 | 0x667da0 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 150 | 0x667da0 | if ((unique, 0x31400, 1)) goto (ram, 0x667dd4, 1) |  | (ram, 0x667dd4, 1), (unique, 0x31400, 1) | inferred |
| 151 | 0x667da4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x667da4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 153 | 0x667dac | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 154 | 0x667db4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 155 | 0x667db4 | if ((unique, 0x31300, 1)) goto (ram, 0x667dd4, 1) |  | (ram, 0x667dd4, 1), (unique, 0x31300, 1) | inferred |
| 156 | 0x667db8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000231, 8) | exact |
| 157 | 0x667db8 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x667dc4 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 159 | 0x667dc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 160 | 0x667dc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000239, 8) | exact |
| 161 | 0x667dc8 | (unique, 0x10000239, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000239, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x667dcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 163 | 0x667dcc | (unique, 0x10000359, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 164 | 0x667dd0 | (register, 0x4040, 8)((unique, 0x10000403, 8)) |  | (register, 0x4040, 8), (unique, 0x10000403, 8) | inferred |
| 165 | 0x667dd0 | (unique, 0x10000403, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8) | inferred |
| 166 | 0x667dd4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x667dd4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 168 | 0x667dd8 | (unique, 0x100000eb, 1) = int_mult((unique, 0x100000ec, 1), (const, 0x10, 1)) | (unique, 0x100000eb, 1) | (unique, 0x100000ec, 1), (const, 0x10, 1) | inferred |
| 169 | 0x667dd8 | (unique, 0x74700, 1) = (unique, 0x100000ea, 1) + (unique, 0x100000eb, 1) | (unique, 0x74700, 1) | (unique, 0x100000ea, 1), (unique, 0x100000eb, 1) | exact |
| 170 | 0x667ddc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000249, 8) | exact |
| 171 | 0x667ddc | (unique, 0x10000249, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 172 | 0x667de0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 173 | 0x667de4 | *((unique, 0x10000251, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000251, 8), (unique, 0x23700, 8) | exact |
| 174 | 0x667de4 | (unique, 0x10000251, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 175 | 0x667de8 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 176 | 0x667de8 | (unique, 0x100000ea, 1) = subpiece((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x100000ea, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 177 | 0x667de8 | (unique, 0x100000ec, 1) = subpiece((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x100000ec, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 178 | 0x667dec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x667dec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 180 | 0x667df0 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 181 | 0x667df4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 182 | 0x667df4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 183 | 0x667df8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 184 | 0x667df8 | if ((unique, 0x31400, 1)) goto (ram, 0x667e2c, 1) |  | (ram, 0x667e2c, 1), (unique, 0x31400, 1) | inferred |
| 185 | 0x667dfc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x667dfc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 187 | 0x667e04 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 188 | 0x667e0c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 189 | 0x667e0c | if ((unique, 0x31300, 1)) goto (ram, 0x667e2c, 1) |  | (ram, 0x667e2c, 1), (unique, 0x31300, 1) | inferred |
| 190 | 0x667e10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000271, 8) | exact |
| 191 | 0x667e10 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x667e1c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 193 | 0x667e1c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 194 | 0x667e20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000279, 8) | exact |
| 195 | 0x667e20 | (unique, 0x10000279, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000279, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x667e24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000369, 8) | exact |
| 197 | 0x667e24 | (unique, 0x10000369, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000369, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x667e28 | (register, 0x4040, 8)((unique, 0x1000040b, 8)) |  | (register, 0x4040, 8), (unique, 0x1000040b, 8) | inferred |
| 199 | 0x667e28 | (unique, 0x1000040b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x667e34 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 201 | 0x667e3c | (unique, 0x1000041b, 8) = (unique, 0x10000413, 8) + (register, 0x40a8, 8) | (unique, 0x1000041b, 8) | (unique, 0x10000413, 8), (register, 0x40a8, 8) | exact |
| 202 | 0x667e3c | (unique, 0x4d100, 4) = *((const, 0x1b1, 4)) | (unique, 0x4d100, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 203 | 0x667e3c | (register, 0x4040, 8) = int_sext((unique, 0x4d100, 4)) | (register, 0x4040, 8) | (unique, 0x4d100, 4) | inferred |
| 204 | 0x667e3c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 205 | 0x667e3c | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0x85ad40, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0x85ad40, 8) | inferred |
| 206 | 0x667e3c | (unique, 0x10000413, 8) = cast((unique, 0x10000101, 8)) | (unique, 0x10000413, 8) | (unique, 0x10000101, 8) | inferred |
| 207 | 0x667e3c | (unique, 0xe300, 8) = cast((unique, 0x1000041b, 8)) | (unique, 0xe300, 8) | (unique, 0x1000041b, 8) | inferred |
| 208 | 0x667e40 | (unique, 0x4a900, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a900, 2) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 209 | 0x667e40 | (unique, 0x100003a9, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100003a9, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 210 | 0x667e40 | (unique, 0xe300, 8) = ptradd((unique, 0x100003a9, 8), (register, 0x4040, 8), (const, 0x2, 8)) | (unique, 0xe300, 8) | (unique, 0x100003a9, 8), (register, 0x4040, 8), (const, 0x2, 8) | inferred |
| 211 | 0x667e44 | (unique, 0x31500, 1) = int_notequal((unique, 0x3c500, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x3c500, 4), (const, 0x0, 4) | inferred |
| 212 | 0x667e44 | if ((unique, 0x31500, 1)) goto (ram, 0x667e9c, 1) |  | (ram, 0x667e9c, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x667e48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 214 | 0x667e48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 215 | 0x667e50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 216 | 0x667e50 | (unique, 0x10000289, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 217 | 0x667e54 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 218 | 0x667e58 | *((unique, 0x10000291, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000291, 8), (unique, 0x23700, 8) | exact |
| 219 | 0x667e58 | (unique, 0x10000291, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000291, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 220 | 0x667e5c | *((register, 0x4048, 8)) = (unique, 0x100000e9, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100000e9, 1) | exact |
| 221 | 0x667e5c | (unique, 0x100000e9, 1) = subpiece((unique, 0x100003c9, 2), (const, 0x0, 4)) | (unique, 0x100000e9, 1) | (unique, 0x100003c9, 2), (const, 0x0, 4) | inferred |
| 222 | 0x667e5c | (unique, 0x100003c9, 2) = int_right((unique, 0x4a900, 2), (const, 0x8, 4)) | (unique, 0x100003c9, 2) | (unique, 0x4a900, 2), (const, 0x8, 4) | inferred |
| 223 | 0x667e60 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x667e60 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 225 | 0x667e64 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 226 | 0x667e68 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 227 | 0x667e68 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 228 | 0x667e6c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 229 | 0x667e6c | if ((unique, 0x31400, 1)) goto (ram, 0x667e9c, 1) |  | (ram, 0x667e9c, 1), (unique, 0x31400, 1) | inferred |
| 230 | 0x667e70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 231 | 0x667e70 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 232 | 0x667e78 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 233 | 0x667e80 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 234 | 0x667e80 | if ((unique, 0x31300, 1)) goto (ram, 0x667e9c, 1) |  | (ram, 0x667e9c, 1), (unique, 0x31300, 1) | inferred |
| 235 | 0x667e84 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 236 | 0x667e84 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x667e8c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 238 | 0x667e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 239 | 0x667e90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b9, 8) | exact |
| 240 | 0x667e90 | (unique, 0x100002b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 241 | 0x667e94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000379, 8) | exact |
| 242 | 0x667e94 | (unique, 0x10000379, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 243 | 0x667e98 | (register, 0x4040, 8)((unique, 0x10000423, 8)) |  | (register, 0x4040, 8), (unique, 0x10000423, 8) | inferred |
| 244 | 0x667e98 | (unique, 0x10000423, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000423, 8) | (register, 0x4000, 8) | inferred |
| 245 | 0x667e9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x667e9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 247 | 0x667ea0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002c9, 8) | exact |
| 248 | 0x667ea0 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 249 | 0x667ea4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 250 | 0x667ea8 | *((unique, 0x100002d1, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100002d1, 8), (unique, 0x23700, 8) | exact |
| 251 | 0x667ea8 | (unique, 0x100002d1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 252 | 0x667eac | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 253 | 0x667eac | (unique, 0x74700, 1) = subpiece((unique, 0x4a900, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a900, 2), (const, 0x0, 4) | inferred |
| 254 | 0x667eb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x667eb0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 256 | 0x667eb4 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 257 | 0x667eb8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 258 | 0x667eb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 259 | 0x667ebc | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 260 | 0x667ebc | if ((unique, 0x31400, 1)) goto (ram, 0x667eec, 1) |  | (ram, 0x667eec, 1), (unique, 0x31400, 1) | inferred |
| 261 | 0x667ec0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x667ec0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 263 | 0x667ec8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 264 | 0x667ed0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 265 | 0x667ed0 | if ((unique, 0x31300, 1)) goto (ram, 0x667eec, 1) |  | (ram, 0x667eec, 1), (unique, 0x31300, 1) | inferred |
| 266 | 0x667ed4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f1, 8) | exact |
| 267 | 0x667ed4 | (unique, 0x100002f1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x667edc | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 269 | 0x667edc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 270 | 0x667ee0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002f9, 8) | exact |
| 271 | 0x667ee0 | (unique, 0x100002f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x667ee4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000389, 8) | exact |
| 273 | 0x667ee4 | (unique, 0x10000389, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 274 | 0x667ee8 | (register, 0x4040, 8)((unique, 0x1000042b, 8)) |  | (register, 0x4040, 8), (unique, 0x1000042b, 8) | inferred |
| 275 | 0x667ee8 | (unique, 0x1000042b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8) | inferred |
| 276 | 0x667eec | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x4, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x4, 8) | exact |
| 277 | 0x667ef0 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 278 | 0x667ef4 | if ((register, 0x108, 1)) goto (ram, 0x667e3c, 1) |  | (ram, 0x667e3c, 1), (register, 0x108, 1) | inferred |
| 279 | 0x667efc | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 280 | 0x667efc | (unique, 0xbc00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x80, 8)) | (unique, 0xbc00, 8) | (register, 0x40b0, 8), (const, 0x80, 8) | inferred |
| 281 | 0x667f18 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 282 | 0x667f18 | (register, 0x4000, 4) = copy((unique, 0x3c500, 4)) | (register, 0x4000, 4) | (unique, 0x3c500, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x667bf4\n0x667c1c"]
    BB1["Block 1\n0x667c20\n0x667c40"]
    BB2["Block 2\n0x667c44\n0x667c48"]
    BB3["Block 3\n0x667c4c\n0x667c58"]
    BB4["Block 4\n0x667c58\n0x667c58"]
    BB5["Block 5\n0x667c58\n0x667c60"]
    BB6["Block 6\n0x667c64\n0x667c68"]
    BB7["Block 7\n0x667c6c\n0x667c90"]
    BB8["Block 8\n0x667c94\n0x667ca4"]
    BB9["Block 9\n0x667ca8\n0x667cc0"]
    BB10["Block 10\n0x667cc4\n0x667ce8"]
    BB11["Block 11\n0x667cec\n0x667cfc"]
    BB12["Block 12\n0x667d00\n0x667d18"]
    BB13["Block 13\n0x667d1c\n0x667d3c"]
    BB14["Block 14\n0x667d40\n0x667d50"]
    BB15["Block 15\n0x667d54\n0x667d6c"]
    BB16["Block 16\n0x667d70\n0x667d84"]
    BB17["Block 17\n0x667d84\n0x667d84"]
    BB18["Block 18\n0x667d84\n0x667da0"]
    BB19["Block 19\n0x667da4\n0x667db4"]
    BB20["Block 20\n0x667db8\n0x667dd0"]
    BB21["Block 21\n0x667dd4\n0x667df8"]
    BB22["Block 22\n0x667dfc\n0x667e0c"]
    BB23["Block 23\n0x667e10\n0x667e28"]
    BB24["Block 24\n0x667e2c\n0x667e38"]
    BB25["Block 25\n0x667e3c\n0x667e44"]
    BB26["Block 26\n0x667e48\n0x667e6c"]
    BB27["Block 27\n0x667e70\n0x667e80"]
    BB28["Block 28\n0x667e84\n0x667e98"]
    BB29["Block 29\n0x667e9c\n0x667ebc"]
    BB30["Block 30\n0x667ec0\n0x667ed0"]
    BB31["Block 31\n0x667ed4\n0x667ee8"]
    BB32["Block 32\n0x667eec\n0x667ef4"]
    BB33["Block 33\n0x667ef8\n0x667efc"]
    BB34["Block 34\n0x667f00\n0x667f18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB34
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB25
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667bf4 | 0x667c1c | 0 | 2 |
| 1 | 0x667c20 | 0x667c40 | 1 | 1 |
| 2 | 0x667c44 | 0x667c48 | 2 | 1 |
| 3 | 0x667c4c | 0x667c58 | 2 | 2 |
| 4 | 0x667c58 | 0x667c58 | 1 | 1 |
| 5 | 0x667c58 | 0x667c60 | 2 | 2 |
| 6 | 0x667c64 | 0x667c68 | 1 | 2 |
| 7 | 0x667c6c | 0x667c90 | 1 | 2 |
| 8 | 0x667c94 | 0x667ca4 | 1 | 2 |
| 9 | 0x667ca8 | 0x667cc0 | 1 | 1 |
| 10 | 0x667cc4 | 0x667ce8 | 3 | 2 |
| 11 | 0x667cec | 0x667cfc | 1 | 2 |
| 12 | 0x667d00 | 0x667d18 | 1 | 1 |
| 13 | 0x667d1c | 0x667d3c | 3 | 2 |
| 14 | 0x667d40 | 0x667d50 | 1 | 2 |
| 15 | 0x667d54 | 0x667d6c | 1 | 1 |
| 16 | 0x667d70 | 0x667d84 | 3 | 2 |
| 17 | 0x667d84 | 0x667d84 | 1 | 1 |
| 18 | 0x667d84 | 0x667da0 | 2 | 2 |
| 19 | 0x667da4 | 0x667db4 | 1 | 2 |
| 20 | 0x667db8 | 0x667dd0 | 1 | 1 |
| 21 | 0x667dd4 | 0x667df8 | 3 | 2 |
| 22 | 0x667dfc | 0x667e0c | 1 | 2 |
| 23 | 0x667e10 | 0x667e28 | 1 | 1 |
| 24 | 0x667e2c | 0x667e38 | 3 | 1 |
| 25 | 0x667e3c | 0x667e44 | 2 | 2 |
| 26 | 0x667e48 | 0x667e6c | 1 | 2 |
| 27 | 0x667e70 | 0x667e80 | 1 | 2 |
| 28 | 0x667e84 | 0x667e98 | 1 | 1 |
| 29 | 0x667e9c | 0x667ebc | 4 | 2 |
| 30 | 0x667ec0 | 0x667ed0 | 1 | 2 |
| 31 | 0x667ed4 | 0x667ee8 | 1 | 1 |
| 32 | 0x667eec | 0x667ef4 | 3 | 2 |
| 33 | 0x667ef8 | 0x667efc | 1 | 1 |
| 34 | 0x667f00 | 0x667f18 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 31 | **Edges:** 49

```mermaid
flowchart TD
    BB0["Block 0\n0x667bf4\n0x667c1f"]
    BB1["Block 1\n0x667c20\n0x667c43"]
    BB2["Block 2\n0x667c44\n0x667c4b"]
    BB3["Block 3\n0x667c4c\n0x667c63"]
    BB4["Block 4\n0x667c64\n0x667c6b"]
    BB5["Block 5\n0x667c6c\n0x667c93"]
    BB6["Block 6\n0x667c94\n0x667ca7"]
    BB7["Block 7\n0x667ca8\n0x667cc3"]
    BB8["Block 8\n0x667cc4\n0x667ceb"]
    BB9["Block 9\n0x667cec\n0x667cff"]
    BB10["Block 10\n0x667d00\n0x667d1b"]
    BB11["Block 11\n0x667d1c\n0x667d3f"]
    BB12["Block 12\n0x667d40\n0x667d53"]
    BB13["Block 13\n0x667d54\n0x667d6f"]
    BB14["Block 14\n0x667d70\n0x667da3"]
    BB15["Block 15\n0x667da4\n0x667db7"]
    BB16["Block 16\n0x667db8\n0x667dd3"]
    BB17["Block 17\n0x667dd4\n0x667dfb"]
    BB18["Block 18\n0x667dfc\n0x667e0f"]
    BB19["Block 19\n0x667e10\n0x667e2b"]
    BB20["Block 20\n0x667e2c\n0x667e3b"]
    BB21["Block 21\n0x667e3c\n0x667e47"]
    BB22["Block 22\n0x667e48\n0x667e6f"]
    BB23["Block 23\n0x667e70\n0x667e83"]
    BB24["Block 24\n0x667e84\n0x667e9b"]
    BB25["Block 25\n0x667e9c\n0x667ebf"]
    BB26["Block 26\n0x667ec0\n0x667ed3"]
    BB27["Block 27\n0x667ed4\n0x667eeb"]
    BB28["Block 28\n0x667eec\n0x667ef7"]
    BB29["Block 29\n0x667ef8\n0x667eff"]
    BB30["Block 30\n0x667f00\n0x667f1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB30
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB21
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x667bf4 | 0x667c1f | 11 |
| 1 | 0x667c20 | 0x667c43 | 9 |
| 2 | 0x667c44 | 0x667c4b | 2 |
| 3 | 0x667c4c | 0x667c63 | 6 |
| 4 | 0x667c64 | 0x667c6b | 2 |
| 5 | 0x667c6c | 0x667c93 | 10 |
| 6 | 0x667c94 | 0x667ca7 | 5 |
| 7 | 0x667ca8 | 0x667cc3 | 7 |
| 8 | 0x667cc4 | 0x667ceb | 10 |
| 9 | 0x667cec | 0x667cff | 5 |
| 10 | 0x667d00 | 0x667d1b | 7 |
| 11 | 0x667d1c | 0x667d3f | 9 |
| 12 | 0x667d40 | 0x667d53 | 5 |
| 13 | 0x667d54 | 0x667d6f | 7 |
| 14 | 0x667d70 | 0x667da3 | 13 |
| 15 | 0x667da4 | 0x667db7 | 5 |
| 16 | 0x667db8 | 0x667dd3 | 7 |
| 17 | 0x667dd4 | 0x667dfb | 10 |
| 18 | 0x667dfc | 0x667e0f | 5 |
| 19 | 0x667e10 | 0x667e2b | 7 |
| 20 | 0x667e2c | 0x667e3b | 4 |
| 21 | 0x667e3c | 0x667e47 | 3 |
| 22 | 0x667e48 | 0x667e6f | 10 |
| 23 | 0x667e70 | 0x667e83 | 5 |
| 24 | 0x667e84 | 0x667e9b | 6 |
| 25 | 0x667e9c | 0x667ebf | 9 |
| 26 | 0x667ec0 | 0x667ed3 | 5 |
| 27 | 0x667ed4 | 0x667eeb | 6 |
| 28 | 0x667eec | 0x667ef7 | 3 |
| 29 | 0x667ef8 | 0x667eff | 2 |
| 30 | 0x667f00 | 0x667f1b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 25 | 29 |
| 29 | 30 |
| 30 | 31 |
| 29 | 32 |
| 32 | 33 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | index | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100003cb, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000151, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001d1, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000251, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    emit_dqt["emit_dqt"]
    write_tables_only_caller["write_tables_only"]
    write_tables_only_caller --> emit_dqt
    write_frame_header_caller["write_frame_header"]
    write_frame_header_caller --> emit_dqt
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
    None_callee[""]
    emit_dqt --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `write_tables_only` | `—` | `0x667724` |
| `write_frame_header` | `—` | `0x666e68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667c40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667c9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667cc0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667cf4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667d18` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667d48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667d6c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667dac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667dd0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667e04` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667e28` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667e78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667e98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667ec8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667ee8` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b8f8` | — | — | INDIRECTION | No | Yes |
| `0x8dd490` | — | — | DATA | No | Yes |
| `0x666ea0` | write_frame_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6677f4` | write_tables_only | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667808` | write_tables_only | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66781c` | write_tables_only | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667830` | write_tables_only | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | emit_dqt | — | WRITE | Yes | Yes |
