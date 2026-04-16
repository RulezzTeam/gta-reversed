# Function: `write_tables_only`

| Property | Value |
| -------- | ----- |
| **Address** | `0x667724` |
| **Signature** | `void write_tables_only(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 167 |
| **Body Range** | `0x667724` .. `0x6679bf` |

## Function Metadata

**Comment:**

JCMARKER.C:616
DWARF DIE: c5a2f5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x667724
 * Signature: void write_tables_only(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: emit_dqt @ 0x667bf4 | (global)
 * CALLEE: emit_dht @ 0x66842c | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 * TYPE: JOCTET * | JOCTET
 * TYPE: typedef size_t ulong | typedef size_t ulong
 */

/* JCMARKER.C:616
   DWARF DIE: c5a2f5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void write_tables_only(j_compress_ptr cinfo)

{
  boolean bVar1;
  jpeg_destination_mgr *pjVar2;
  JOCTET *pJVar3;
  size_t sVar4;
  
                    /* Unresolved local var: int i@[???] */
                    /* Begin: inline void emit_marker(j_compress_ptr cinfo, JPEG_MARKER mark)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar2 = cinfo->dest;
  pJVar3 = pjVar2->next_output_byte;
  pjVar2->next_output_byte = pJVar3 + 1;
  *pJVar3 = 0xff;
  sVar4 = pjVar2->free_in_buffer - 1;
  pjVar2->free_in_buffer = sVar4;
  if ((sVar4 == 0) && (bVar1 = (*pjVar2->empty_output_buffer)(cinfo), bVar1 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar2 = cinfo->dest;
  pJVar3 = pjVar2->next_output_byte;
  pjVar2->next_output_byte = pJVar3 + 1;
  *pJVar3 = 0xd8;
  sVar4 = pjVar2->free_in_buffer - 1;
  pjVar2->free_in_buffer = sVar4;
  if ((sVar4 == 0) && (bVar1 = (*pjVar2->empty_output_buffer)(cinfo), bVar1 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (cinfo->quant_tbl_ptrs[0] != (JQUANT_TBL *)0x0) {
    emit_dqt(cinfo,0);
  }
  if (cinfo->quant_tbl_ptrs[1] != (JQUANT_TBL *)0x0) {
    emit_dqt(cinfo,1);
  }
  if (cinfo->quant_tbl_ptrs[2] != (JQUANT_TBL *)0x0) {
    emit_dqt(cinfo,2);
  }
  if (cinfo->quant_tbl_ptrs[3] != (JQUANT_TBL *)0x0) {
    emit_dqt(cinfo,3);
  }
  if (cinfo->arith_code == '\0') {
    if (cinfo->dc_huff_tbl_ptrs[0] != (JHUFF_TBL *)0x0) {
      emit_dht(cinfo,0,'\0');
    }
    if (cinfo->ac_huff_tbl_ptrs[0] != (JHUFF_TBL *)0x0) {
      emit_dht(cinfo,0,'\x01');
    }
    if (cinfo->dc_huff_tbl_ptrs[1] != (JHUFF_TBL *)0x0) {
      emit_dht(cinfo,1,'\0');
    }
    if (cinfo->ac_huff_tbl_ptrs[1] != (JHUFF_TBL *)0x0) {
      emit_dht(cinfo,1,'\x01');
    }
    if (cinfo->dc_huff_tbl_ptrs[2] != (JHUFF_TBL *)0x0) {
      emit_dht(cinfo,2,'\0');
    }
    if (cinfo->ac_huff_tbl_ptrs[2] != (JHUFF_TBL *)0x0) {
      emit_dht(cinfo,2,'\x01');
    }
    if (cinfo->dc_huff_tbl_ptrs[3] != (JHUFF_TBL *)0x0) {
      emit_dht(cinfo,3,'\0');
    }
    if (cinfo->ac_huff_tbl_ptrs[3] != (JHUFF_TBL *)0x0) {
      emit_dht(cinfo,3,'\x01');
    }
  }
                    /* Begin: inline void emit_marker(j_compress_ptr cinfo, JPEG_MARKER mark)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar2 = cinfo->dest;
  pJVar3 = pjVar2->next_output_byte;
  pjVar2->next_output_byte = pJVar3 + 1;
  *pJVar3 = 0xff;
  sVar4 = pjVar2->free_in_buffer - 1;
  pjVar2->free_in_buffer = sVar4;
  if ((sVar4 == 0) && (bVar1 = (*pjVar2->empty_output_buffer)(cinfo), bVar1 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar2 = cinfo->dest;
  pJVar3 = pjVar2->next_output_byte;
  pjVar2->next_output_byte = pJVar3 + 1;
  *pJVar3 = 0xd9;
  sVar4 = pjVar2->free_in_buffer - 1;
  pjVar2->free_in_buffer = sVar4;
  if ((sVar4 == 0) && (bVar1 = (*pjVar2->empty_output_buffer)(cinfo), bVar1 == '\0')) {
    cinfo->err->msg_code = 0x18;
                    /* WARNING: Could not recover jumptable at 0x006679bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x667734` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x667734` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x66773c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8)` | Load value from memory address |
