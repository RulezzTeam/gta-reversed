# Function: `emit_dht`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66842c` |
| **Signature** | `void emit_dht(j_compress_ptr cinfo, int index, boolean is_ac)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 232 |
| **Body Range** | `0x66842c` .. `0x6687cb` |

## Function Metadata

**Comment:**

JCMARKER.C:184
DWARF DIE: c5a9ec
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x66842c
 * Signature: void emit_dht(j_compress_ptr cinfo, int index, boolean is_ac)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: uint | uint
 * TYPE: JHUFF_TBL * * | JHUFF_TBL
 * TYPE: typedef UINT8 uchar | typedef UINT8 uchar
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 * TYPE: JOCTET * | JOCTET
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: UINT8 * | UINT8
 * TYPE: long | long
 * TYPE: ulong | ulong
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: int | int
 */

/* JCMARKER.C:184
   DWARF DIE: c5a9ec
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void emit_dht(j_compress_ptr cinfo,int index,boolean is_ac)

{
  uint uVar1;
  JHUFF_TBL **ppJVar2;
  UINT8 UVar3;
  boolean bVar4;
  jpeg_destination_mgr *pjVar5;
  JOCTET *pJVar6;
  size_t sVar7;
  UINT8 *pUVar8;
  UINT8 *pUVar9;
  JHUFF_TBL *pJVar10;
  long lVar11;
  ulong uVar12;
  
                    /* Unresolved local var: JHUFF_TBL * htbl@[???]
                       Unresolved local var: int length@[???]
                       Unresolved local var: int i@[???] */
  ppJVar2 = cinfo->dc_huff_tbl_ptrs + index;
  if (is_ac != '\0') {
    ppJVar2 = cinfo->ac_huff_tbl_ptrs + index;
  }
  pJVar10 = *ppJVar2;
  if (is_ac != '\0') {
    index = index + 0x10;
  }
  if (pJVar10 == (JHUFF_TBL *)0x0) {
    cinfo->err->msg_code = 0x32;
    (cinfo->err->msg_parm).i[0] = index;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    bVar4 = bRam0000000000000111;
  }
  else {
    bVar4 = pJVar10->sent_table;
  }
  if (bVar4 == '\0') {
                    /* Begin: inline void emit_marker(j_compress_ptr cinfo, JPEG_MARKER mark)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar5 = cinfo->dest;
    pJVar6 = pjVar5->next_output_byte;
    pjVar5->next_output_byte = pJVar6 + 1;
    *pJVar6 = 0xff;
    sVar7 = pjVar5->free_in_buffer - 1;
    pjVar5->free_in_buffer = sVar7;
    if ((sVar7 == 0) && (bVar4 = (*pjVar5->empty_output_buffer)(cinfo), bVar4 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar5 = cinfo->dest;
    pJVar6 = pjVar5->next_output_byte;
    pjVar5->next_output_byte = pJVar6 + 1;
    *pJVar6 = 0xc4;
    sVar7 = pjVar5->free_in_buffer - 1;
    pjVar5->free_in_buffer = sVar7;
    if ((sVar7 == 0) && (bVar4 = (*pjVar5->empty_output_buffer)(cinfo), bVar4 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar5 = cinfo->dest;
    pJVar6 = pjVar5->next_output_byte;
    uVar1 = (uint)pJVar10->bits[1] + (uint)pJVar10->bits[2] + (uint)pJVar10->bits[3] +
            (uint)pJVar10->bits[4] + (uint)pJVar10->bits[5] + (uint)pJVar10->bits[6] +
            (uint)pJVar10->bits[7] + (uint)pJVar10->bits[8] + (uint)pJVar10->bits[9] +
            (uint)pJVar10->bits[10] + (uint)pJVar10->bits[0xb] + (uint)pJVar10->bits[0xc] +
            (uint)pJVar10->bits[0xd] + (uint)pJVar10->bits[0xe] + (uint)pJVar10->bits[0xf] +
            (uint)pJVar10->bits[0x10];
    pjVar5->next_output_byte = pJVar6 + 1;
    *pJVar6 = (JOCTET)(uVar1 + 0x13 >> 8);
    sVar7 = pjVar5->free_in_buffer - 1;
    pjVar5->free_in_buffer = sVar7;
    if ((sVar7 == 0) && (bVar4 = (*pjVar5->empty_output_buffer)(cinfo), bVar4 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar5 = cinfo->dest;
    pJVar6 = pjVar5->next_output_byte;
    pjVar5->next_output_byte = pJVar6 + 1;
    *pJVar6 = (JOCTET)(uVar1 + 0x13);
    sVar7 = pjVar5->free_in_buffer - 1;
    pjVar5->free_in_buffer = sVar7;
    if ((sVar7 == 0) && (bVar4 = (*pjVar5->empty_output_buffer)(cinfo), bVar4 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar5 = cinfo->dest;
    pJVar6 = pjVar5->next_output_byte;
    pjVar5->next_output_byte = pJVar6 + 1;
    *pJVar6 = (JOCTET)index;
    sVar7 = pjVar5->free_in_buffer - 1;
    pjVar5->free_in_buffer = sVar7;
    if ((sVar7 == 0) && (bVar4 = (*pjVar5->empty_output_buffer)(cinfo), bVar4 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    lVar11 = 0;
    do {
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
      pjVar5 = cinfo->dest;
      UVar3 = pJVar10->bits[lVar11 + 1];
      pUVar8 = pjVar5->next_output_byte;
      pjVar5->next_output_byte = pUVar8 + 1;
      *pUVar8 = UVar3;
      sVar7 = pjVar5->free_in_buffer - 1;
      pjVar5->free_in_buffer = sVar7;
      if ((sVar7 == 0) && (bVar4 = (*pjVar5->empty_output_buffer)(cinfo), bVar4 == '\0')) {
        cinfo->err->msg_code = 0x18;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      lVar11 = lVar11 + 1;
    } while (lVar11 != 0x10);
    if (uVar1 != 0) {
      uVar12 = (ulong)uVar1;
      pUVar8 = pJVar10->huffval;
      do {
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
        pjVar5 = cinfo->dest;
        UVar3 = *pUVar8;
        pUVar9 = pjVar5->next_output_byte;
        pjVar5->next_output_byte = pUVar9 + 1;
        *pUVar9 = UVar3;
        sVar7 = pjVar5->free_in_buffer - 1;
        pjVar5->free_in_buffer = sVar7;
        if ((sVar7 == 0) && (bVar4 = (*pjVar5->empty_output_buffer)(cinfo), bVar4 == '\0')) {
          cinfo->err->msg_code = 0x18;
          (*cinfo->err->error_exit)((j_common_ptr)cinfo);
        }
        uVar12 = uVar12 - 1;
        pUVar8 = pUVar8 + 1;
      } while (uVar12 != 0);
    }
    pJVar10->sent_table = '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x668444` | **INT_SEXT** | `(unique, 0x10000104, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x668444` | **INT_SEXT** | `(unique, 0x1000010c, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x668448` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x668448` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000011c, 8), (unique, 0x10000104, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x66844c` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x66844c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000134, 8), (unique, 0x1000010c, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x668450` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x668454` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x668454` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004f4, 8), (unique, 0x100004fc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x668454` | **COPY** | `(unique, 0x100004f4, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 10 | `0x668454` | **COPY** | `(unique, 0x100004fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 11 | `0x668458` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 12 | `0x66845c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4008, 4), (const, 0x10, 4)` | Integer addition |
| 13 | `0x668460` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x668460` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x100004ec, 4), (unique, 0x100004f0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x668460` | **COPY** | `(unique, 0x100004ec, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 16 | `0x668460` | **COPY** | `(unique, 0x100004f0, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 17 | `0x668464` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x668464` | **CBRANCH** | `` | `(ram, 0x668474, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x668468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x668468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x111, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x668474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000144, 8)` | Load value from memory address |
| 22 | `0x668474` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x668480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4)` | Store value to memory address |
| 24 | `0x668480` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x668480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x668484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014c, 8)` | Load value from memory address |
| 27 | `0x668484` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x668488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000505, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 29 | `0x668488` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x2b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x668488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x668488` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(unique, 0xc000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 32 | `0x66848c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000154, 8)` | Load value from memory address |
| 33 | `0x66848c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x668490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033f, 8)` | Load value from memory address |
| 35 | `0x668490` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x668494` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000050d, 8)` | Indirect (virtual/computed) function call |
| 37 | `0x668494` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x668494` | **CAST** | `(unique, 0x1000050d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x66849c` | **INT_EQUAL** | `(unique, 0x1000031c, 1)` | `(unique, 0x1000031e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 40 | `0x66849c` | **CBRANCH** | `` | `(ram, 0x6687b8, 1), (unique, 0x1000031c, 1)` | Conditional branch based on boolean condition |
| 41 | `0x66849c` | **MULTIEQUAL** | `(unique, 0x1000031d, 1)` | `(ram, 0x111, 1), (ram, 0x111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x66849c` | **MULTIEQUAL** | `(unique, 0x1000031e, 1)` | `(unique, 0x10000504, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x66849c` | **COPY** | `(unique, 0x10000504, 1)` | `(ram, 0x111, 1)` | Direct copy/assignment of a value |
| 44 | `0x6684a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6684a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6684a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000164, 8)` | Load value from memory address |
| 47 | `0x6684a8` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6684ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 49 | `0x6684b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 50 | `0x6684b0` | **INDIRECT** | `(ram, 0x111, 1)` | `(unique, 0x1000031d, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6684b0` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6684b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 53 | `0x6684b4` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6684b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x6684b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x6684bc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 57 | `0x6684c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 58 | `0x6684c0` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6684c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6684c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 61 | `0x6684c4` | **CBRANCH** | `` | `(ram, 0x6684f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 62 | `0x6684c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x6684c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6684d0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x6684d0` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6684d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x6684d8` | **CBRANCH** | `` | `(ram, 0x6684f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6684dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018c, 8)` | Load value from memory address |
| 69 | `0x6684dc` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6684e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 71 | `0x6684e8` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6684e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6684ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000194, 8)` | Load value from memory address |
| 74 | `0x6684ec` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6684f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 76 | `0x6684f0` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6684f4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000515, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x6684f4` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6684f4` | **CAST** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 80 | `0x6684f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 81 | `0x6684f8` | **MULTIEQUAL** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x6684f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x668500` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a4, 8)` | Load value from memory address |
| 84 | `0x668500` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x668504` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x668508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 87 | `0x668508` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x668508` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x66850c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xc4, 1)` | Store value to memory address |
| 90 | `0x66850c` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x668510` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 92 | `0x668510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x668514` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 94 | `0x668518` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 95 | `0x668518` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x668518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x66851c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 98 | `0x66851c` | **CBRANCH** | `` | `(ram, 0x668550, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 99 | `0x668520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x668520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x668528` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 102 | `0x668528` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x668530` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 104 | `0x668530` | **CBRANCH** | `` | `(ram, 0x668550, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 105 | `0x668534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001cc, 8)` | Load value from memory address |
| 106 | `0x668534` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x668540` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 108 | `0x668540` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x668540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x668544` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001d4, 8)` | Load value from memory address |
| 111 | `0x668544` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x668548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8)` | Load value from memory address |
| 113 | `0x668548` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x66854c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000051d, 8)` | Indirect (virtual/computed) function call |
| 115 | `0x66854c` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x66854c` | **CAST** | `(unique, 0x1000051d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 117 | `0x668550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x668550` | **MULTIEQUAL** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x668550` | **PTRSUB** | `(unique, 0x100003c0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x668550` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x668554` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x668554` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x668554` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d0, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x668558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 125 | `0x668558` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x668558` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e0, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x66855c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 128 | `0x66855c` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x66855c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f0, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x668560` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 131 | `0x668560` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x668560` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000400, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 133 | `0x668564` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x668564` | **PTRSUB** | `(unique, 0x10000410, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x668564` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000410, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x668568` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer addition |
| 137 | `0x668568` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 138 | `0x668568` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 139 | `0x66856c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x66856c` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x66856c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000420, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x668570` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 143 | `0x668570` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 144 | `0x668574` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 145 | `0x668574` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x668574` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000430, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 147 | `0x668578` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 148 | `0x668578` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 149 | `0x66857c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 150 | `0x66857c` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x66857c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000440, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 152 | `0x668580` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer addition |
| 153 | `0x668580` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 154 | `0x668584` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 155 | `0x668584` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x668584` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000450, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x668588` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer addition |
| 158 | `0x668588` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 159 | `0x66858c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 160 | `0x66858c` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x66858c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000460, 8), (const, 0xb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x668590` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 163 | `0x668590` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 164 | `0x668594` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x668594` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x668594` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000470, 8), (const, 0xc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x668598` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 168 | `0x668598` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 169 | `0x66859c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 170 | `0x66859c` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x66859c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000480, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 172 | `0x6685a0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 173 | `0x6685a0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 174 | `0x6685a4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4060, 4)` | Integer addition |
| 175 | `0x6685a4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 176 | `0x6685a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x6685a8` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6685a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000490, 8), (const, 0xe, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x6685ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 180 | `0x6685ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x6685b0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer addition |
| 182 | `0x6685b0` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 183 | `0x6685b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x6685b4` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6685b4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a0, 8), (const, 0xf, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x6685b8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 187 | `0x6685b8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 188 | `0x6685bc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 189 | `0x6685bc` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 190 | `0x6685c0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 191 | `0x6685c0` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6685c0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100004b0, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6685c4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 194 | `0x6685c4` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6685c8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4058, 4)` | Integer addition |
| 196 | `0x6685c8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 197 | `0x6685cc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4068, 4)` | Integer addition |
| 198 | `0x6685cc` | **INT_ZEXT** | `(register, 0x4068, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 199 | `0x6685d0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4050, 4)` | Integer addition |
| 200 | `0x6685d0` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x6685d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x13, 4)` | Integer addition |
| 202 | `0x6685d8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x6685e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 204 | `0x6685e0` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x16a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6685e0` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6685e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 207 | `0x6685e4` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x100004e8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x6685e4` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6685e4` | **INT_RIGHT** | `(unique, 0x100004e8, 4)` | `(unique, 0x22f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x6685e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x6685e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6685ec` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 213 | `0x6685f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 214 | `0x6685f0` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6685f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6685f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 217 | `0x6685f4` | **CBRANCH** | `` | `(ram, 0x668628, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 218 | `0x6685f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x6685f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x668600` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 221 | `0x668600` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x668608` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 223 | `0x668608` | **CBRANCH** | `` | `(ram, 0x668628, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 224 | `0x66860c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 225 | `0x66860c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x668618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 227 | `0x668618` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x668618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x66861c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000214, 8)` | Load value from memory address |
| 230 | `0x66861c` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x668620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036f, 8)` | Load value from memory address |
| 232 | `0x668620` | **PTRSUB** | `(unique, 0x1000036f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x668624` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000525, 8)` | Indirect (virtual/computed) function call |
| 234 | `0x668624` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x668624` | **CAST** | `(unique, 0x10000525, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 236 | `0x668628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x668628` | **MULTIEQUAL** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x668628` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x66862c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000224, 8)` | Load value from memory address |
| 240 | `0x66862c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x668630` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 242 | `0x668634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 243 | `0x668634` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x668634` | **PTRSUB** | `(unique, 0x1000022c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x668638` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 246 | `0x668638` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 247 | `0x668638` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x19d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x66863c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x66863c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x668640` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 251 | `0x668644` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 252 | `0x668644` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x668644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x668648` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 255 | `0x668648` | **CBRANCH** | `` | `(ram, 0x66867c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 256 | `0x66864c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x66864c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x668654` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 259 | `0x668654` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x66865c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 261 | `0x66865c` | **CBRANCH** | `` | `(ram, 0x66867c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 262 | `0x668660` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000024c, 8)` | Load value from memory address |
| 263 | `0x668660` | **PTRSUB** | `(unique, 0x1000024c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x66866c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 265 | `0x66866c` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x66866c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x668670` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000254, 8)` | Load value from memory address |
| 268 | `0x668670` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x668674` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8)` | Load value from memory address |
| 270 | `0x668674` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x668678` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000052d, 8)` | Indirect (virtual/computed) function call |
| 272 | `0x668678` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x668678` | **CAST** | `(unique, 0x1000052d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 274 | `0x66867c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x66867c` | **MULTIEQUAL** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x66867c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x668680` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000264, 8)` | Load value from memory address |
| 278 | `0x668680` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x668684` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x668688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 281 | `0x668688` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x668688` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x66868c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 284 | `0x66868c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x3b200, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 285 | `0x66868c` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x668690` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 287 | `0x668690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x668694` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 289 | `0x668698` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 290 | `0x668698` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x668698` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x66869c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 293 | `0x66869c` | **CBRANCH** | `` | `(ram, 0x6686d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 294 | `0x6686a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x6686a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6686a8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 297 | `0x6686a8` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6686b0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 299 | `0x6686b0` | **CBRANCH** | `` | `(ram, 0x6686d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 300 | `0x6686b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000028c, 8)` | Load value from memory address |
| 301 | `0x6686b4` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x6686c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 303 | `0x6686c0` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6686c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6686c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000294, 8)` | Load value from memory address |
| 306 | `0x6686c4` | **PTRSUB** | `(unique, 0x10000294, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x6686c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038f, 8)` | Load value from memory address |
| 308 | `0x6686c8` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x6686cc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000535, 8)` | Indirect (virtual/computed) function call |
| 310 | `0x6686cc` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6686cc` | **CAST** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 312 | `0x6686d0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 313 | `0x6686d0` | **MULTIEQUAL** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x6686dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x6686dc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6686dc` | **MULTIEQUAL** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (ram, 0x111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6686dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x6686e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 319 | `0x6686e0` | **INT_ADD** | `(unique, 0x100004c0, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 320 | `0x6686e0` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6686e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004c8, 8), (unique, 0x100004c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x6686e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a4, 8)` | Load value from memory address |
| 323 | `0x6686e4` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x6686e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x6686ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ac, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 326 | `0x6686ec` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x20b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6686ec` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x6686f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a300, 1)` | Store value to memory address |
| 329 | `0x6686f0` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6686f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 331 | `0x6686f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x6686f8` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 333 | `0x6686fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 334 | `0x6686fc` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x213, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6686fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x668700` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 337 | `0x668700` | **CBRANCH** | `` | `(ram, 0x668730, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 338 | `0x668704` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x668704` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x66870c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 341 | `0x66870c` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x668714` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 343 | `0x668714` | **CBRANCH** | `` | `(ram, 0x668730, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 344 | `0x668718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cc, 8)` | Load value from memory address |
| 345 | `0x668718` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x668720` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 347 | `0x668720` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x668720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x668724` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002d4, 8)` | Load value from memory address |
| 350 | `0x668724` | **PTRSUB** | `(unique, 0x100002d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x668728` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8)` | Load value from memory address |
| 352 | `0x668728` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x66872c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000053d, 8)` | Indirect (virtual/computed) function call |
| 354 | `0x66872c` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x66872c` | **CAST** | `(unique, 0x1000053d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 356 | `0x668730` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 357 | `0x668730` | **MULTIEQUAL** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x668734` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer inequality comparison (!=) |
| 359 | `0x668738` | **CBRANCH** | `` | `(ram, 0x6686dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 360 | `0x668740` | **INT_NOTEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x23d00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 361 | `0x668740` | **CBRANCH** | `` | `(ram, 0x6687b0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 362 | `0x668744` | **INT_ZEXT** | `(register, 0x40a8, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 363 | `0x668748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x11, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x668750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x668750` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x668750` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x668750` | **MULTIEQUAL** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (ram, 0x111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x668750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x668754` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40b0, 8)` | Load value from memory address |
| 370 | `0x668758` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e4, 8)` | Load value from memory address |
| 371 | `0x668758` | **PTRSUB** | `(unique, 0x100002e4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x66875c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x668760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002ec, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 374 | `0x668760` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x265, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x668760` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x668764` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 377 | `0x668764` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x268, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x668768` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x668768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x66876c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 381 | `0x668770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 382 | `0x668770` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x668770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x668774` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 385 | `0x668774` | **CBRANCH** | `` | `(ram, 0x6687a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 386 | `0x668778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 387 | `0x668778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x668780` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 389 | `0x668780` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x668788` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 391 | `0x668788` | **CBRANCH** | `` | `(ram, 0x6687a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 392 | `0x66878c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 393 | `0x66878c` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x668794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 395 | `0x668794` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x27e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x668794` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x668798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000314, 8)` | Load value from memory address |
| 398 | `0x668798` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x66879c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003af, 8)` | Load value from memory address |
| 400 | `0x66879c` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6687a0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000545, 8)` | Indirect (virtual/computed) function call |
| 402 | `0x6687a0` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6687a0` | **CAST** | `(unique, 0x10000545, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 404 | `0x6687a4` | **INT_SUB** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 405 | `0x6687a4` | **MULTIEQUAL** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x6687a8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x6687ac` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 408 | `0x6687ac` | **CBRANCH** | `` | `(ram, 0x668750, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 409 | `0x6687b0` | **MULTIEQUAL** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (ram, 0x111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6687b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 411 | `0x6687b4` | **INDIRECT** | `(ram, 0x111, 1)` | `(ram, 0x111, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6687b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x111, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x6687b8` | **MULTIEQUAL** | `(ram, 0x111, 1)` | `(unique, 0x1000031d, 1), (ram, 0x111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x6687c8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 415 | `0x6687c8` | **COPY** | `(ram, 0x111, 1)` | `(ram, 0x111, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALLIND | Indirect (virtual/computed) function call |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x23d00, 4) | ? | — | 341 | 587 | 246 |
| ppJVar2 | (unique, 0x3b500, 8) | ? | — | 68 | 844 | 776 |
| ppJVar2 | (unique, 0x100004f4, 8) | ? | — | 844 | 1993 | 1149 |
| ppJVar2 | (unique, 0x100004fc, 8) | ? | — | 844 | 1994 | 1150 |
| UVar3 | (unique, 0x4a100, 1) | ? | — | 601 | 616 | 15 |
| UVar3 | (unique, 0x4a300, 1) | ? | — | 511 | 526 | 15 |
| bVar4 | (unique, 0x4a100, 1) | ? | — | 83 | 1931 | 1848 |
| bVar4 | (unique, 0x1000031e, 1) | ? | — | 707 | 1931 | 1224 |
| bVar4 | (unique, 0x10000504, 1) | ? | — | 1931 | 1995 | 64 |
| bVar4 | (register, 0x4000, 1) | ? | — | 119 | 122 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 168 | 171 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 378 | 381 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 426 | 429 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 474 | 477 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 539 | 542 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 629 | 632 | 3 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 89 | 1878 | 1789 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 140 | 1886 | 1746 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 294 | 1894 | 1600 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 399 | 1902 | 1503 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 447 | 1910 | 1463 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 506 | 1918 | 1412 |
| pjVar5 | (register, 0x4040, 8) | ? | — | 599 | 1926 | 1327 |
| pJVar6 | (register, 0x4048, 8) | ? | — | 94 | 106 | 12 |
| pJVar6 | (register, 0x4048, 8) | ? | — | 143 | 155 | 12 |
| pJVar6 | (register, 0x4048, 8) | ? | — | 401 | 413 | 12 |
| pJVar6 | (register, 0x4048, 8) | ? | — | 449 | 461 | 12 |
| pJVar6 | (register, 0x4060, 8) | ? | — | 323 | 365 | 42 |
| sVar7 | (register, 0x4048, 8) | ? | — | 109 | 112 | 3 |
| sVar7 | (register, 0x4048, 8) | ? | — | 158 | 161 | 3 |
| sVar7 | (register, 0x4048, 8) | ? | — | 368 | 371 | 3 |
| sVar7 | (register, 0x4048, 8) | ? | — | 416 | 419 | 3 |
| sVar7 | (register, 0x4048, 8) | ? | — | 464 | 467 | 3 |
| sVar7 | (register, 0x4048, 8) | ? | — | 529 | 532 | 3 |
| sVar7 | (register, 0x4048, 8) | ? | — | 619 | 622 | 3 |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 1468 | 1988 | 520 |
| pUVar8 | (unique, 0x23700, 8) | ? | — | 650 | 1468 | 818 |
| pUVar8 | (register, 0x4048, 8) | ? | — | 514 | 526 | 12 |
| pUVar8 | (register, 0x40b0, 8) | ? | — | 601 | 1468 | 867 |
| pUVar9 | (register, 0x4048, 8) | ? | — | 604 | 616 | 12 |
| pJVar10 | (register, 0x40a0, 8) | ? | — | 68 | 1989 | 1921 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 559 | 1459 | 900 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 559 | 1985 | 1426 |
| lVar11 | (register, 0x40a8, 8) | ? | — | 494 | 1459 | 965 |
| uVar12 | (register, 0x40a8, 8) | ? | — | 646 | 1457 | 811 |
| uVar12 | (register, 0x40a8, 8) | ? | — | 587 | 1457 | 870 |
| uVar12 | (register, 0x40a8, 8) | ? | — | 646 | 1457 | 811 |
| cinfo | (register, 0x4000, 8) | ? | — | 119 | 2004 | 1885 |
| is_ac | (register, 0x4010, 1) | ? | — | 58 | 58 | 0 |
| index | (unique, 0x3b200, 4) | ? | — | 696 | 863 | 167 |
| index | (unique, 0x100004ec, 4) | ? | — | 843 | 1991 | 1148 |
| index | (unique, 0x100004f0, 4) | ? | — | 843 | 1992 | 1149 |
| index | (register, 0x4008, 4) | ? | — | 72 | 1991 | 1919 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |
| is_ac | typedef boolean uchar | 1 |
| index | int | 4 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppJVar2 | (unique, 0x3b500, 8) | 0x668454 | LOAD@0x668458 |
| bVar4 | (unique, 0x1000031e, 1) | 0x66849c | INT_EQUAL@0x66849c |
| pUVar8 | (register, 0x40b0, 8) | 0x668750 | LOAD@0x668754, PTRADD@0x6687a8 |
| lVar11 | (register, 0x40a8, 8) | 0x6686dc | INT_ADD@0x6686e0, INT_ADD@0x668730 |
| uVar12 | (register, 0x40a8, 8) | 0x668750 | INT_SUB@0x6687a4 |
| index | (unique, 0x3b200, 4) | 0x668460 | STORE@0x668488, SUBPIECE@0x66868c |

### SSA Def-Use Graph

Nodes: 53 | Edges: 215

## Decompiler AST

Nodes: 869 | Edges: 868

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x66842c | — |
| block_1 | BlockNode | B1 | 0x668454 | — |
| block_2 | BlockNode | B2 | 0x668454 | — |
| block_3 | BlockNode | B3 | 0x668460 | — |
| block_4 | BlockNode | B4 | 0x668460 | — |
| block_5 | BlockNode | B5 | 0x668474 | — |
| block_6 | BlockNode | B6 | 0x668468 | — |
| block_7 | BlockNode | B7 | 0x66849c | — |
| block_8 | BlockNode | B8 | 0x6684a0 | — |
| block_9 | BlockNode | B9 | 0x6684c8 | — |
| block_10 | BlockNode | B10 | 0x6684dc | — |
| block_11 | BlockNode | B11 | 0x6684f8 | — |
| block_12 | BlockNode | B12 | 0x668520 | — |
| block_13 | BlockNode | B13 | 0x668534 | — |
| block_14 | BlockNode | B14 | 0x668550 | — |
| block_15 | BlockNode | B15 | 0x6685f8 | — |
| block_16 | BlockNode | B16 | 0x66860c | — |
| block_17 | BlockNode | B17 | 0x668628 | — |
| block_18 | BlockNode | B18 | 0x66864c | — |
| block_19 | BlockNode | B19 | 0x668660 | — |
| block_20 | BlockNode | B20 | 0x66867c | — |
| block_21 | BlockNode | B21 | 0x6686a0 | — |
| block_22 | BlockNode | B22 | 0x6686b4 | — |
| block_23 | BlockNode | B23 | 0x6686d0 | — |
| block_24 | BlockNode | B24 | 0x6686dc | — |
| block_25 | BlockNode | B25 | 0x668704 | — |
| block_26 | BlockNode | B26 | 0x668718 | — |
| block_27 | BlockNode | B27 | 0x668730 | — |
| block_28 | BlockNode | B28 | 0x66873c | — |
| block_29 | BlockNode | B29 | 0x668744 | — |
| block_30 | BlockNode | B30 | 0x668750 | — |
| block_31 | BlockNode | B31 | 0x668778 | — |
| block_32 | BlockNode | B32 | 0x66878c | — |
| block_33 | BlockNode | B33 | 0x6687a4 | — |
| block_34 | BlockNode | B34 | 0x6687b0 | — |
| block_35 | BlockNode | B35 | 0x6687b8 | — |
| stmt_0 | StmtNode | assignment | 0x668444 | 0 |
| expr_1 | ExprNode | (unique, 0x10000104, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x668444 | 1 |
| expr_3 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x668448 | 2 |
| expr_5 | ExprNode | (unique, 0x1000011c, 8) (register, 0x4000, 8), (const, 0xa0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x668448 | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000011c, 8), (unique, 0x10000104, 8), (const... | — | — |
| stmt_8 | StmtNode | assignment | 0x66844c | 4 |
| expr_9 | ExprNode | (unique, 0x10000134, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x66844c | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000134, 8), (unique, 0x1000010c, 8), (const... | — | — |
| stmt_12 | StmtNode | assignment | 0x668450 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x668454 | 7 |
| expr_15 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x668454 | 8 |
| expr_17 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004f4, 8), (unique, 0x100004fc, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x668454 | 9 |
| expr_19 | ExprNode | (unique, 0x100004f4, 8) (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x668454 | 10 |
| expr_21 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x668458 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x66845c | 12 |
| expr_25 | ExprNode | (unique, 0x22f00, 4) (register, 0x4008, 4), (const, 0x10, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x668460 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x668460 | 14 |
| expr_29 | ExprNode | (unique, 0x3b200, 4) (unique, 0x100004ec, 4), (unique, 0x100004f0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x668460 | 15 |
| expr_31 | ExprNode | (unique, 0x100004ec, 4) (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x668460 | 16 |
| expr_33 | ExprNode | (unique, 0x100004f0, 4) (unique, 0x22f00, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x668464 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x668464 | 18 |
| expr_37 | ExprNode | None (ram, 0x668474, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x668468 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x668468 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x111, 8) | — | — |
| stmt_42 | StmtNode | load | 0x668474 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000144, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x668474 | 22 |
| expr_45 | ExprNode | (unique, 0x10000144, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | store | 0x668480 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x668480 | 24 |
| expr_49 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x2b4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x668480 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | load | 0x668484 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x668484 | 27 |
| expr_55 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | store | 0x668488 | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000505, 8), (unique, 0x3b200, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x668488 | 29 |
| expr_59 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x2b8, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x668488 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x2c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x668488 | 31 |
| expr_63 | ExprNode | (unique, 0x10000505, 8) (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | load | 0x66848c | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000154, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x66848c | 33 |
| expr_67 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | load | 0x668490 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033f, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x668490 | 35 |
| expr_71 | ExprNode | (unique, 0x1000033f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x668494 | 36 |
| expr_73 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000050d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x668494 | 37 |
| expr_75 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x2bf, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x668494 | 38 |
| expr_77 | ExprNode | (unique, 0x1000050d, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x66849c | 39 |
| expr_79 | ExprNode | (unique, 0x1000031c, 1) (unique, 0x1000031e, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x66849c | 40 |
| expr_81 | ExprNode | None (ram, 0x6687b8, 1), (unique, 0x1000031c, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x66849c | 41 |
| expr_83 | ExprNode | (unique, 0x1000031d, 1) (ram, 0x111, 1), (ram, 0x111, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x66849c | 42 |
| expr_85 | ExprNode | (unique, 0x1000031e, 1) (unique, 0x10000504, 1), (unique, 0x4a100, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x66849c | 43 |
| expr_87 | ExprNode | (unique, 0x10000504, 1) (ram, 0x111, 1) | — | — |
| stmt_88 | StmtNode | load | 0x6684a0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6684a0 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6684a8 | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000164, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6684a8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000164, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6684ac | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6684b0 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6684b0 | 50 |
| expr_101 | ExprNode | (ram, 0x111, 1) (unique, 0x1000031d, 1), (const, 0x67, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6684b0 | 51 |
| expr_103 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | store | 0x6684b4 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x6684b4 | 53 |
| expr_107 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x6a, 4) | — | — |
| stmt_108 | StmtNode | load | 0x6684b8 | 54 |
| expr_109 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6684b8 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6684bc | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6684c0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6684c0 | 58 |
| expr_117 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x6f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6684c0 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6684c4 | 60 |
| expr_121 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x6684c4 | 61 |
| expr_123 | ExprNode | None (ram, 0x6684f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_124 | StmtNode | load | 0x6684c8 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6684c8 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | call | 0x6684d0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6684d0 | 65 |
| expr_131 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x77, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6684d8 | 66 |
| expr_133 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x6684d8 | 67 |
| expr_135 | ExprNode | None (ram, 0x6684f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_136 | StmtNode | load | 0x6684dc | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018c, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6684dc | 69 |
| expr_139 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | store | 0x6684e8 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6684e8 | 71 |
| expr_143 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x83, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6684e8 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | load | 0x6684ec | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000194, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6684ec | 74 |
| expr_149 | ExprNode | (unique, 0x10000194, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x6684f0 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000034f, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6684f0 | 76 |
| expr_153 | ExprNode | (unique, 0x1000034f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | call | 0x6684f4 | 77 |
| expr_155 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000515, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6684f4 | 78 |
| expr_157 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x8a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6684f4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000515, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | load | 0x6684f8 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6684f8 | 81 |
| expr_163 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x6684f8 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | load | 0x668500 | 83 |
| expr_167 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100001a4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x668500 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x668504 | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_172 | StmtNode | store | 0x668508 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x23700, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x668508 | 87 |
| expr_175 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x98, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x668508 | 88 |
| expr_177 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | store | 0x66850c | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xc4, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x66850c | 90 |
| expr_181 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x9b, 4) | — | — |
| stmt_182 | StmtNode | load | 0x668510 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x668510 | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x668514 | 93 |
| expr_187 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_188 | StmtNode | store | 0x668518 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x668518 | 95 |
| expr_191 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0xa0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x668518 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x66851c | 97 |
| expr_195 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | branch | 0x66851c | 98 |
| expr_197 | ExprNode | None (ram, 0x668550, 1), (unique, 0x31400, 1) | — | — |
| stmt_198 | StmtNode | load | 0x668520 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x668520 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | call | 0x668528 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x668528 | 102 |
| expr_205 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0xa8, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x668530 | 103 |
| expr_207 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x668530 | 104 |
| expr_209 | ExprNode | None (ram, 0x668550, 1), (unique, 0x31300, 1) | — | — |
| stmt_210 | StmtNode | load | 0x668534 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001cc, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x668534 | 106 |
| expr_213 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | store | 0x668540 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x668540 | 108 |
| expr_217 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0xb4, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x668540 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_220 | StmtNode | load | 0x668544 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001d4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x668544 | 111 |
| expr_223 | ExprNode | (unique, 0x100001d4, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | load | 0x668548 | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000035f, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x668548 | 113 |
| expr_227 | ExprNode | (unique, 0x1000035f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x66854c | 114 |
| expr_229 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000051d, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x66854c | 115 |
| expr_231 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0xbb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x66854c | 116 |
| expr_233 | ExprNode | (unique, 0x1000051d, 8) (register, 0x4000, 8) | — | — |
| stmt_234 | StmtNode | load | 0x668550 | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x668550 | 118 |
| expr_237 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x668550 | 119 |
| expr_239 | ExprNode | (unique, 0x100003c0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x668550 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c0, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_242 | StmtNode | load | 0x668554 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x668554 | 122 |
| expr_245 | ExprNode | (unique, 0x100003d0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x668554 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d0, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_248 | StmtNode | load | 0x668558 | 124 |
| expr_249 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x668558 | 125 |
| expr_251 | ExprNode | (unique, 0x100003e0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x668558 | 126 |
| expr_253 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e0, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | load | 0x66855c | 127 |
| expr_255 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x66855c | 128 |
| expr_257 | ExprNode | (unique, 0x100003f0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x66855c | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003f0, 8), (const, 0x4, 8), (const, 0x1, 8) | — | — |
| stmt_260 | StmtNode | load | 0x668560 | 130 |
| expr_261 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x668560 | 131 |
| expr_263 | ExprNode | (unique, 0x10000400, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x668560 | 132 |
| expr_265 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000400, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | load | 0x668564 | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x668564 | 134 |
| expr_269 | ExprNode | (unique, 0x10000410, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x668564 | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000410, 8), (const, 0x6, 8), (const, 0x1, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x668568 | 136 |
| expr_273 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x668568 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 4) (unique, 0x4a100, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x668568 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_278 | StmtNode | load | 0x66856c | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x66856c | 140 |
| expr_281 | ExprNode | (unique, 0x10000420, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x66856c | 141 |
| expr_283 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000420, 8), (const, 0x7, 8), (const, 0x1, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x668570 | 142 |
| expr_285 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x668570 | 143 |
| expr_287 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_288 | StmtNode | load | 0x668574 | 144 |
| expr_289 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x668574 | 145 |
| expr_291 | ExprNode | (unique, 0x10000430, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x668574 | 146 |
| expr_293 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000430, 8), (const, 0x8, 8), (const, 0x1, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x668578 | 147 |
| expr_295 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x668578 | 148 |
| expr_297 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_298 | StmtNode | load | 0x66857c | 149 |
| expr_299 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x66857c | 150 |
| expr_301 | ExprNode | (unique, 0x10000440, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x66857c | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000440, 8), (const, 0x9, 8), (const, 0x1, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x668580 | 152 |
| expr_305 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4060, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x668580 | 153 |
| expr_307 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_308 | StmtNode | load | 0x668584 | 154 |
| expr_309 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x668584 | 155 |
| expr_311 | ExprNode | (unique, 0x10000450, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x668584 | 156 |
| expr_313 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000450, 8), (const, 0xa, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x668588 | 157 |
| expr_315 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4068, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x668588 | 158 |
| expr_317 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_318 | StmtNode | load | 0x66858c | 159 |
| expr_319 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x66858c | 160 |
| expr_321 | ExprNode | (unique, 0x10000460, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x66858c | 161 |
| expr_323 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000460, 8), (const, 0xb, 8), (const, 0x1, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x668590 | 162 |
| expr_325 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x668590 | 163 |
| expr_327 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_328 | StmtNode | load | 0x668594 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x668594 | 165 |
| expr_331 | ExprNode | (unique, 0x10000470, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x668594 | 166 |
| expr_333 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000470, 8), (const, 0xc, 8), (const, 0x1, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x668598 | 167 |
| expr_335 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x668598 | 168 |
| expr_337 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_338 | StmtNode | load | 0x66859c | 169 |
| expr_339 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x66859c | 170 |
| expr_341 | ExprNode | (unique, 0x10000480, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x66859c | 171 |
| expr_343 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000480, 8), (const, 0xd, 8), (const, 0x1, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6685a0 | 172 |
| expr_345 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6685a0 | 173 |
| expr_347 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x6685a4 | 174 |
| expr_349 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4060, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6685a4 | 175 |
| expr_351 | ExprNode | (register, 0x4060, 4) (unique, 0x4a100, 1) | — | — |
| stmt_352 | StmtNode | load | 0x6685a8 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6685a8 | 177 |
| expr_355 | ExprNode | (unique, 0x10000490, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6685a8 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000490, 8), (const, 0xe, 8), (const, 0x1, 8) | — | — |
| stmt_358 | StmtNode | load | 0x6685ac | 179 |
| expr_359 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x6685ac | 180 |
| expr_361 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6685b0 | 181 |
| expr_363 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4068, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6685b0 | 182 |
| expr_365 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_366 | StmtNode | load | 0x6685b4 | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6685b4 | 184 |
| expr_369 | ExprNode | (unique, 0x100004a0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6685b4 | 185 |
| expr_371 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004a0, 8), (const, 0xf, 8), (const, 0x1, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6685b8 | 186 |
| expr_373 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4048, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6685b8 | 187 |
| expr_375 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6685bc | 188 |
| expr_377 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6685bc | 189 |
| expr_379 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_380 | StmtNode | load | 0x6685c0 | 190 |
| expr_381 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6685c0 | 191 |
| expr_383 | ExprNode | (unique, 0x100004b0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6685c0 | 192 |
| expr_385 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004b0, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_386 | StmtNode | load | 0x6685c4 | 193 |
| expr_387 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6685c4 | 194 |
| expr_389 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6685c8 | 195 |
| expr_391 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4058, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6685c8 | 196 |
| expr_393 | ExprNode | (register, 0x4058, 4) (unique, 0x4a100, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x6685cc | 197 |
| expr_395 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4068, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6685cc | 198 |
| expr_397 | ExprNode | (register, 0x4068, 4) (unique, 0x4a100, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x6685d0 | 199 |
| expr_399 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (register, 0x4050, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6685d0 | 200 |
| expr_401 | ExprNode | (register, 0x4050, 4) (unique, 0x4a100, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x6685d4 | 201 |
| expr_403 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x13, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6685d8 | 202 |
| expr_405 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_406 | StmtNode | store | 0x6685e0 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x23700, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6685e0 | 204 |
| expr_409 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x16a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6685e0 | 205 |
| expr_411 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | store | 0x6685e4 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6685e4 | 207 |
| expr_415 | ExprNode | (unique, 0x74700, 1) (unique, 0x100004e8, 4), (const, 0x0, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6685e4 | 208 |
| expr_417 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x16d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6685e4 | 209 |
| expr_419 | ExprNode | (unique, 0x100004e8, 4) (unique, 0x22f00, 4), (const, 0x8, 4) | — | — |
| stmt_420 | StmtNode | load | 0x6685e8 | 210 |
| expr_421 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6685e8 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6685ec | 212 |
| expr_425 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_426 | StmtNode | store | 0x6685f0 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6685f0 | 214 |
| expr_429 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x172, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6685f0 | 215 |
| expr_431 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6685f4 | 216 |
| expr_433 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x6685f4 | 217 |
| expr_435 | ExprNode | None (ram, 0x668628, 1), (unique, 0x31400, 1) | — | — |
| stmt_436 | StmtNode | load | 0x6685f8 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6685f8 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_440 | StmtNode | call | 0x668600 | 220 |
| expr_441 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x668600 | 221 |
| expr_443 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x17a, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x668608 | 222 |
| expr_445 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_446 | StmtNode | branch | 0x668608 | 223 |
| expr_447 | ExprNode | None (ram, 0x668628, 1), (unique, 0x31300, 1) | — | — |
| stmt_448 | StmtNode | load | 0x66860c | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x66860c | 225 |
| expr_451 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | store | 0x668618 | 226 |
| expr_453 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x668618 | 227 |
| expr_455 | ExprNode | (ram, 0x111, 1) (ram, 0x111, 1), (const, 0x186, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x668618 | 228 |
| expr_457 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_458 | StmtNode | load | 0x66861c | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000214, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x66861c | 230 |
| expr_461 | ExprNode | (unique, 0x10000214, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | load | 0x668620 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x668444 | (unique, 0x10000104, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000104, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x668444 | (unique, 0x1000010c, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x1000010c, 8) | (register, 0x4008, 4) | inferred |
| 2 | 0x668448 | (unique, 0x1000011c, 8) = ptrsub((register, 0x4000, 8), (const, 0xa0, 8)) | (unique, 0x1000011c, 8) | (register, 0x4000, 8), (const, 0xa0, 8) | inferred |
| 3 | 0x668448 | (unique, 0x23700, 8) = ptradd((unique, 0x1000011c, 8), (unique, 0x10000104, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000011c, 8), (unique, 0x10000104, 8), (const, 0x8, 8) | inferred |
| 4 | 0x66844c | (unique, 0x10000134, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0x10000134, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 5 | 0x66844c | (unique, 0x23700, 8) = ptradd((unique, 0x10000134, 8), (unique, 0x1000010c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000134, 8), (unique, 0x1000010c, 8), (const, 0x8, 8) | inferred |
| 6 | 0x668450 | (register, 0x108, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 7 | 0x668454 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 8 | 0x668454 | (unique, 0x3b500, 8) = phi((unique, 0x100004f4, 8), (unique, 0x100004fc, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004f4, 8), (unique, 0x100004fc, 8) | inferred |
| 9 | 0x668454 | (unique, 0x100004f4, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004f4, 8) | (unique, 0x23700, 8) | inferred |
| 10 | 0x668454 | (unique, 0x100004fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004fc, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x668458 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 12 | 0x66845c | (unique, 0x22f00, 4) = (register, 0x4008, 4) + (const, 0x10, 4) | (unique, 0x22f00, 4) | (register, 0x4008, 4), (const, 0x10, 4) | exact |
| 13 | 0x668460 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 14 | 0x668460 | (unique, 0x3b200, 4) = phi((unique, 0x100004ec, 4), (unique, 0x100004f0, 4)) | (unique, 0x3b200, 4) | (unique, 0x100004ec, 4), (unique, 0x100004f0, 4) | inferred |
| 15 | 0x668460 | (unique, 0x100004ec, 4) = copy((register, 0x4008, 4)) | (unique, 0x100004ec, 4) | (register, 0x4008, 4) | inferred |
| 16 | 0x668460 | (unique, 0x100004f0, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100004f0, 4) | (unique, 0x22f00, 4) | inferred |
| 17 | 0x668464 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 18 | 0x668464 | if ((unique, 0x31600, 1)) goto (ram, 0x668474, 1) |  | (ram, 0x668474, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x668468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x668468 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x111, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x111, 8) | inferred |
| 21 | 0x668474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000144, 8) | exact |
| 22 | 0x668474 | (unique, 0x10000144, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x668480 | *((unique, 0xc000, 8)) = (const, 0x32, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x32, 4) | exact |
| 24 | 0x668480 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x2b4, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x2b4, 4) | inferred |
| 25 | 0x668480 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 26 | 0x668484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014c, 8) | exact |
| 27 | 0x668484 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x668488 | *((unique, 0x10000505, 8)) = (unique, 0x3b200, 4) |  | (const, 0x1b1, 4), (unique, 0x10000505, 8), (unique, 0x3b200, 4) | exact |
| 29 | 0x668488 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x2b8, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x2b8, 4) | inferred |
| 30 | 0x668488 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 31 | 0x668488 | (unique, 0x10000505, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 4)) | (unique, 0x10000505, 8) | (unique, 0xc000, 8), (const, 0x0, 4) | inferred |
| 32 | 0x66848c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000154, 8) | exact |
| 33 | 0x66848c | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x668490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033f, 8) | exact |
| 35 | 0x668490 | (unique, 0x1000033f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x668494 | (register, 0x4040, 8)((unique, 0x1000050d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000050d, 8) | inferred |
| 37 | 0x668494 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x2bf, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x2bf, 4) | inferred |
| 38 | 0x668494 | (unique, 0x1000050d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000050d, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x66849c | (unique, 0x1000031c, 1) = int_equal((unique, 0x1000031e, 1), (const, 0x0, 1)) | (unique, 0x1000031c, 1) | (unique, 0x1000031e, 1), (const, 0x0, 1) | inferred |
| 40 | 0x66849c | if ((unique, 0x1000031c, 1)) goto (ram, 0x6687b8, 1) |  | (ram, 0x6687b8, 1), (unique, 0x1000031c, 1) | inferred |
| 41 | 0x66849c | (unique, 0x1000031d, 1) = phi((ram, 0x111, 1), (ram, 0x111, 1)) | (unique, 0x1000031d, 1) | (ram, 0x111, 1), (ram, 0x111, 1) | inferred |
| 42 | 0x66849c | (unique, 0x1000031e, 1) = phi((unique, 0x10000504, 1), (unique, 0x4a100, 1)) | (unique, 0x1000031e, 1) | (unique, 0x10000504, 1), (unique, 0x4a100, 1) | inferred |
| 43 | 0x66849c | (unique, 0x10000504, 1) = copy((ram, 0x111, 1)) | (unique, 0x10000504, 1) | (ram, 0x111, 1) | inferred |
| 44 | 0x6684a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6684a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 46 | 0x6684a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000164, 8) | exact |
| 47 | 0x6684a8 | (unique, 0x10000164, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000164, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6684ac | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x6684b0 | *((unique, 0x1000016c, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x23700, 8) | exact |
| 50 | 0x6684b0 | (ram, 0x111, 1) = indirect((unique, 0x1000031d, 1), (const, 0x67, 4)) | (ram, 0x111, 1) | (unique, 0x1000031d, 1), (const, 0x67, 4) | inferred |
| 51 | 0x6684b0 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6684b4 | *((register, 0x4048, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | exact |
| 53 | 0x6684b4 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x6a, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x6a, 4) | inferred |
| 54 | 0x6684b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x6684b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6684bc | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 57 | 0x6684c0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 58 | 0x6684c0 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x6f, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x6f, 4) | inferred |
| 59 | 0x6684c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6684c4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6684c4 | if ((unique, 0x31400, 1)) goto (ram, 0x6684f8, 1) |  | (ram, 0x6684f8, 1), (unique, 0x31400, 1) | inferred |
| 62 | 0x6684c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x6684c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 64 | 0x6684d0 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x6684d0 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x77, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x77, 4) | inferred |
| 66 | 0x6684d8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 67 | 0x6684d8 | if ((unique, 0x31300, 1)) goto (ram, 0x6684f8, 1) |  | (ram, 0x6684f8, 1), (unique, 0x31300, 1) | inferred |
| 68 | 0x6684dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018c, 8) | exact |
| 69 | 0x6684dc | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6684e8 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 71 | 0x6684e8 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x83, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x83, 4) | inferred |
| 72 | 0x6684e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 73 | 0x6684ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000194, 8) | exact |
| 74 | 0x6684ec | (unique, 0x10000194, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6684f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 76 | 0x6684f0 | (unique, 0x1000034f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x6684f4 | (register, 0x4040, 8)((unique, 0x10000515, 8)) |  | (register, 0x4040, 8), (unique, 0x10000515, 8) | inferred |
| 78 | 0x6684f4 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x8a, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x8a, 4) | inferred |
| 79 | 0x6684f4 | (unique, 0x10000515, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x6684f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 81 | 0x6684f8 | (ram, 0x111, 1) = phi((ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)) | (ram, 0x111, 1) | (ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1) | inferred |
| 82 | 0x6684f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 83 | 0x668500 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100001a4, 8) | exact |
| 84 | 0x668500 | (unique, 0x100001a4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x668504 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 86 | 0x668508 | *((unique, 0x100001ac, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ac, 8), (unique, 0x23700, 8) | exact |
| 87 | 0x668508 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x98, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x98, 4) | inferred |
| 88 | 0x668508 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 89 | 0x66850c | *((register, 0x4048, 8)) = (const, 0xc4, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xc4, 1) | exact |
| 90 | 0x66850c | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x9b, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x9b, 4) | inferred |
| 91 | 0x668510 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 92 | 0x668510 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 93 | 0x668514 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 94 | 0x668518 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 95 | 0x668518 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0xa0, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0xa0, 4) | inferred |
| 96 | 0x668518 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 97 | 0x66851c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 98 | 0x66851c | if ((unique, 0x31400, 1)) goto (ram, 0x668550, 1) |  | (ram, 0x668550, 1), (unique, 0x31400, 1) | inferred |
| 99 | 0x668520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x668520 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 101 | 0x668528 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 102 | 0x668528 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0xa8, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0xa8, 4) | inferred |
| 103 | 0x668530 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 104 | 0x668530 | if ((unique, 0x31300, 1)) goto (ram, 0x668550, 1) |  | (ram, 0x668550, 1), (unique, 0x31300, 1) | inferred |
| 105 | 0x668534 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001cc, 8) | exact |
| 106 | 0x668534 | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x668540 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 108 | 0x668540 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0xb4, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0xb4, 4) | inferred |
| 109 | 0x668540 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 110 | 0x668544 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001d4, 8) | exact |
| 111 | 0x668544 | (unique, 0x100001d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x668548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035f, 8) | exact |
| 113 | 0x668548 | (unique, 0x1000035f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x66854c | (register, 0x4040, 8)((unique, 0x1000051d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000051d, 8) | inferred |
| 115 | 0x66854c | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0xbb, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0xbb, 4) | inferred |
| 116 | 0x66854c | (unique, 0x1000051d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000051d, 8) | (register, 0x4000, 8) | inferred |
| 117 | 0x668550 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x668550 | (ram, 0x111, 1) = phi((ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)) | (ram, 0x111, 1) | (ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1) | inferred |
| 119 | 0x668550 | (unique, 0x100003c0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 120 | 0x668550 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003c0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 121 | 0x668554 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x668554 | (unique, 0x100003d0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 123 | 0x668554 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003d0, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d0, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 124 | 0x668558 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 125 | 0x668558 | (unique, 0x100003e0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 126 | 0x668558 | (unique, 0xbc00, 8) = ptradd((unique, 0x100003e0, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e0, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 127 | 0x66855c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 128 | 0x66855c | (unique, 0x100003f0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 129 | 0x66855c | (unique, 0xbc00, 8) = ptradd((unique, 0x100003f0, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003f0, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 130 | 0x668560 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 131 | 0x668560 | (unique, 0x10000400, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000400, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 132 | 0x668560 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000400, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000400, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 133 | 0x668564 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x668564 | (unique, 0x10000410, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000410, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 135 | 0x668564 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000410, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000410, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 136 | 0x668568 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (register, 0x4048, 4) | exact |
| 137 | 0x668568 | (register, 0x4040, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 4) | (unique, 0x4a100, 1) | inferred |
| 138 | 0x668568 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 139 | 0x66856c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x66856c | (unique, 0x10000420, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 141 | 0x66856c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000420, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000420, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 142 | 0x668570 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 143 | 0x668570 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 144 | 0x668574 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 145 | 0x668574 | (unique, 0x10000430, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 146 | 0x668574 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000430, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000430, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 147 | 0x668578 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 148 | 0x668578 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 149 | 0x66857c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 150 | 0x66857c | (unique, 0x10000440, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 151 | 0x66857c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000440, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000440, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 152 | 0x668580 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | exact |
| 153 | 0x668580 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 154 | 0x668584 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 155 | 0x668584 | (unique, 0x10000450, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 156 | 0x668584 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000450, 8), (const, 0xa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000450, 8), (const, 0xa, 8), (const, 0x1, 8) | inferred |
| 157 | 0x668588 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 158 | 0x668588 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 159 | 0x66858c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 160 | 0x66858c | (unique, 0x10000460, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 161 | 0x66858c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000460, 8), (const, 0xb, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000460, 8), (const, 0xb, 8), (const, 0x1, 8) | inferred |
| 162 | 0x668590 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 163 | 0x668590 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 164 | 0x668594 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x668594 | (unique, 0x10000470, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 166 | 0x668594 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000470, 8), (const, 0xc, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000470, 8), (const, 0xc, 8), (const, 0x1, 8) | inferred |
| 167 | 0x668598 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 168 | 0x668598 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 169 | 0x66859c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 170 | 0x66859c | (unique, 0x10000480, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 171 | 0x66859c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000480, 8), (const, 0xd, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000480, 8), (const, 0xd, 8), (const, 0x1, 8) | inferred |
| 172 | 0x6685a0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 173 | 0x6685a0 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 174 | 0x6685a4 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4060, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4060, 4) | exact |
| 175 | 0x6685a4 | (register, 0x4060, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4060, 4) | (unique, 0x4a100, 1) | inferred |
| 176 | 0x6685a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x6685a8 | (unique, 0x10000490, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 178 | 0x6685a8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000490, 8), (const, 0xe, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000490, 8), (const, 0xe, 8), (const, 0x1, 8) | inferred |
| 179 | 0x6685ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 180 | 0x6685ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 181 | 0x6685b0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 182 | 0x6685b0 | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 183 | 0x6685b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x6685b4 | (unique, 0x100004a0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 185 | 0x6685b4 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004a0, 8), (const, 0xf, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a0, 8), (const, 0xf, 8), (const, 0x1, 8) | inferred |
| 186 | 0x6685b8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4048, 4) | exact |
| 187 | 0x6685b8 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 188 | 0x6685bc | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 189 | 0x6685bc | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 190 | 0x6685c0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 191 | 0x6685c0 | (unique, 0x100004b0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6685c0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100004b0, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004b0, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 193 | 0x6685c4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 194 | 0x6685c4 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6685c8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4058, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4058, 4) | exact |
| 196 | 0x6685c8 | (register, 0x4058, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4058, 4) | (unique, 0x4a100, 1) | inferred |
| 197 | 0x6685cc | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4068, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4068, 4) | exact |
| 198 | 0x6685cc | (register, 0x4068, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4068, 4) | (unique, 0x4a100, 1) | inferred |
| 199 | 0x6685d0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (register, 0x4050, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (register, 0x4050, 4) | exact |
| 200 | 0x6685d0 | (register, 0x4050, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4050, 4) | (unique, 0x4a100, 1) | inferred |
| 201 | 0x6685d4 | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x13, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x13, 4) | exact |
| 202 | 0x6685d8 | (unique, 0x23700, 8) = ptradd((register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 203 | 0x6685e0 | *((unique, 0x100001ec, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ec, 8), (unique, 0x23700, 8) | exact |
| 204 | 0x6685e0 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x16a, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x16a, 4) | inferred |
| 205 | 0x6685e0 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ec, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 206 | 0x6685e4 | *((register, 0x4060, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4060, 8), (unique, 0x74700, 1) | exact |
| 207 | 0x6685e4 | (unique, 0x74700, 1) = subpiece((unique, 0x100004e8, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x100004e8, 4), (const, 0x0, 4) | inferred |
| 208 | 0x6685e4 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x16d, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x16d, 4) | inferred |
| 209 | 0x6685e4 | (unique, 0x100004e8, 4) = int_right((unique, 0x22f00, 4), (const, 0x8, 4)) | (unique, 0x100004e8, 4) | (unique, 0x22f00, 4), (const, 0x8, 4) | inferred |
| 210 | 0x6685e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x6685e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 212 | 0x6685ec | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 213 | 0x6685f0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 214 | 0x6685f0 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x172, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x172, 4) | inferred |
| 215 | 0x6685f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 216 | 0x6685f4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6685f4 | if ((unique, 0x31400, 1)) goto (ram, 0x668628, 1) |  | (ram, 0x668628, 1), (unique, 0x31400, 1) | inferred |
| 218 | 0x6685f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x6685f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 220 | 0x668600 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 221 | 0x668600 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x17a, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x17a, 4) | inferred |
| 222 | 0x668608 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 223 | 0x668608 | if ((unique, 0x31300, 1)) goto (ram, 0x668628, 1) |  | (ram, 0x668628, 1), (unique, 0x31300, 1) | inferred |
| 224 | 0x66860c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 225 | 0x66860c | (unique, 0x1000020c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 226 | 0x668618 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 227 | 0x668618 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x186, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x186, 4) | inferred |
| 228 | 0x668618 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 229 | 0x66861c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000214, 8) | exact |
| 230 | 0x66861c | (unique, 0x10000214, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000214, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x668620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036f, 8) | exact |
| 232 | 0x668620 | (unique, 0x1000036f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000036f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 233 | 0x668624 | (register, 0x4040, 8)((unique, 0x10000525, 8)) |  | (register, 0x4040, 8), (unique, 0x10000525, 8) | inferred |
| 234 | 0x668624 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x18d, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x18d, 4) | inferred |
| 235 | 0x668624 | (unique, 0x10000525, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000525, 8) | (register, 0x4000, 8) | inferred |
| 236 | 0x668628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x668628 | (ram, 0x111, 1) = phi((ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)) | (ram, 0x111, 1) | (ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1) | inferred |
| 238 | 0x668628 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 239 | 0x66862c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000224, 8) | exact |
| 240 | 0x66862c | (unique, 0x10000224, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 241 | 0x668630 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 242 | 0x668634 | *((unique, 0x1000022c, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000022c, 8), (unique, 0x23700, 8) | exact |
| 243 | 0x668634 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x19a, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x19a, 4) | inferred |
| 244 | 0x668634 | (unique, 0x1000022c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000022c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 245 | 0x668638 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 246 | 0x668638 | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 247 | 0x668638 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x19d, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x19d, 4) | inferred |
| 248 | 0x66863c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x66863c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 250 | 0x668640 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 251 | 0x668644 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 252 | 0x668644 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x1a2, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x1a2, 4) | inferred |
| 253 | 0x668644 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 254 | 0x668648 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 255 | 0x668648 | if ((unique, 0x31400, 1)) goto (ram, 0x66867c, 1) |  | (ram, 0x66867c, 1), (unique, 0x31400, 1) | inferred |
| 256 | 0x66864c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x66864c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 258 | 0x668654 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 259 | 0x668654 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x1aa, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x1aa, 4) | inferred |
| 260 | 0x66865c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 261 | 0x66865c | if ((unique, 0x31300, 1)) goto (ram, 0x66867c, 1) |  | (ram, 0x66867c, 1), (unique, 0x31300, 1) | inferred |
| 262 | 0x668660 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000024c, 8) | exact |
| 263 | 0x668660 | (unique, 0x1000024c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x66866c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 265 | 0x66866c | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x1b6, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x1b6, 4) | inferred |
| 266 | 0x66866c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 267 | 0x668670 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000254, 8) | exact |
| 268 | 0x668670 | (unique, 0x10000254, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 269 | 0x668674 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000037f, 8) | exact |
| 270 | 0x668674 | (unique, 0x1000037f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 271 | 0x668678 | (register, 0x4040, 8)((unique, 0x1000052d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000052d, 8) | inferred |
| 272 | 0x668678 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x1bd, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x1bd, 4) | inferred |
| 273 | 0x668678 | (unique, 0x1000052d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000052d, 8) | (register, 0x4000, 8) | inferred |
| 274 | 0x66867c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x66867c | (ram, 0x111, 1) = phi((ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)) | (ram, 0x111, 1) | (ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1) | inferred |
| 276 | 0x66867c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 277 | 0x668680 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000264, 8) | exact |
| 278 | 0x668680 | (unique, 0x10000264, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 279 | 0x668684 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 280 | 0x668688 | *((unique, 0x1000026c, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000026c, 8), (unique, 0x23700, 8) | exact |
| 281 | 0x668688 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x1ca, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x1ca, 4) | inferred |
| 282 | 0x668688 | (unique, 0x1000026c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 283 | 0x66868c | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 284 | 0x66868c | (unique, 0x74700, 1) = subpiece((unique, 0x3b200, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x3b200, 4), (const, 0x0, 4) | inferred |
| 285 | 0x66868c | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x1cd, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x1cd, 4) | inferred |
| 286 | 0x668690 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 287 | 0x668690 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 288 | 0x668694 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 289 | 0x668698 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 290 | 0x668698 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x1d2, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x1d2, 4) | inferred |
| 291 | 0x668698 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 292 | 0x66869c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 293 | 0x66869c | if ((unique, 0x31400, 1)) goto (ram, 0x6686d0, 1) |  | (ram, 0x6686d0, 1), (unique, 0x31400, 1) | inferred |
| 294 | 0x6686a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x6686a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 296 | 0x6686a8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 297 | 0x6686a8 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x1da, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x1da, 4) | inferred |
| 298 | 0x6686b0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 299 | 0x6686b0 | if ((unique, 0x31300, 1)) goto (ram, 0x6686d0, 1) |  | (ram, 0x6686d0, 1), (unique, 0x31300, 1) | inferred |
| 300 | 0x6686b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000028c, 8) | exact |
| 301 | 0x6686b4 | (unique, 0x1000028c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x6686c0 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 303 | 0x6686c0 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x1e6, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x1e6, 4) | inferred |
| 304 | 0x6686c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 305 | 0x6686c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000294, 8) | exact |
| 306 | 0x6686c4 | (unique, 0x10000294, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000294, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x6686c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000038f, 8) | exact |
| 308 | 0x6686c8 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000038f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 309 | 0x6686cc | (register, 0x4040, 8)((unique, 0x10000535, 8)) |  | (register, 0x4040, 8), (unique, 0x10000535, 8) | inferred |
| 310 | 0x6686cc | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x1ed, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x1ed, 4) | inferred |
| 311 | 0x6686cc | (unique, 0x10000535, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000535, 8) | (register, 0x4000, 8) | inferred |
| 312 | 0x6686d0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 313 | 0x6686d0 | (ram, 0x111, 1) = phi((ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)) | (ram, 0x111, 1) | (ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1) | inferred |
| 314 | 0x6686dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x6686dc | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 316 | 0x6686dc | (ram, 0x111, 1) = phi((ram, 0x111, 1), (ram, 0x111, 1)) | (ram, 0x111, 1) | (ram, 0x111, 1), (ram, 0x111, 1) | inferred |
| 317 | 0x6686dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 318 | 0x6686e0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 319 | 0x6686e0 | (unique, 0x100004c0, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x100004c0, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 320 | 0x6686e0 | (unique, 0x100004c8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 321 | 0x6686e0 | (unique, 0xe300, 8) = ptradd((unique, 0x100004c8, 8), (unique, 0x100004c0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100004c8, 8), (unique, 0x100004c0, 8), (const, 0x1, 8) | inferred |
| 322 | 0x6686e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002a4, 8) | exact |
| 323 | 0x6686e4 | (unique, 0x100002a4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002a4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 324 | 0x6686e8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 325 | 0x6686ec | *((unique, 0x100002ac, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ac, 8), (unique, 0x23700, 8) | exact |
| 326 | 0x6686ec | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x20b, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x20b, 4) | inferred |
| 327 | 0x6686ec | (unique, 0x100002ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 328 | 0x6686f0 | *((register, 0x4048, 8)) = (unique, 0x4a300, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a300, 1) | exact |
| 329 | 0x6686f0 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x20e, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x20e, 4) | inferred |
| 330 | 0x6686f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 331 | 0x6686f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 332 | 0x6686f8 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 333 | 0x6686fc | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 334 | 0x6686fc | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x213, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x213, 4) | inferred |
| 335 | 0x6686fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 336 | 0x668700 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 337 | 0x668700 | if ((unique, 0x31400, 1)) goto (ram, 0x668730, 1) |  | (ram, 0x668730, 1), (unique, 0x31400, 1) | inferred |
| 338 | 0x668704 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x668704 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 340 | 0x66870c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 341 | 0x66870c | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x21b, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x21b, 4) | inferred |
| 342 | 0x668714 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 343 | 0x668714 | if ((unique, 0x31300, 1)) goto (ram, 0x668730, 1) |  | (ram, 0x668730, 1), (unique, 0x31300, 1) | inferred |
| 344 | 0x668718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002cc, 8) | exact |
| 345 | 0x668718 | (unique, 0x100002cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x668720 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 347 | 0x668720 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x224, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x224, 4) | inferred |
| 348 | 0x668720 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 349 | 0x668724 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002d4, 8) | exact |
| 350 | 0x668724 | (unique, 0x100002d4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x668728 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000039f, 8) | exact |
| 352 | 0x668728 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 353 | 0x66872c | (register, 0x4040, 8)((unique, 0x1000053d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000053d, 8) | inferred |
| 354 | 0x66872c | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x22b, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x22b, 4) | inferred |
| 355 | 0x66872c | (unique, 0x1000053d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000053d, 8) | (register, 0x4000, 8) | inferred |
| 356 | 0x668730 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 357 | 0x668730 | (ram, 0x111, 1) = phi((ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)) | (ram, 0x111, 1) | (ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1) | inferred |
| 358 | 0x668734 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x10, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x10, 8) | inferred |
| 359 | 0x668738 | if ((register, 0x108, 1)) goto (ram, 0x6686dc, 1) |  | (ram, 0x6686dc, 1), (register, 0x108, 1) | inferred |
| 360 | 0x668740 | (unique, 0x2400, 1) = int_notequal((unique, 0x23d00, 4), (const, 0x0, 4)) | (unique, 0x2400, 1) | (unique, 0x23d00, 4), (const, 0x0, 4) | inferred |
| 361 | 0x668740 | if ((unique, 0x2400, 1)) goto (ram, 0x6687b0, 1) |  | (ram, 0x6687b0, 1), (unique, 0x2400, 1) | inferred |
| 362 | 0x668744 | (register, 0x40a8, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x40a8, 8) | (unique, 0x23d00, 4) | inferred |
| 363 | 0x668748 | (unique, 0x23700, 8) = ptrsub((register, 0x40a0, 8), (const, 0x11, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x11, 8) | inferred |
| 364 | 0x668750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x668750 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 366 | 0x668750 | (register, 0x40b0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 367 | 0x668750 | (ram, 0x111, 1) = phi((ram, 0x111, 1), (ram, 0x111, 1)) | (ram, 0x111, 1) | (ram, 0x111, 1), (ram, 0x111, 1) | inferred |
| 368 | 0x668750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 369 | 0x668754 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40b0, 8) | exact |
| 370 | 0x668758 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002e4, 8) | exact |
| 371 | 0x668758 | (unique, 0x100002e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002e4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 372 | 0x66875c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 373 | 0x668760 | *((unique, 0x100002ec, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100002ec, 8), (unique, 0x23700, 8) | exact |
| 374 | 0x668760 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x265, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x265, 4) | inferred |
| 375 | 0x668760 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 376 | 0x668764 | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 377 | 0x668764 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x268, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x268, 4) | inferred |
| 378 | 0x668768 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x668768 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 380 | 0x66876c | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 381 | 0x668770 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 382 | 0x668770 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x26d, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x26d, 4) | inferred |
| 383 | 0x668770 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 384 | 0x668774 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 385 | 0x668774 | if ((unique, 0x31400, 1)) goto (ram, 0x6687a4, 1) |  | (ram, 0x6687a4, 1), (unique, 0x31400, 1) | inferred |
| 386 | 0x668778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 387 | 0x668778 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 388 | 0x668780 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 389 | 0x668780 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x275, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x275, 4) | inferred |
| 390 | 0x668788 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 391 | 0x668788 | if ((unique, 0x31300, 1)) goto (ram, 0x6687a4, 1) |  | (ram, 0x6687a4, 1), (unique, 0x31300, 1) | inferred |
| 392 | 0x66878c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 393 | 0x66878c | (unique, 0x1000030c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 394 | 0x668794 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 395 | 0x668794 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x27e, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x27e, 4) | inferred |
| 396 | 0x668794 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 397 | 0x668798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000314, 8) | exact |
| 398 | 0x668798 | (unique, 0x10000314, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000314, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 399 | 0x66879c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003af, 8) | exact |
| 400 | 0x66879c | (unique, 0x100003af, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 401 | 0x6687a0 | (register, 0x4040, 8)((unique, 0x10000545, 8)) |  | (register, 0x4040, 8), (unique, 0x10000545, 8) | inferred |
| 402 | 0x6687a0 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x285, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x285, 4) | inferred |
| 403 | 0x6687a0 | (unique, 0x10000545, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000545, 8) | (register, 0x4000, 8) | inferred |
| 404 | 0x6687a4 | (register, 0x40a8, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 405 | 0x6687a4 | (ram, 0x111, 1) = phi((ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1)) | (ram, 0x111, 1) | (ram, 0x111, 1), (ram, 0x111, 1), (ram, 0x111, 1) | inferred |
| 406 | 0x6687a8 | (unique, 0x23700, 8) = ptradd((register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 407 | 0x6687ac | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 408 | 0x6687ac | if ((unique, 0x31400, 1)) goto (ram, 0x668750, 1) |  | (ram, 0x668750, 1), (unique, 0x31400, 1) | inferred |
| 409 | 0x6687b0 | (ram, 0x111, 1) = phi((ram, 0x111, 1), (ram, 0x111, 1)) | (ram, 0x111, 1) | (ram, 0x111, 1), (ram, 0x111, 1) | inferred |
| 410 | 0x6687b4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 411 | 0x6687b4 | (ram, 0x111, 1) = indirect((ram, 0x111, 1), (const, 0x293, 4)) | (ram, 0x111, 1) | (ram, 0x111, 1), (const, 0x293, 4) | inferred |
| 412 | 0x6687b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x111, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x111, 8) | inferred |
| 413 | 0x6687b8 | (ram, 0x111, 1) = phi((unique, 0x1000031d, 1), (ram, 0x111, 1)) | (ram, 0x111, 1) | (unique, 0x1000031d, 1), (ram, 0x111, 1) | inferred |
| 414 | 0x6687c8 | return  |  | (const, 0x0, 8) | inferred |
| 415 | 0x6687c8 | (ram, 0x111, 1) = copy((ram, 0x111, 1)) | (ram, 0x111, 1) | (ram, 0x111, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x66842c\n0x668454"]
    BB1["Block 1\n0x668454\n0x668454"]
    BB2["Block 2\n0x668454\n0x668460"]
    BB3["Block 3\n0x668460\n0x668460"]
    BB4["Block 4\n0x668460\n0x668464"]
    BB5["Block 5\n0x668474\n0x66849c"]
    BB6["Block 6\n0x668468\n0x66846c"]
    BB7["Block 7\n0x66849c\n0x66849c"]
    BB8["Block 8\n0x6684a0\n0x6684c4"]
    BB9["Block 9\n0x6684c8\n0x6684d8"]
    BB10["Block 10\n0x6684dc\n0x6684f4"]
    BB11["Block 11\n0x6684f8\n0x66851c"]
    BB12["Block 12\n0x668520\n0x668530"]
    BB13["Block 13\n0x668534\n0x66854c"]
    BB14["Block 14\n0x668550\n0x6685f4"]
    BB15["Block 15\n0x6685f8\n0x668608"]
    BB16["Block 16\n0x66860c\n0x668624"]
    BB17["Block 17\n0x668628\n0x668648"]
    BB18["Block 18\n0x66864c\n0x66865c"]
    BB19["Block 19\n0x668660\n0x668678"]
    BB20["Block 20\n0x66867c\n0x66869c"]
    BB21["Block 21\n0x6686a0\n0x6686b0"]
    BB22["Block 22\n0x6686b4\n0x6686cc"]
    BB23["Block 23\n0x6686d0\n0x6686d8"]
    BB24["Block 24\n0x6686dc\n0x668700"]
    BB25["Block 25\n0x668704\n0x668714"]
    BB26["Block 26\n0x668718\n0x66872c"]
    BB27["Block 27\n0x668730\n0x668738"]
    BB28["Block 28\n0x66873c\n0x668740"]
    BB29["Block 29\n0x668744\n0x66874c"]
    BB30["Block 30\n0x668750\n0x668774"]
    BB31["Block 31\n0x668778\n0x668788"]
    BB32["Block 32\n0x66878c\n0x6687a0"]
    BB33["Block 33\n0x6687a4\n0x6687ac"]
    BB34["Block 34\n0x6687b0\n0x6687b4"]
    BB35["Block 35\n0x6687b8\n0x6687c8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB35
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB24
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB30
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66842c | 0x668454 | 0 | 2 |
| 1 | 0x668454 | 0x668454 | 1 | 1 |
| 2 | 0x668454 | 0x668460 | 2 | 2 |
| 3 | 0x668460 | 0x668460 | 1 | 1 |
| 4 | 0x668460 | 0x668464 | 2 | 2 |
| 5 | 0x668474 | 0x66849c | 1 | 1 |
| 6 | 0x668468 | 0x66846c | 1 | 1 |
| 7 | 0x66849c | 0x66849c | 2 | 2 |
| 8 | 0x6684a0 | 0x6684c4 | 1 | 2 |
| 9 | 0x6684c8 | 0x6684d8 | 1 | 2 |
| 10 | 0x6684dc | 0x6684f4 | 1 | 1 |
| 11 | 0x6684f8 | 0x66851c | 3 | 2 |
| 12 | 0x668520 | 0x668530 | 1 | 2 |
| 13 | 0x668534 | 0x66854c | 1 | 1 |
| 14 | 0x668550 | 0x6685f4 | 3 | 2 |
| 15 | 0x6685f8 | 0x668608 | 1 | 2 |
| 16 | 0x66860c | 0x668624 | 1 | 1 |
| 17 | 0x668628 | 0x668648 | 3 | 2 |
| 18 | 0x66864c | 0x66865c | 1 | 2 |
| 19 | 0x668660 | 0x668678 | 1 | 1 |
| 20 | 0x66867c | 0x66869c | 3 | 2 |
| 21 | 0x6686a0 | 0x6686b0 | 1 | 2 |
| 22 | 0x6686b4 | 0x6686cc | 1 | 1 |
| 23 | 0x6686d0 | 0x6686d8 | 3 | 1 |
| 24 | 0x6686dc | 0x668700 | 2 | 2 |
| 25 | 0x668704 | 0x668714 | 1 | 2 |
| 26 | 0x668718 | 0x66872c | 1 | 1 |
| 27 | 0x668730 | 0x668738 | 3 | 2 |
| 28 | 0x66873c | 0x668740 | 1 | 2 |
| 29 | 0x668744 | 0x66874c | 1 | 1 |
| 30 | 0x668750 | 0x668774 | 2 | 2 |
| 31 | 0x668778 | 0x668788 | 1 | 2 |
| 32 | 0x66878c | 0x6687a0 | 1 | 1 |
| 33 | 0x6687a4 | 0x6687ac | 3 | 2 |
| 34 | 0x6687b0 | 0x6687b4 | 2 | 1 |
| 35 | 0x6687b8 | 0x6687c8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x66842c\n0x668467"]
    BB1["Block 1\n0x668468\n0x66846f"]
    BB2["Block 2\n0x668470\n0x668473"]
    BB3["Block 3\n0x668474\n0x66849f"]
    BB4["Block 4\n0x6684a0\n0x6684c7"]
    BB5["Block 5\n0x6684c8\n0x6684db"]
    BB6["Block 6\n0x6684dc\n0x6684f7"]
    BB7["Block 7\n0x6684f8\n0x66851f"]
    BB8["Block 8\n0x668520\n0x668533"]
    BB9["Block 9\n0x668534\n0x66854f"]
    BB10["Block 10\n0x668550\n0x6685f7"]
    BB11["Block 11\n0x6685f8\n0x66860b"]
    BB12["Block 12\n0x66860c\n0x668627"]
    BB13["Block 13\n0x668628\n0x66864b"]
    BB14["Block 14\n0x66864c\n0x66865f"]
    BB15["Block 15\n0x668660\n0x66867b"]
    BB16["Block 16\n0x66867c\n0x66869f"]
    BB17["Block 17\n0x6686a0\n0x6686b3"]
    BB18["Block 18\n0x6686b4\n0x6686cf"]
    BB19["Block 19\n0x6686d0\n0x6686db"]
    BB20["Block 20\n0x6686dc\n0x668703"]
    BB21["Block 21\n0x668704\n0x668717"]
    BB22["Block 22\n0x668718\n0x66872f"]
    BB23["Block 23\n0x668730\n0x66873b"]
    BB24["Block 24\n0x66873c\n0x668743"]
    BB25["Block 25\n0x668744\n0x66874f"]
    BB26["Block 26\n0x668750\n0x668777"]
    BB27["Block 27\n0x668778\n0x66878b"]
    BB28["Block 28\n0x66878c\n0x6687a3"]
    BB29["Block 29\n0x6687a4\n0x6687af"]
    BB30["Block 30\n0x6687b0\n0x6687b7"]
    BB31["Block 31\n0x6687b8\n0x6687cb"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB31
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"CONDITIONAL JUMP"| BB31
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB20
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB26
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x66842c | 0x668467 | 15 |
| 1 | 0x668468 | 0x66846f | 2 |
| 2 | 0x668470 | 0x668473 | 1 |
| 3 | 0x668474 | 0x66849f | 11 |
| 4 | 0x6684a0 | 0x6684c7 | 10 |
| 5 | 0x6684c8 | 0x6684db | 5 |
| 6 | 0x6684dc | 0x6684f7 | 7 |
| 7 | 0x6684f8 | 0x66851f | 10 |
| 8 | 0x668520 | 0x668533 | 5 |
| 9 | 0x668534 | 0x66854f | 7 |
| 10 | 0x668550 | 0x6685f7 | 42 |
| 11 | 0x6685f8 | 0x66860b | 5 |
| 12 | 0x66860c | 0x668627 | 7 |
| 13 | 0x668628 | 0x66864b | 9 |
| 14 | 0x66864c | 0x66865f | 5 |
| 15 | 0x668660 | 0x66867b | 7 |
| 16 | 0x66867c | 0x66869f | 9 |
| 17 | 0x6686a0 | 0x6686b3 | 5 |
| 18 | 0x6686b4 | 0x6686cf | 7 |
| 19 | 0x6686d0 | 0x6686db | 3 |
| 20 | 0x6686dc | 0x668703 | 10 |
| 21 | 0x668704 | 0x668717 | 5 |
| 22 | 0x668718 | 0x66872f | 6 |
| 23 | 0x668730 | 0x66873b | 3 |
| 24 | 0x66873c | 0x668743 | 2 |
| 25 | 0x668744 | 0x66874f | 3 |
| 26 | 0x668750 | 0x668777 | 10 |
| 27 | 0x668778 | 0x66878b | 5 |
| 28 | 0x66878c | 0x6687a3 | 6 |
| 29 | 0x6687a4 | 0x6687af | 3 |
| 30 | 0x6687b0 | 0x6687b7 | 2 |
| 31 | 0x6687b8 | 0x6687cb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 4 | 5 |
| 4 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 11 | 14 |
| 14 | 15 |
| 15 | 16 |
| 14 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 20 | 21 |
| 21 | 22 |
| 20 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 28 | 34 |
| 7 | 35 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |
| parameter | is_ac | typedef boolean uchar |
| parameter | index | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000505, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001ac, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001ec, 8) |
| global_write | addr: (register, 0x4060, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000022c, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000026c, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |

## Call Graph

```mermaid
flowchart LR
    emit_dht["emit_dht"]
    write_tables_only_caller["write_tables_only"]
    write_tables_only_caller --> emit_dht
    write_scan_header_caller["write_scan_header"]
    write_scan_header_caller --> emit_dht
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
    None_callee[""]
    emit_dht --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `write_tables_only` | `—` | `0x667724` |
| `write_scan_header` | `—` | `0x666fa8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668494` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6684d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6684f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668528` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66854c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668600` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668624` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668654` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668678` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6686a8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6686cc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66870c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66872c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x668780` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6687a0` | Yes | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b908` | — | — | INDIRECTION | No | Yes |
| `0x8dd4e0` | — | — | DATA | No | Yes |
| `0x667010` | write_scan_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667020` | write_scan_header | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667850` | write_tables_only | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667868` | write_tables_only | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667880` | write_tables_only | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x667898` | write_tables_only | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6678b0` | write_tables_only | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6678c8` | write_tables_only | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6678e0` | write_tables_only | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6678f8` | write_tables_only | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | emit_dht | — | WRITE | Yes | Yes |