| 3 | `0x66773c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x667740` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 5 | `0x667744` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 6 | `0x667744` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x667748` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 8 | `0x66774c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x66774c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x667750` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 11 | `0x667754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 12 | `0x667754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x667758` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 14 | `0x667758` | **CBRANCH** | `` | `(ram, 0x66778c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 15 | `0x66775c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x66775c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x667764` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x66776c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x66776c` | **CBRANCH** | `` | `(ram, 0x66778c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 20 | `0x667770` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000118, 8)` | Load value from memory address |
| 21 | `0x667770` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x66777c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 23 | `0x66777c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x667780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000120, 8)` | Load value from memory address |
| 25 | `0x667780` | **PTRSUB** | `(unique, 0x10000120, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x667784` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a0, 8)` | Load value from memory address |
| 27 | `0x667784` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x667788` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000320, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x667788` | **CAST** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 30 | `0x66778c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x66778c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x667794` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000130, 8)` | Load value from memory address |
| 33 | `0x667794` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x667798` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x66779c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000138, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 36 | `0x66779c` | **PTRSUB** | `(unique, 0x10000138, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6677a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xd8, 1)` | Store value to memory address |
| 38 | `0x6677a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x6677a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6677a8` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 41 | `0x6677ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 42 | `0x6677ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6677b0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 44 | `0x6677b0` | **CBRANCH** | `` | `(ram, 0x6677e4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6677b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x6677b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6677bc` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 48 | `0x6677c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 49 | `0x6677c4` | **CBRANCH** | `` | `(ram, 0x6677e4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 50 | `0x6677c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000158, 8)` | Load value from memory address |
| 51 | `0x6677c8` | **PTRSUB** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6677d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 53 | `0x6677d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6677d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000160, 8)` | Load value from memory address |
| 55 | `0x6677d8` | **PTRSUB** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6677dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b0, 8)` | Load value from memory address |
| 57 | `0x6677dc` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6677e0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000328, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x6677e0` | **CAST** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x6677e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x6677e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6677e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 63 | `0x6677e8` | **CBRANCH** | `` | `(ram, 0x6677f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 64 | `0x6677f4` | **CALL** | `` | `(ram, 0x667bf4, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 65 | `0x6677f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 66 | `0x6677f8` | **PTRSUB** | `(unique, 0x10000170, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6677f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x6677fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 69 | `0x6677fc` | **CBRANCH** | `` | `(ram, 0x66780c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 70 | `0x667808` | **CALL** | `` | `(ram, 0x667bf4, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 71 | `0x66780c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x66780c` | **PTRSUB** | `(unique, 0x10000180, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x66780c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000180, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x667810` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 75 | `0x667810` | **CBRANCH** | `` | `(ram, 0x667820, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 76 | `0x66781c` | **CALL** | `` | `(ram, 0x667bf4, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 77 | `0x667820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x667820` | **PTRSUB** | `(unique, 0x10000190, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x667820` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000190, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x667824` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x667824` | **CBRANCH** | `` | `(ram, 0x667834, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x667830` | **CALL** | `` | `(ram, 0x667bf4, 8), (register, 0x4000, 8), (const, 0x3, 4)` | Direct function call |
| 83 | `0x667834` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 84 | `0x667834` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x101, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x667838` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 86 | `0x667838` | **CBRANCH** | `` | `(ram, 0x6678fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 87 | `0x66783c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x66783c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x667840` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x667840` | **CBRANCH** | `` | `(ram, 0x667854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x667850` | **CALL** | `` | `(ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 92 | `0x667854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x667854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x667858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 95 | `0x667858` | **CBRANCH** | `` | `(ram, 0x66786c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 96 | `0x667868` | **CALL** | `` | `(ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 97 | `0x66786c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 98 | `0x66786c` | **PTRSUB** | `(unique, 0x100001b8, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x66786c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x667870` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 101 | `0x667870` | **CBRANCH** | `` | `(ram, 0x667884, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x667880` | **CALL** | `` | `(ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 103 | `0x667884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x667884` | **PTRSUB** | `(unique, 0x100001c8, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x667884` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001c8, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x667888` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 107 | `0x667888` | **CBRANCH** | `` | `(ram, 0x66789c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x667898` | **CALL** | `` | `(ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 109 | `0x66789c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x66789c` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x66789c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001d8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x6678a0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x6678a0` | **CBRANCH** | `` | `(ram, 0x6678b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x6678b0` | **CALL** | `` | `(ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 115 | `0x6678b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x6678b4` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6678b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001e8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x6678b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x6678b8` | **CBRANCH** | `` | `(ram, 0x6678cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6678c8` | **CALL** | `` | `(ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 121 | `0x6678cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 122 | `0x6678cc` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6678cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100001f8, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x6678d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 125 | `0x6678d0` | **CBRANCH** | `` | `(ram, 0x6678e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 126 | `0x6678e0` | **CALL** | `` | `(ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 127 | `0x6678e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x6678e4` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6678e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000208, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6678e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x6678e8` | **CBRANCH** | `` | `(ram, 0x6678fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x6678f8` | **CALL** | `` | `(ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0...` | Direct function call |
| 133 | `0x6678fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x6678fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x667904` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000220, 8)` | Load value from memory address |
| 136 | `0x667904` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x667908` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x66790c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000228, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 139 | `0x66790c` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x667910` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 141 | `0x667914` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x667914` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x667918` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 144 | `0x66791c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 145 | `0x66791c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x667920` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 147 | `0x667920` | **CBRANCH** | `` | `(ram, 0x667954, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 148 | `0x667924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x667924` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x66792c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 151 | `0x667934` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 152 | `0x667934` | **CBRANCH** | `` | `(ram, 0x667954, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 153 | `0x667938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000248, 8)` | Load value from memory address |
| 154 | `0x667938` | **PTRSUB** | `(unique, 0x10000248, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x667944` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 156 | `0x667944` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x667948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000250, 8)` | Load value from memory address |
| 158 | `0x667948` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x66794c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000308, 8)` | Load value from memory address |
| 160 | `0x66794c` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x667950` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000330, 8)` | Indirect (virtual/computed) function call |
| 162 | `0x667950` | **CAST** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 163 | `0x667954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 164 | `0x667954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x66795c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000260, 8)` | Load value from memory address |
| 166 | `0x66795c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x667960` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x667964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000268, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 169 | `0x667964` | **PTRSUB** | `(unique, 0x10000268, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x667968` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xd9, 1)` | Store value to memory address |
| 171 | `0x66796c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 172 | `0x66796c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x667970` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 174 | `0x667974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 175 | `0x667974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x667978` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 177 | `0x667978` | **CBRANCH** | `` | `(ram, 0x667990, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 178 | `0x66797c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 179 | `0x66797c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x667984` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 181 | `0x66798c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 182 | `0x66798c` | **CBRANCH** | `` | `(ram, 0x66799c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 183 | `0x667998` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 184 | `0x66799c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000288, 8)` | Load value from memory address |
| 185 | `0x66799c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6679a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 187 | `0x6679a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6679ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000290, 8)` | Load value from memory address |
| 189 | `0x6679ac` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6679b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000318, 8)` | Load value from memory address |
| 191 | `0x6679b4` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6679bc` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x10000338, 8)` | Indirect (virtual/computed) function call |
| 193 | `0x6679bc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 194 | `0x6679bc` | **CAST** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cinfo | (register, 0x4000, 8) | ? | — | 48 | 1187 | 1139 |
| bVar1 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 97 | 100 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 270 | 273 | 3 |
| bVar1 | (register, 0x4000, 1) | ? | — | 319 | 322 | 3 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 18 | 1118 | 1100 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 69 | 1126 | 1057 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 240 | 1156 | 916 |
| pjVar2 | (register, 0x4040, 8) | ? | — | 291 | 1164 | 873 |
| pJVar3 | (register, 0x4048, 8) | ? | — | 23 | 35 | 12 |
| pJVar3 | (register, 0x4048, 8) | ? | — | 72 | 84 | 12 |
| pJVar3 | (register, 0x4048, 8) | ? | — | 245 | 257 | 12 |
| pJVar3 | (register, 0x4048, 8) | ? | — | 294 | 306 | 12 |
| sVar4 | (register, 0x4048, 8) | ? | — | 38 | 41 | 3 |
| sVar4 | (register, 0x4048, 8) | ? | — | 87 | 90 | 3 |
| sVar4 | (register, 0x4048, 8) | ? | — | 260 | 263 | 3 |
| sVar4 | (register, 0x4048, 8) | ? | — | 309 | 312 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 101

## Decompiler AST

Nodes: 429 | Edges: 428

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x667724 | — |
| block_1 | BlockNode | B1 | 0x66775c | — |
| block_2 | BlockNode | B2 | 0x667770 | — |
| block_3 | BlockNode | B3 | 0x66778c | — |
| block_4 | BlockNode | B4 | 0x6677b4 | — |
| block_5 | BlockNode | B5 | 0x6677c8 | — |
| block_6 | BlockNode | B6 | 0x6677e4 | — |
| block_7 | BlockNode | B7 | 0x6677ec | — |
| block_8 | BlockNode | B8 | 0x6677f8 | — |
| block_9 | BlockNode | B9 | 0x667800 | — |
| block_10 | BlockNode | B10 | 0x66780c | — |
| block_11 | BlockNode | B11 | 0x667814 | — |
| block_12 | BlockNode | B12 | 0x667820 | — |
| block_13 | BlockNode | B13 | 0x667828 | — |
| block_14 | BlockNode | B14 | 0x667834 | — |
| block_15 | BlockNode | B15 | 0x66783c | — |
| block_16 | BlockNode | B16 | 0x667844 | — |
| block_17 | BlockNode | B17 | 0x667854 | — |
| block_18 | BlockNode | B18 | 0x66785c | — |
| block_19 | BlockNode | B19 | 0x66786c | — |
| block_20 | BlockNode | B20 | 0x667874 | — |
| block_21 | BlockNode | B21 | 0x667884 | — |
| block_22 | BlockNode | B22 | 0x66788c | — |
| block_23 | BlockNode | B23 | 0x66789c | — |
| block_24 | BlockNode | B24 | 0x6678a4 | — |
| block_25 | BlockNode | B25 | 0x6678b4 | — |
| block_26 | BlockNode | B26 | 0x6678bc | — |
| block_27 | BlockNode | B27 | 0x6678cc | — |
| block_28 | BlockNode | B28 | 0x6678d4 | — |
| block_29 | BlockNode | B29 | 0x6678e4 | — |
| block_30 | BlockNode | B30 | 0x6678ec | — |
| block_31 | BlockNode | B31 | 0x6678fc | — |
| block_32 | BlockNode | B32 | 0x667924 | — |
| block_33 | BlockNode | B33 | 0x667938 | — |
| block_34 | BlockNode | B34 | 0x667954 | — |
| block_35 | BlockNode | B35 | 0x66797c | — |
| block_36 | BlockNode | B36 | 0x66799c | — |
| block_37 | BlockNode | B37 | 0x667990 | — |
| stmt_0 | StmtNode | load | 0x667734 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x667734 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x66773c | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000f0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x66773c | 3 |
| expr_7 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x667740 | 4 |
| expr_9 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_10 | StmtNode | store | 0x667744 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x667744 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x667748 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | — | — |
| stmt_16 | StmtNode | load | 0x66774c | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x66774c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x667750 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_22 | StmtNode | store | 0x667754 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x667754 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x667758 | 13 |
| expr_27 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x667758 | 14 |
| expr_29 | ExprNode | None (ram, 0x66778c, 1), (unique, 0x31400, 1) | — | — |
| stmt_30 | StmtNode | load | 0x66775c | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x66775c | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_34 | StmtNode | call | 0x667764 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x66776c | 18 |
| expr_37 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x66776c | 19 |
| expr_39 | ExprNode | None (ram, 0x66778c, 1), (unique, 0x31300, 1) | — | — |
| stmt_40 | StmtNode | load | 0x667770 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000118, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x667770 | 21 |
| expr_43 | ExprNode | (unique, 0x10000118, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x66777c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x66777c | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_48 | StmtNode | load | 0x667780 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000120, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x667780 | 25 |
| expr_51 | ExprNode | (unique, 0x10000120, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x667784 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x667784 | 27 |
| expr_55 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | call | 0x667788 | 28 |
| expr_57 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000320, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x667788 | 29 |
| expr_59 | ExprNode | (unique, 0x10000320, 8) (register, 0x4000, 8) | — | — |
| stmt_60 | StmtNode | load | 0x66778c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66778c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_64 | StmtNode | load | 0x667794 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000130, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x667794 | 33 |
| expr_67 | ExprNode | (unique, 0x10000130, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x667798 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | store | 0x66779c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000138, 8), (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66779c | 36 |
| expr_73 | ExprNode | (unique, 0x10000138, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6677a0 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xd8, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6677a4 | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6677a4 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6677a8 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | store | 0x6677ac | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6677ac | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6677b0 | 43 |
| expr_87 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6677b0 | 44 |
| expr_89 | ExprNode | None (ram, 0x6677e4, 1), (unique, 0x31400, 1) | — | — |
| stmt_90 | StmtNode | load | 0x6677b4 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6677b4 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_94 | StmtNode | call | 0x6677bc | 47 |
| expr_95 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6677c4 | 48 |
| expr_97 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x6677c4 | 49 |
| expr_99 | ExprNode | None (ram, 0x6677e4, 1), (unique, 0x31300, 1) | — | — |
| stmt_100 | StmtNode | load | 0x6677c8 | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000158, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6677c8 | 51 |
| expr_103 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6677d4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6677d4 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_108 | StmtNode | load | 0x6677d8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000160, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6677d8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6677dc | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6677dc | 57 |
| expr_115 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | call | 0x6677e0 | 58 |
| expr_117 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000328, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6677e0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000328, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | load | 0x6677e4 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6677e4 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6677e8 | 62 |
| expr_125 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | branch | 0x6677e8 | 63 |
| expr_127 | ExprNode | None (ram, 0x6677f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_128 | StmtNode | call | 0x6677f4 | 64 |
| expr_129 | ExprNode | None (ram, 0x667bf4, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x6677f8 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6677f8 | 66 |
| expr_133 | ExprNode | (unique, 0x10000170, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6677f8 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6677fc | 68 |
| expr_137 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | branch | 0x6677fc | 69 |
| expr_139 | ExprNode | None (ram, 0x66780c, 1), (unique, 0x31600, 1) | — | — |
| stmt_140 | StmtNode | call | 0x667808 | 70 |
| expr_141 | ExprNode | None (ram, 0x667bf4, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_142 | StmtNode | load | 0x66780c | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x66780c | 72 |
| expr_145 | ExprNode | (unique, 0x10000180, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66780c | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000180, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x667810 | 74 |
| expr_149 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x667810 | 75 |
| expr_151 | ExprNode | None (ram, 0x667820, 1), (unique, 0x31600, 1) | — | — |
| stmt_152 | StmtNode | call | 0x66781c | 76 |
| expr_153 | ExprNode | None (ram, 0x667bf4, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_154 | StmtNode | load | 0x667820 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x667820 | 78 |
| expr_157 | ExprNode | (unique, 0x10000190, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x667820 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000190, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x667824 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x667824 | 81 |
| expr_163 | ExprNode | None (ram, 0x667834, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | call | 0x667830 | 82 |
| expr_165 | ExprNode | None (ram, 0x667bf4, 8), (register, 0x4000, 8), (const, 0x3, 4) | — | — |
| stmt_166 | StmtNode | load | 0x667834 | 83 |
| expr_167 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x667834 | 84 |
| expr_169 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x101, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x667838 | 85 |
| expr_171 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_172 | StmtNode | branch | 0x667838 | 86 |
| expr_173 | ExprNode | None (ram, 0x6678fc, 1), (unique, 0x31300, 1) | — | — |
| stmt_174 | StmtNode | load | 0x66783c | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x66783c | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x667840 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x667840 | 90 |
| expr_181 | ExprNode | None (ram, 0x667854, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | call | 0x667850 | 91 |
| expr_183 | ExprNode | None (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1) | — | — |
| stmt_184 | StmtNode | load | 0x667854 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x667854 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x667858 | 94 |
| expr_189 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x667858 | 95 |
| expr_191 | ExprNode | None (ram, 0x66786c, 1), (unique, 0x31600, 1) | — | — |
| stmt_192 | StmtNode | call | 0x667868 | 96 |
| expr_193 | ExprNode | None (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | load | 0x66786c | 97 |
| expr_195 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x66786c | 98 |
| expr_197 | ExprNode | (unique, 0x100001b8, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x66786c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x667870 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x667870 | 101 |
| expr_203 | ExprNode | None (ram, 0x667884, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | call | 0x667880 | 102 |
| expr_205 | ExprNode | None (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1) | — | — |
| stmt_206 | StmtNode | load | 0x667884 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x667884 | 104 |
| expr_209 | ExprNode | (unique, 0x100001c8, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x667884 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c8, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x667888 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x667888 | 107 |
| expr_215 | ExprNode | None (ram, 0x66789c, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | call | 0x667898 | 108 |
| expr_217 | ExprNode | None (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x1, 4), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | load | 0x66789c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x66789c | 110 |
| expr_221 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x66789c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001d8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6678a0 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x6678a0 | 113 |
| expr_227 | ExprNode | None (ram, 0x6678b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | call | 0x6678b0 | 114 |
| expr_229 | ExprNode | None (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x0, 1) | — | — |
| stmt_230 | StmtNode | load | 0x6678b4 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6678b4 | 116 |
| expr_233 | ExprNode | (unique, 0x100001e8, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6678b4 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e8, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6678b8 | 118 |
| expr_237 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x6678b8 | 119 |
| expr_239 | ExprNode | None (ram, 0x6678cc, 1), (unique, 0x31600, 1) | — | — |
| stmt_240 | StmtNode | call | 0x6678c8 | 120 |
| expr_241 | ExprNode | None (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x2, 4), (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | load | 0x6678cc | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6678cc | 122 |
| expr_245 | ExprNode | (unique, 0x100001f8, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6678cc | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f8, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6678d0 | 124 |
| expr_249 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | branch | 0x6678d0 | 125 |
| expr_251 | ExprNode | None (ram, 0x6678e4, 1), (unique, 0x31600, 1) | — | — |
| stmt_252 | StmtNode | call | 0x6678e0 | 126 |
| expr_253 | ExprNode | None (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6678e4 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6678e4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000208, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6678e4 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000208, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6678e8 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x6678e8 | 131 |
| expr_263 | ExprNode | None (ram, 0x6678fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | call | 0x6678f8 | 132 |
| expr_265 | ExprNode | None (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x3, 4), (const, 0x1, 1) | — | — |
| stmt_266 | StmtNode | load | 0x6678fc | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6678fc | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_270 | StmtNode | load | 0x667904 | 135 |
| expr_271 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000220, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x667904 | 136 |
| expr_273 | ExprNode | (unique, 0x10000220, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x667908 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | store | 0x66790c | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000228, 8), (unique, 0x23700, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x66790c | 139 |
| expr_279 | ExprNode | (unique, 0x10000228, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | store | 0x667910 | 140 |
| expr_281 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | — | — |
| stmt_282 | StmtNode | load | 0x667914 | 141 |
| expr_283 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x667914 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x667918 | 143 |
| expr_287 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_288 | StmtNode | store | 0x66791c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x66791c | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x667920 | 146 |
| expr_293 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x667920 | 147 |
| expr_295 | ExprNode | None (ram, 0x667954, 1), (unique, 0x31400, 1) | — | — |
| stmt_296 | StmtNode | load | 0x667924 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x667924 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_300 | StmtNode | call | 0x66792c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x667934 | 151 |
| expr_303 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x667934 | 152 |
| expr_305 | ExprNode | None (ram, 0x667954, 1), (unique, 0x31300, 1) | — | — |
| stmt_306 | StmtNode | load | 0x667938 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000248, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x667938 | 154 |
| expr_309 | ExprNode | (unique, 0x10000248, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | store | 0x667944 | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x667944 | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_314 | StmtNode | load | 0x667948 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000250, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x667948 | 158 |
| expr_317 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | load | 0x66794c | 159 |
| expr_319 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000308, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x66794c | 160 |
| expr_321 | ExprNode | (unique, 0x10000308, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | call | 0x667950 | 161 |
| expr_323 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000330, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x667950 | 162 |
| expr_325 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8) | — | — |
| stmt_326 | StmtNode | load | 0x667954 | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x667954 | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_330 | StmtNode | load | 0x66795c | 165 |
| expr_331 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000260, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x66795c | 166 |
| expr_333 | ExprNode | (unique, 0x10000260, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x667960 | 167 |
| expr_335 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_336 | StmtNode | store | 0x667964 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000268, 8), (unique, 0x23700, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x667964 | 169 |
| expr_339 | ExprNode | (unique, 0x10000268, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | store | 0x667968 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xd9, 1) | — | — |
| stmt_342 | StmtNode | load | 0x66796c | 171 |
| expr_343 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x66796c | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x667970 | 173 |
| expr_347 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_348 | StmtNode | store | 0x667974 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x667974 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x667978 | 176 |
| expr_353 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x667978 | 177 |
| expr_355 | ExprNode | None (ram, 0x667990, 1), (unique, 0x31400, 1) | — | — |
| stmt_356 | StmtNode | load | 0x66797c | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x66797c | 179 |
| expr_359 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_360 | StmtNode | call | 0x667984 | 180 |
| expr_361 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x66798c | 181 |
| expr_363 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x66798c | 182 |
| expr_365 | ExprNode | None (ram, 0x66799c, 1), (unique, 0x31500, 1) | — | — |
| stmt_366 | StmtNode | return | 0x667998 | 183 |
| expr_367 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | load | 0x66799c | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000288, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x66799c | 185 |
| expr_371 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | store | 0x6679a8 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6679a8 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_376 | StmtNode | load | 0x6679ac | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000290, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6679ac | 189 |
| expr_379 | ExprNode | (unique, 0x10000290, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | load | 0x6679b4 | 190 |
| expr_381 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000318, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6679b4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000318, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | call | 0x6679bc | 192 |
| expr_385 | ExprNode | None (register, 0x4008, 8), (unique, 0x10000338, 8) | — | — |
| stmt_386 | StmtNode | return | 0x6679bc | 193 |
| expr_387 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6679bc | 194 |
| expr_389 | ExprNode | (unique, 0x10000338, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x667734 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x667734 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x66773c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000f0, 8) | exact |
| 3 | 0x66773c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x667740 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 5 | 0x667744 | *((unique, 0x100000f8, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (unique, 0x23700, 8) | exact |
| 6 | 0x667744 | (unique, 0x100000f8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000f8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x667748 | *((register, 0x4048, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | exact |
| 8 | 0x66774c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x66774c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 10 | 0x667750 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 11 | 0x667754 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 12 | 0x667754 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x667758 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 14 | 0x667758 | if ((unique, 0x31400, 1)) goto (ram, 0x66778c, 1) |  | (ram, 0x66778c, 1), (unique, 0x31400, 1) | inferred |
| 15 | 0x66775c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x66775c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 17 | 0x667764 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x66776c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 19 | 0x66776c | if ((unique, 0x31300, 1)) goto (ram, 0x66778c, 1) |  | (ram, 0x66778c, 1), (unique, 0x31300, 1) | inferred |
| 20 | 0x667770 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000118, 8) | exact |
| 21 | 0x667770 | (unique, 0x10000118, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000118, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x66777c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 23 | 0x66777c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 24 | 0x667780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000120, 8) | exact |
| 25 | 0x667780 | (unique, 0x10000120, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000120, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x667784 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a0, 8) | exact |
| 27 | 0x667784 | (unique, 0x100002a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x667788 | (register, 0x4040, 8)((unique, 0x10000320, 8)) |  | (register, 0x4040, 8), (unique, 0x10000320, 8) | inferred |
| 29 | 0x667788 | (unique, 0x10000320, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8) | inferred |
| 30 | 0x66778c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x66778c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 32 | 0x667794 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000130, 8) | exact |
| 33 | 0x667794 | (unique, 0x10000130, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x667798 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 35 | 0x66779c | *((unique, 0x10000138, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000138, 8), (unique, 0x23700, 8) | exact |
| 36 | 0x66779c | (unique, 0x10000138, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000138, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x6677a0 | *((register, 0x4048, 8)) = (const, 0xd8, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xd8, 1) | exact |
| 38 | 0x6677a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x6677a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 40 | 0x6677a8 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 41 | 0x6677ac | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 42 | 0x6677ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6677b0 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6677b0 | if ((unique, 0x31400, 1)) goto (ram, 0x6677e4, 1) |  | (ram, 0x6677e4, 1), (unique, 0x31400, 1) | inferred |
| 45 | 0x6677b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x6677b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 47 | 0x6677bc | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 48 | 0x6677c4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 49 | 0x6677c4 | if ((unique, 0x31300, 1)) goto (ram, 0x6677e4, 1) |  | (ram, 0x6677e4, 1), (unique, 0x31300, 1) | inferred |
| 50 | 0x6677c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000158, 8) | exact |
| 51 | 0x6677c8 | (unique, 0x10000158, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6677d4 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 53 | 0x6677d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 54 | 0x6677d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000160, 8) | exact |
| 55 | 0x6677d8 | (unique, 0x10000160, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x6677dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b0, 8) | exact |
| 57 | 0x6677dc | (unique, 0x100002b0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6677e0 | (register, 0x4040, 8)((unique, 0x10000328, 8)) |  | (register, 0x4040, 8), (unique, 0x10000328, 8) | inferred |
| 59 | 0x6677e0 | (unique, 0x10000328, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x6677e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x6677e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 62 | 0x6677e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6677e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6677f8, 1) |  | (ram, 0x6677f8, 1), (unique, 0x31600, 1) | inferred |
| 64 | 0x6677f4 | (ram, 0x667bf4, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x667bf4, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 65 | 0x6677f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 66 | 0x6677f8 | (unique, 0x10000170, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000170, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 67 | 0x6677f8 | (unique, 0xc200, 8) = ptradd((unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000170, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 68 | 0x6677fc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6677fc | if ((unique, 0x31600, 1)) goto (ram, 0x66780c, 1) |  | (ram, 0x66780c, 1), (unique, 0x31600, 1) | inferred |
| 70 | 0x667808 | (ram, 0x667bf4, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x667bf4, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 71 | 0x66780c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x66780c | (unique, 0x10000180, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000180, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 73 | 0x66780c | (unique, 0xc200, 8) = ptradd((unique, 0x10000180, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000180, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 74 | 0x667810 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 75 | 0x667810 | if ((unique, 0x31600, 1)) goto (ram, 0x667820, 1) |  | (ram, 0x667820, 1), (unique, 0x31600, 1) | inferred |
| 76 | 0x66781c | (ram, 0x667bf4, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x667bf4, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 77 | 0x667820 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x667820 | (unique, 0x10000190, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000190, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 79 | 0x667820 | (unique, 0xc200, 8) = ptradd((unique, 0x10000190, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000190, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 80 | 0x667824 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x667824 | if ((unique, 0x31600, 1)) goto (ram, 0x667834, 1) |  | (ram, 0x667834, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x667830 | (ram, 0x667bf4, 8)((register, 0x4000, 8), (const, 0x3, 4)) |  | (ram, 0x667bf4, 8), (register, 0x4000, 8), (const, 0x3, 4) | inferred |
| 83 | 0x667834 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 84 | 0x667834 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x101, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x101, 8) | inferred |
| 85 | 0x667838 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 86 | 0x667838 | if ((unique, 0x31300, 1)) goto (ram, 0x6678fc, 1) |  | (ram, 0x6678fc, 1), (unique, 0x31300, 1) | inferred |
| 87 | 0x66783c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x66783c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 89 | 0x667840 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x667840 | if ((unique, 0x31600, 1)) goto (ram, 0x667854, 1) |  | (ram, 0x667854, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x667850 | (ram, 0x66842c, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x0, 1)) |  | (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 92 | 0x667854 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x667854 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 94 | 0x667858 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 95 | 0x667858 | if ((unique, 0x31600, 1)) goto (ram, 0x66786c, 1) |  | (ram, 0x66786c, 1), (unique, 0x31600, 1) | inferred |
| 96 | 0x667868 | (ram, 0x66842c, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x1, 1)) |  | (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 97 | 0x66786c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 98 | 0x66786c | (unique, 0x100001b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100001b8, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 99 | 0x66786c | (unique, 0xc200, 8) = ptradd((unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 100 | 0x667870 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 101 | 0x667870 | if ((unique, 0x31600, 1)) goto (ram, 0x667884, 1) |  | (ram, 0x667884, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x667880 | (ram, 0x66842c, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 103 | 0x667884 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x667884 | (unique, 0x100001c8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100001c8, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 105 | 0x667884 | (unique, 0xc200, 8) = ptradd((unique, 0x100001c8, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c8, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 106 | 0x667888 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x667888 | if ((unique, 0x31600, 1)) goto (ram, 0x66789c, 1) |  | (ram, 0x66789c, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x667898 | (ram, 0x66842c, 8)((register, 0x4000, 8), (const, 0x1, 4), (const, 0x1, 1)) |  | (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x1, 4), (const,... | inferred |
| 109 | 0x66789c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x66789c | (unique, 0x100001d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100001d8, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 111 | 0x66789c | (unique, 0xc200, 8) = ptradd((unique, 0x100001d8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001d8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 112 | 0x6678a0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6678a0 | if ((unique, 0x31600, 1)) goto (ram, 0x6678b4, 1) |  | (ram, 0x6678b4, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x6678b0 | (ram, 0x66842c, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x0, 1)) |  | (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 115 | 0x6678b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x6678b4 | (unique, 0x100001e8, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x100001e8, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 117 | 0x6678b4 | (unique, 0xc200, 8) = ptradd((unique, 0x100001e8, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e8, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 118 | 0x6678b8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6678b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6678cc, 1) |  | (ram, 0x6678cc, 1), (unique, 0x31600, 1) | inferred |
| 120 | 0x6678c8 | (ram, 0x66842c, 8)((register, 0x4000, 8), (const, 0x2, 4), (const, 0x1, 1)) |  | (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x2, 4), (const,... | inferred |
| 121 | 0x6678cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 122 | 0x6678cc | (unique, 0x100001f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x100001f8, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 123 | 0x6678cc | (unique, 0xc200, 8) = ptradd((unique, 0x100001f8, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f8, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 124 | 0x6678d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 125 | 0x6678d0 | if ((unique, 0x31600, 1)) goto (ram, 0x6678e4, 1) |  | (ram, 0x6678e4, 1), (unique, 0x31600, 1) | inferred |
| 126 | 0x6678e0 | (ram, 0x66842c, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 127 | 0x6678e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x6678e4 | (unique, 0x10000208, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x10000208, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 129 | 0x6678e4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000208, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000208, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6678e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6678e8 | if ((unique, 0x31600, 1)) goto (ram, 0x6678fc, 1) |  | (ram, 0x6678fc, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x6678f8 | (ram, 0x66842c, 8)((register, 0x4000, 8), (const, 0x3, 4), (const, 0x1, 1)) |  | (ram, 0x66842c, 8), (register, 0x4000, 8), (const, 0x3, 4), (const,... | inferred |
| 133 | 0x6678fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x6678fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 135 | 0x667904 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000220, 8) | exact |
| 136 | 0x667904 | (unique, 0x10000220, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x667908 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 138 | 0x66790c | *((unique, 0x10000228, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000228, 8), (unique, 0x23700, 8) | exact |
| 139 | 0x66790c | (unique, 0x10000228, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 140 | 0x667910 | *((register, 0x4048, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | exact |
| 141 | 0x667914 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x667914 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 143 | 0x667918 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 144 | 0x66791c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 145 | 0x66791c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 146 | 0x667920 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 147 | 0x667920 | if ((unique, 0x31400, 1)) goto (ram, 0x667954, 1) |  | (ram, 0x667954, 1), (unique, 0x31400, 1) | inferred |
| 148 | 0x667924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x667924 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 150 | 0x66792c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 151 | 0x667934 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 152 | 0x667934 | if ((unique, 0x31300, 1)) goto (ram, 0x667954, 1) |  | (ram, 0x667954, 1), (unique, 0x31300, 1) | inferred |
| 153 | 0x667938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000248, 8) | exact |
| 154 | 0x667938 | (unique, 0x10000248, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x667944 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 156 | 0x667944 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 157 | 0x667948 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000250, 8) | exact |
| 158 | 0x667948 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 159 | 0x66794c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000308, 8) | exact |
| 160 | 0x66794c | (unique, 0x10000308, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 161 | 0x667950 | (register, 0x4040, 8)((unique, 0x10000330, 8)) |  | (register, 0x4040, 8), (unique, 0x10000330, 8) | inferred |
| 162 | 0x667950 | (unique, 0x10000330, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8) | inferred |
| 163 | 0x667954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 164 | 0x667954 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 165 | 0x66795c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000260, 8) | exact |
| 166 | 0x66795c | (unique, 0x10000260, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000260, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 167 | 0x667960 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 168 | 0x667964 | *((unique, 0x10000268, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000268, 8), (unique, 0x23700, 8) | exact |
| 169 | 0x667964 | (unique, 0x10000268, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000268, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x667968 | *((register, 0x4048, 8)) = (const, 0xd9, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xd9, 1) | exact |
| 171 | 0x66796c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 172 | 0x66796c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 173 | 0x667970 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 174 | 0x667974 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 175 | 0x667974 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 176 | 0x667978 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 177 | 0x667978 | if ((unique, 0x31400, 1)) goto (ram, 0x667990, 1) |  | (ram, 0x667990, 1), (unique, 0x31400, 1) | inferred |
| 178 | 0x66797c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 179 | 0x66797c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 180 | 0x667984 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 181 | 0x66798c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 182 | 0x66798c | if ((unique, 0x31500, 1)) goto (ram, 0x66799c, 1) |  | (ram, 0x66799c, 1), (unique, 0x31500, 1) | inferred |
| 183 | 0x667998 | return  |  | (const, 0x0, 8) | inferred |
| 184 | 0x66799c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000288, 8) | exact |
| 185 | 0x66799c | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6679a8 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 187 | 0x6679a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 188 | 0x6679ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000290, 8) | exact |
| 189 | 0x6679ac | (unique, 0x10000290, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000290, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6679b4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000318, 8) | exact |
| 191 | 0x6679b4 | (unique, 0x10000318, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6679bc | (register, 0x4008, 8)((unique, 0x10000338, 8)) |  | (register, 0x4008, 8), (unique, 0x10000338, 8) | inferred |
| 193 | 0x6679bc | return  |  | (const, 0x1, 4) | inferred |
| 194 | 0x6679bc | (unique, 0x10000338, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x667724\n0x667758"]
    BB1["Block 1\n0x66775c\n0x66776c"]
    BB2["Block 2\n0x667770\n0x667788"]
    BB3["Block 3\n0x66778c\n0x6677b0"]
    BB4["Block 4\n0x6677b4\n0x6677c4"]
    BB5["Block 5\n0x6677c8\n0x6677e0"]
    BB6["Block 6\n0x6677e4\n0x6677e8"]
    BB7["Block 7\n0x6677ec\n0x6677f4"]
    BB8["Block 8\n0x6677f8\n0x6677fc"]
    BB9["Block 9\n0x667800\n0x667808"]
    BB10["Block 10\n0x66780c\n0x667810"]
    BB11["Block 11\n0x667814\n0x66781c"]
    BB12["Block 12\n0x667820\n0x667824"]
    BB13["Block 13\n0x667828\n0x667830"]
    BB14["Block 14\n0x667834\n0x667838"]
    BB15["Block 15\n0x66783c\n0x667840"]
    BB16["Block 16\n0x667844\n0x667850"]
    BB17["Block 17\n0x667854\n0x667858"]
    BB18["Block 18\n0x66785c\n0x667868"]
    BB19["Block 19\n0x66786c\n0x667870"]
    BB20["Block 20\n0x667874\n0x667880"]
    BB21["Block 21\n0x667884\n0x667888"]
    BB22["Block 22\n0x66788c\n0x667898"]
    BB23["Block 23\n0x66789c\n0x6678a0"]
    BB24["Block 24\n0x6678a4\n0x6678b0"]
    BB25["Block 25\n0x6678b4\n0x6678b8"]
    BB26["Block 26\n0x6678bc\n0x6678c8"]
    BB27["Block 27\n0x6678cc\n0x6678d0"]
    BB28["Block 28\n0x6678d4\n0x6678e0"]
    BB29["Block 29\n0x6678e4\n0x6678e8"]
    BB30["Block 30\n0x6678ec\n0x6678f8"]
    BB31["Block 31\n0x6678fc\n0x667920"]
    BB32["Block 32\n0x667924\n0x667934"]
    BB33["Block 33\n0x667938\n0x667950"]
    BB34["Block 34\n0x667954\n0x667978"]
    BB35["Block 35\n0x66797c\n0x66798c"]
    BB36["Block 36\n0x66799c\n0x6679bc"]
    BB37["Block 37\n0x667990\n0x667998"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB31
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x667724 | 0x667758 | 0 | 2 |
| 1 | 0x66775c | 0x66776c | 1 | 2 |
| 2 | 0x667770 | 0x667788 | 1 | 1 |
| 3 | 0x66778c | 0x6677b0 | 3 | 2 |
| 4 | 0x6677b4 | 0x6677c4 | 1 | 2 |
| 5 | 0x6677c8 | 0x6677e0 | 1 | 1 |
| 6 | 0x6677e4 | 0x6677e8 | 3 | 2 |
| 7 | 0x6677ec | 0x6677f4 | 1 | 1 |
| 8 | 0x6677f8 | 0x6677fc | 2 | 2 |
| 9 | 0x667800 | 0x667808 | 1 | 1 |
| 10 | 0x66780c | 0x667810 | 2 | 2 |
| 11 | 0x667814 | 0x66781c | 1 | 1 |
| 12 | 0x667820 | 0x667824 | 2 | 2 |
| 13 | 0x667828 | 0x667830 | 1 | 1 |
| 14 | 0x667834 | 0x667838 | 2 | 2 |
| 15 | 0x66783c | 0x667840 | 1 | 2 |
| 16 | 0x667844 | 0x667850 | 1 | 1 |
| 17 | 0x667854 | 0x667858 | 2 | 2 |
| 18 | 0x66785c | 0x667868 | 1 | 1 |
| 19 | 0x66786c | 0x667870 | 2 | 2 |
| 20 | 0x667874 | 0x667880 | 1 | 1 |
| 21 | 0x667884 | 0x667888 | 2 | 2 |
| 22 | 0x66788c | 0x667898 | 1 | 1 |
| 23 | 0x66789c | 0x6678a0 | 2 | 2 |
| 24 | 0x6678a4 | 0x6678b0 | 1 | 1 |
| 25 | 0x6678b4 | 0x6678b8 | 2 | 2 |
| 26 | 0x6678bc | 0x6678c8 | 1 | 1 |
| 27 | 0x6678cc | 0x6678d0 | 2 | 2 |
| 28 | 0x6678d4 | 0x6678e0 | 1 | 1 |
| 29 | 0x6678e4 | 0x6678e8 | 2 | 2 |
| 30 | 0x6678ec | 0x6678f8 | 1 | 1 |
| 31 | 0x6678fc | 0x667920 | 3 | 2 |
| 32 | 0x667924 | 0x667934 | 1 | 2 |
| 33 | 0x667938 | 0x667950 | 1 | 1 |
| 34 | 0x667954 | 0x667978 | 3 | 2 |
| 35 | 0x66797c | 0x66798c | 1 | 2 |
| 36 | 0x66799c | 0x6679bc | 1 | 0 |
| 37 | 0x667990 | 0x667998 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 57

```mermaid
flowchart TD
    BB0["Block 0\n0x667724\n0x66775b"]
    BB1["Block 1\n0x66775c\n0x66776f"]
    BB2["Block 2\n0x667770\n0x66778b"]
    BB3["Block 3\n0x66778c\n0x6677b3"]
    BB4["Block 4\n0x6677b4\n0x6677c7"]
    BB5["Block 5\n0x6677c8\n0x6677e3"]
    BB6["Block 6\n0x6677e4\n0x6677eb"]
    BB7["Block 7\n0x6677ec\n0x6677f7"]
    BB8["Block 8\n0x6677f8\n0x6677ff"]
    BB9["Block 9\n0x667800\n0x66780b"]
    BB10["Block 10\n0x66780c\n0x667813"]
    BB11["Block 11\n0x667814\n0x66781f"]
    BB12["Block 12\n0x667820\n0x667827"]
    BB13["Block 13\n0x667828\n0x667833"]
    BB14["Block 14\n0x667834\n0x66783b"]
    BB15["Block 15\n0x66783c\n0x667843"]
    BB16["Block 16\n0x667844\n0x667853"]
    BB17["Block 17\n0x667854\n0x66785b"]
    BB18["Block 18\n0x66785c\n0x66786b"]
    BB19["Block 19\n0x66786c\n0x667873"]
    BB20["Block 20\n0x667874\n0x667883"]
    BB21["Block 21\n0x667884\n0x66788b"]
    BB22["Block 22\n0x66788c\n0x66789b"]
    BB23["Block 23\n0x66789c\n0x6678a3"]
    BB24["Block 24\n0x6678a4\n0x6678b3"]
    BB25["Block 25\n0x6678b4\n0x6678bb"]
    BB26["Block 26\n0x6678bc\n0x6678cb"]
    BB27["Block 27\n0x6678cc\n0x6678d3"]
    BB28["Block 28\n0x6678d4\n0x6678e3"]
    BB29["Block 29\n0x6678e4\n0x6678eb"]
    BB30["Block 30\n0x6678ec\n0x6678fb"]
    BB31["Block 31\n0x6678fc\n0x667923"]
    BB32["Block 32\n0x667924\n0x667937"]
    BB33["Block 33\n0x667938\n0x667953"]
    BB34["Block 34\n0x667954\n0x66797b"]
    BB35["Block 35\n0x66797c\n0x66798f"]
    BB36["Block 36\n0x667990\n0x66799b"]
    BB37["Block 37\n0x66799c\n0x6679bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x667724 | 0x66775b | 14 |
| 1 | 0x66775c | 0x66776f | 5 |
| 2 | 0x667770 | 0x66778b | 7 |
| 3 | 0x66778c | 0x6677b3 | 10 |
| 4 | 0x6677b4 | 0x6677c7 | 5 |
| 5 | 0x6677c8 | 0x6677e3 | 7 |
| 6 | 0x6677e4 | 0x6677eb | 2 |
| 7 | 0x6677ec | 0x6677f7 | 3 |
| 8 | 0x6677f8 | 0x6677ff | 2 |
| 9 | 0x667800 | 0x66780b | 3 |
| 10 | 0x66780c | 0x667813 | 2 |
| 11 | 0x667814 | 0x66781f | 3 |
| 12 | 0x667820 | 0x667827 | 2 |
| 13 | 0x667828 | 0x667833 | 3 |
| 14 | 0x667834 | 0x66783b | 2 |
| 15 | 0x66783c | 0x667843 | 2 |
| 16 | 0x667844 | 0x667853 | 4 |
| 17 | 0x667854 | 0x66785b | 2 |
| 18 | 0x66785c | 0x66786b | 4 |
| 19 | 0x66786c | 0x667873 | 2 |
| 20 | 0x667874 | 0x667883 | 4 |
| 21 | 0x667884 | 0x66788b | 2 |
| 22 | 0x66788c | 0x66789b | 4 |
| 23 | 0x66789c | 0x6678a3 | 2 |
| 24 | 0x6678a4 | 0x6678b3 | 4 |
| 25 | 0x6678b4 | 0x6678bb | 2 |
| 26 | 0x6678bc | 0x6678cb | 4 |
| 27 | 0x6678cc | 0x6678d3 | 2 |
| 28 | 0x6678d4 | 0x6678e3 | 4 |
| 29 | 0x6678e4 | 0x6678eb | 2 |
| 30 | 0x6678ec | 0x6678fb | 4 |
| 31 | 0x6678fc | 0x667923 | 10 |
| 32 | 0x667924 | 0x667937 | 5 |
| 33 | 0x667938 | 0x667953 | 7 |
| 34 | 0x667954 | 0x66797b | 10 |
| 35 | 0x66797c | 0x66798f | 5 |
| 36 | 0x667990 | 0x66799b | 3 |
| 37 | 0x66799c | 0x6679bf | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 14 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000138, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x667bf4, 8) |
| call_arg | callee: (ram, 0x667bf4, 8) |
| call_arg | callee: (ram, 0x667bf4, 8) |
| call_arg | callee: (ram, 0x667bf4, 8) |
| call_arg | callee: (ram, 0x66842c, 8) |
| call_arg | callee: (ram, 0x66842c, 8) |
| call_arg | callee: (ram, 0x66842c, 8) |
| call_arg | callee: (ram, 0x66842c, 8) |
| call_arg | callee: (ram, 0x66842c, 8) |
| call_arg | callee: (ram, 0x66842c, 8) |
| call_arg | callee: (ram, 0x66842c, 8) |
| call_arg | callee: (ram, 0x66842c, 8) |
| global_write | addr: (unique, 0x10000228, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    write_tables_only["write_tables_only"]
    None_callee[""]
    write_tables_only --->|"indirect"| None_callee
    None_callee[""]
    write_tables_only --->|"indirect"| None_callee
    None_callee[""]
    write_tables_only --->|"indirect"| None_callee
    None_callee[""]
    write_tables_only --->|"indirect"| None_callee
    emit_dqt_callee["emit_dqt"]
    write_tables_only -->|"call"| emit_dqt_callee
    emit_dqt_callee["emit_dqt"]
    write_tables_only -->|"call"| emit_dqt_callee
    emit_dqt_callee["emit_dqt"]
    write_tables_only -->|"call"| emit_dqt_callee
    emit_dqt_callee["emit_dqt"]
    write_tables_only -->|"call"| emit_dqt_callee
    emit_dht_callee["emit_dht"]
    write_tables_only -->|"call"| emit_dht_callee
    emit_dht_callee["emit_dht"]
    write_tables_only -->|"call"| emit_dht_callee
    emit_dht_callee["emit_dht"]
    write_tables_only -->|"call"| emit_dht_callee
    emit_dht_callee["emit_dht"]
    write_tables_only -->|"call"| emit_dht_callee
    emit_dht_callee["emit_dht"]
    write_tables_only -->|"call"| emit_dht_callee
    emit_dht_callee["emit_dht"]
    write_tables_only -->|"call"| emit_dht_callee
    emit_dht_callee["emit_dht"]
    write_tables_only -->|"call"| emit_dht_callee
    emit_dht_callee["emit_dht"]
    write_tables_only -->|"call"| emit_dht_callee
    None_callee[""]
    write_tables_only --->|"indirect"| None_callee
    None_callee[""]
    write_tables_only --->|"indirect"| None_callee
    None_callee[""]
    write_tables_only --->|"indirect"| None_callee
    None_callee[""]
    write_tables_only --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667764` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667788` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6677bc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6677e0` | Yes | No |  |
| `emit_dqt` | `—` | `0x667bf4` | `0x6677f4` | No | No |  |
| `emit_dqt` | `—` | `0x667bf4` | `0x667808` | No | No |  |
| `emit_dqt` | `—` | `0x667bf4` | `0x66781c` | No | No |  |
| `emit_dqt` | `—` | `0x667bf4` | `0x667830` | No | No |  |
| `emit_dht` | `—` | `0x66842c` | `0x667850` | No | No |  |
| `emit_dht` | `—` | `0x66842c` | `0x667868` | No | No |  |
| `emit_dht` | `—` | `0x66842c` | `0x667880` | No | No |  |
| `emit_dht` | `—` | `0x66842c` | `0x667898` | No | No |  |
| `emit_dht` | `—` | `0x66842c` | `0x6678b0` | No | No |  |
| `emit_dht` | `—` | `0x66842c` | `0x6678c8` | No | No |  |
| `emit_dht` | `—` | `0x66842c` | `0x6678e0` | No | No |  |
| `emit_dht` | `—` | `0x66842c` | `0x6678f8` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66792c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667950` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667984` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x6679bc` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b8e0` | — | — | INDIRECTION | No | Yes |
| `0x8dd430` | — | — | DATA | No | Yes |
| `0x666178` | jinit_marker_writer | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | write_tables_only | — | WRITE | Yes | Yes |
