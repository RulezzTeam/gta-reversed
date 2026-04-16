# Function: `write_scan_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x666fa8` |
| **Signature** | `void write_scan_header(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 426 |
| **Body Range** | `0x666fa8` .. `0x66764f` |

## Function Metadata

**Comment:**

JCMARKER.C:551
DWARF DIE: c59ec9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x666fa8
 * Signature: void write_scan_header(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: emit_dht @ 0x66842c | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: int | int
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: char | char
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 * TYPE: long | long
 * TYPE: JOCTET * | JOCTET
 * TYPE: uint | uint
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: jpeg_marker_writer * | jpeg_marker_writer
 * TYPE: JQUANT_TBL * | JQUANT_TBL
 * TYPE: jpeg_component_info * | jpeg_component_info
 */

/* JCMARKER.C:551
   DWARF DIE: c59ec9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void write_scan_header(j_compress_ptr cinfo)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  boolean bVar4;
  int iVar5;
  char cVar6;
  jpeg_destination_mgr *pjVar7;
  char cVar8;
  long lVar9;
  JOCTET *pJVar10;
  size_t sVar11;
  jpeg_marker_writer *pjVar12;
  long lVar13;
  JQUANT_TBL *pJVar14;
  jpeg_component_info *pjVar15;
  
                    /* Unresolved local var: my_marker_ptr marker@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???] */
  pjVar12 = cinfo->marker;
  if ((cinfo->arith_code == '\0') && (0 < cinfo->comps_in_scan)) {
    lVar13 = 0x27;
    do {
      pJVar14 = cinfo->quant_tbl_ptrs[lVar13 + -0xc];
      if (cinfo->progressive_mode == '\0') {
        emit_dht(cinfo,*(int *)(pJVar14->quantval + 10),'\0');
LAB_00667014:
        iVar5 = *(int *)(pJVar14->quantval + 0xc);
        bVar4 = '\x01';
LAB_00667020:
        emit_dht(cinfo,iVar5,bVar4);
      }
      else {
        if (cinfo->Ss != 0) goto LAB_00667014;
        if (cinfo->Ah == 0) {
          iVar5 = *(int *)(pJVar14->quantval + 10);
          bVar4 = '\0';
          goto LAB_00667020;
        }
      }
      lVar9 = lVar13 + -0x26;
      lVar13 = lVar13 + 1;
    } while (lVar9 < cinfo->comps_in_scan);
  }
  if (cinfo->restart_interval != *(uint *)&pjVar12[1].write_file_header) {
                    /* Begin: inline void emit_dri(j_compress_ptr cinfo)
                       Begin: inline void emit_marker(j_compress_ptr cinfo, JPEG_MARKER mark)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar7 = cinfo->dest;
    pJVar10 = pjVar7->next_output_byte;
    pjVar7->next_output_byte = pJVar10 + 1;
    *pJVar10 = 0xff;
    sVar11 = pjVar7->free_in_buffer - 1;
    pjVar7->free_in_buffer = sVar11;
    if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar7 = cinfo->dest;
    pJVar10 = pjVar7->next_output_byte;
    pjVar7->next_output_byte = pJVar10 + 1;
    *pJVar10 = 0xdd;
    sVar11 = pjVar7->free_in_buffer - 1;
    pjVar7->free_in_buffer = sVar11;
    if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar7 = cinfo->dest;
    pJVar10 = pjVar7->next_output_byte;
    pjVar7->next_output_byte = pJVar10 + 1;
    *pJVar10 = '\0';
    sVar11 = pjVar7->free_in_buffer - 1;
    pjVar7->free_in_buffer = sVar11;
    if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar7 = cinfo->dest;
    pJVar10 = pjVar7->next_output_byte;
    pjVar7->next_output_byte = pJVar10 + 1;
    *pJVar10 = '\x04';
    sVar11 = pjVar7->free_in_buffer - 1;
    pjVar7->free_in_buffer = sVar11;
    if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar7 = cinfo->dest;
    uVar2 = cinfo->restart_interval;
    pJVar10 = pjVar7->next_output_byte;
    pjVar7->next_output_byte = pJVar10 + 1;
    *pJVar10 = (JOCTET)(uVar2 >> 8);
    sVar11 = pjVar7->free_in_buffer - 1;
    pjVar7->free_in_buffer = sVar11;
    if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar7 = cinfo->dest;
    pJVar10 = pjVar7->next_output_byte;
    pjVar7->next_output_byte = pJVar10 + 1;
    *pJVar10 = (JOCTET)uVar2;
    sVar11 = pjVar7->free_in_buffer - 1;
    pjVar7->free_in_buffer = sVar11;
    if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
    *(uint *)&pjVar12[1].write_file_header = cinfo->restart_interval;
  }
                    /* Begin: inline void emit_sos(j_compress_ptr cinfo)
                       Unresolved local var: int i@[???]
                       Unresolved local var: jpeg_component_info * compptr@[???]
                       Unresolved local var: int td@[???]
                       Unresolved local var: int ta@[???]
                       Begin: inline void emit_marker(j_compress_ptr cinfo, JPEG_MARKER mark)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar7 = cinfo->dest;
  pJVar10 = pjVar7->next_output_byte;
  pjVar7->next_output_byte = pJVar10 + 1;
  *pJVar10 = 0xff;
  sVar11 = pjVar7->free_in_buffer - 1;
  pjVar7->free_in_buffer = sVar11;
  if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar7 = cinfo->dest;
  pJVar10 = pjVar7->next_output_byte;
  pjVar7->next_output_byte = pJVar10 + 1;
  *pJVar10 = 0xda;
  sVar11 = pjVar7->free_in_buffer - 1;
  pjVar7->free_in_buffer = sVar11;
  if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar7 = cinfo->dest;
  pJVar10 = pjVar7->next_output_byte;
  iVar5 = cinfo->comps_in_scan * 2 + 6;
  pjVar7->next_output_byte = pJVar10 + 1;
  *pJVar10 = (JOCTET)((uint)iVar5 >> 8);
  sVar11 = pjVar7->free_in_buffer - 1;
  pjVar7->free_in_buffer = sVar11;
  if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar7 = cinfo->dest;
  pJVar10 = pjVar7->next_output_byte;
  pjVar7->next_output_byte = pJVar10 + 1;
  *pJVar10 = (JOCTET)iVar5;
  sVar11 = pjVar7->free_in_buffer - 1;
  pjVar7->free_in_buffer = sVar11;
  if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar7 = cinfo->dest;
  iVar5 = cinfo->comps_in_scan;
  pJVar10 = pjVar7->next_output_byte;
  pjVar7->next_output_byte = pJVar10 + 1;
  *pJVar10 = (JOCTET)iVar5;
  sVar11 = pjVar7->free_in_buffer - 1;
  pjVar7->free_in_buffer = sVar11;
  if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (0 < cinfo->comps_in_scan) {
    lVar13 = 0;
    do {
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
      pjVar7 = cinfo->dest;
      pjVar15 = cinfo->cur_comp_info[lVar13];
      pJVar10 = pjVar7->next_output_byte;
      iVar5 = pjVar15->component_id;
      pjVar7->next_output_byte = pJVar10 + 1;
      *pJVar10 = (JOCTET)iVar5;
      sVar11 = pjVar7->free_in_buffer - 1;
      pjVar7->free_in_buffer = sVar11;
      if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
        cinfo->err->msg_code = 0x18;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      cVar1 = (char)pjVar15->dc_tbl_no;
      cVar8 = (char)pjVar15->ac_tbl_no;
      cVar6 = cVar1;
      if (cinfo->progressive_mode != '\0') {
        if (cinfo->Ss == 0) {
          cVar8 = '\0';
          if (cinfo->Ah != 0) {
            cVar8 = '\0';
            cVar6 = '\0';
            if (cinfo->arith_code != '\0') {
              cVar6 = cVar1;
            }
          }
        }
        else {
          cVar6 = '\0';
        }
      }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
      pjVar7 = cinfo->dest;
      pJVar10 = pjVar7->next_output_byte;
      pjVar7->next_output_byte = pJVar10 + 1;
      *pJVar10 = cVar8 + cVar6 * '\x10';
      sVar11 = pjVar7->free_in_buffer - 1;
      pjVar7->free_in_buffer = sVar11;
      if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
        cinfo->err->msg_code = 0x18;
        (*cinfo->err->error_exit)((j_common_ptr)cinfo);
      }
      lVar13 = lVar13 + 1;
    } while (lVar13 < cinfo->comps_in_scan);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar7 = cinfo->dest;
  iVar5 = cinfo->Ss;
  pJVar10 = pjVar7->next_output_byte;
  pjVar7->next_output_byte = pJVar10 + 1;
  *pJVar10 = (JOCTET)iVar5;
  sVar11 = pjVar7->free_in_buffer - 1;
  pjVar7->free_in_buffer = sVar11;
  if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar7 = cinfo->dest;
  iVar5 = cinfo->Se;
  pJVar10 = pjVar7->next_output_byte;
  pjVar7->next_output_byte = pJVar10 + 1;
  *pJVar10 = (JOCTET)iVar5;
  sVar11 = pjVar7->free_in_buffer - 1;
  pjVar7->free_in_buffer = sVar11;
  if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar7 = cinfo->dest;
  iVar5 = cinfo->Ah;
  iVar3 = cinfo->Al;
  pJVar10 = pjVar7->next_output_byte;
  pjVar7->next_output_byte = pJVar10 + 1;
  *pJVar10 = (char)iVar3 + (char)(iVar5 << 4);
  sVar11 = pjVar7->free_in_buffer - 1;
  pjVar7->free_in_buffer = sVar11;
  if ((sVar11 == 0) && (bVar4 = (*pjVar7->empty_output_buffer)(cinfo), bVar4 == '\0')) {
    cinfo->err->msg_code = 0x18;
                    /* WARNING: Could not recover jumptable at 0x0066764c. Too many branches */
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
| 0 | `0x666fbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x666fbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x101, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x666fc0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x666fc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x666fc4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x666fc4` | **CBRANCH** | `` | `(ram, 0x667038, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 6 | `0x666fc8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x666fc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x666fd0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 9 | `0x666fd0` | **CBRANCH** | `` | `(ram, 0x667038, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 10 | `0x666fd4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x27, 8)` | Direct copy/assignment of a value |
| 11 | `0x666fd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 12 | `0x666fd8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x666fd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x666fdc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x666fdc` | **PTRSUB** | `(unique, 0x10000233, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x666fdc` | **INT_ADD** | `(unique, 0x10000723, 8)` | `(register, 0x40a8, 8), (const, 0xfffffffffffffff4, 8)` | Integer addition |
| 17 | `0x666fdc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000233, 8), (unique, 0x10000723, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x666fe0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x666fe0` | **CBRANCH** | `` | `(ram, 0x667004, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 20 | `0x666fe4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x666fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x666fe8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 23 | `0x666fe8` | **CBRANCH** | `` | `(ram, 0x667014, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 24 | `0x666fec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x666fec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x666ff0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 27 | `0x666ff0` | **CBRANCH** | `` | `(ram, 0x667024, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 28 | `0x666ff4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b8, 8)` | Load value from memory address |
| 29 | `0x666ff4` | **PTRSUB** | `(unique, 0x1000083b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x666ff4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000083b, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x666ff4` | **CAST** | `(unique, 0x100008b8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 32 | `0x666ffc` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 33 | `0x667000` | **BRANCH** | `` | `(ram, 0x667020, 1)` | Unconditional jump to target address |
| 34 | `0x667004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a8, 8)` | Load value from memory address |
| 35 | `0x667004` | **PTRSUB** | `(unique, 0x1000084b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x667004` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000084b, 8), (const, 0xa, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x667004` | **CAST** | `(unique, 0x100008a8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 38 | `0x667010` | **CALL** | `` | `(ram, 0x66842c, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (con...` | Direct function call |
| 39 | `0x667014` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008b0, 8)` | Load value from memory address |
| 40 | `0x667014` | **PTRSUB** | `(unique, 0x1000085b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x667014` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000085b, 8), (const, 0xc, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x667014` | **CAST** | `(unique, 0x100008b0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 43 | `0x667018` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 44 | `0x667020` | **CALL** | `` | `(ram, 0x66842c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 45 | `0x667020` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x667020` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x667024` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x667024` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 49 | `0x667024` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x667028` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x40a8, 8), (const, 0xffffffffffffffda, 8)` | Integer addition |
| 51 | `0x66702c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 52 | `0x667034` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 53 | `0x667034` | **CBRANCH** | `` | `(ram, 0x666fd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 54 | `0x667038` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x667038` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x66703c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c0, 8)` | Load value from memory address |
| 57 | `0x66703c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x66703c` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x66703c` | **CAST** | `(unique, 0x100008c0, 8)` | `(unique, 0x1000026b, 8)` | Type cast without changing bit representation |
| 60 | `0x667040` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer inequality comparison (!=) |
| 61 | `0x667044` | **CBRANCH** | `` | `(ram, 0x66725c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x667048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x667048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x667050` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000027b, 8)` | Load value from memory address |
| 65 | `0x667050` | **PTRSUB** | `(unique, 0x1000027b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x667054` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x667058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 68 | `0x667058` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x66705c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 70 | `0x667060` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x667060` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x667064` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 73 | `0x667068` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 74 | `0x667068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x66706c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 76 | `0x66706c` | **CBRANCH** | `` | `(ram, 0x6670a0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 77 | `0x667070` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 78 | `0x667070` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x667078` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 80 | `0x667080` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 81 | `0x667080` | **CBRANCH** | `` | `(ram, 0x6670a0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 82 | `0x667084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002a3, 8)` | Load value from memory address |
| 83 | `0x667084` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x667090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 85 | `0x667090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x667094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8)` | Load value from memory address |
| 87 | `0x667094` | **PTRSUB** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x667098` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000073b, 8)` | Load value from memory address |
| 89 | `0x667098` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x66709c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100008c8, 8)` | Indirect (virtual/computed) function call |
| 91 | `0x66709c` | **CAST** | `(unique, 0x100008c8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x6670a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6670a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6670a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bb, 8)` | Load value from memory address |
| 95 | `0x6670a8` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6670ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6670b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002c3, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 98 | `0x6670b0` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6670b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xdd, 1)` | Store value to memory address |
| 100 | `0x6670b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x6670b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6670bc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 103 | `0x6670c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 104 | `0x6670c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6670c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 106 | `0x6670c4` | **CBRANCH** | `` | `(ram, 0x6670f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6670c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x6670c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6670d0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 110 | `0x6670d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x6670d8` | **CBRANCH** | `` | `(ram, 0x6670f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6670dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002e3, 8)` | Load value from memory address |
| 113 | `0x6670dc` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6670e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 115 | `0x6670e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6670ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002eb, 8)` | Load value from memory address |
| 117 | `0x6670ec` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6670f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000074b, 8)` | Load value from memory address |
| 119 | `0x6670f0` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x6670f4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100008d0, 8)` | Indirect (virtual/computed) function call |
| 121 | `0x6670f4` | **CAST** | `(unique, 0x100008d0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 122 | `0x6670f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 123 | `0x6670f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6670fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fb, 8)` | Load value from memory address |
| 125 | `0x6670fc` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x667100` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x667104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000303, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 128 | `0x667104` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x667108` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 130 | `0x66710c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x66710c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x667110` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 133 | `0x667114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 134 | `0x667114` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x667118` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x667118` | **CBRANCH** | `` | `(ram, 0x66714c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 137 | `0x66711c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x66711c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x667124` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 140 | `0x66712c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x66712c` | **CBRANCH** | `` | `(ram, 0x66714c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 142 | `0x667130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000323, 8)` | Load value from memory address |
| 143 | `0x667130` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x66713c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 145 | `0x66713c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x667140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032b, 8)` | Load value from memory address |
| 147 | `0x667140` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x667144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8)` | Load value from memory address |
| 149 | `0x667144` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x667148` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100008d8, 8)` | Indirect (virtual/computed) function call |
| 151 | `0x667148` | **CAST** | `(unique, 0x100008d8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 152 | `0x66714c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x66714c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x667154` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 155 | `0x667154` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x667158` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x66715c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000343, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 158 | `0x66715c` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x667160` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4, 1)` | Store value to memory address |
| 160 | `0x667164` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x667164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x667168` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 163 | `0x66716c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 164 | `0x66716c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x667170` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 166 | `0x667170` | **CBRANCH** | `` | `(ram, 0x6671a4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 167 | `0x667174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x667174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x66717c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 170 | `0x667184` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 171 | `0x667184` | **CBRANCH** | `` | `(ram, 0x6671a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 172 | `0x667188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000363, 8)` | Load value from memory address |
| 173 | `0x667188` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x667194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 175 | `0x667194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x667198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036b, 8)` | Load value from memory address |
| 177 | `0x667198` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x66719c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076b, 8)` | Load value from memory address |
| 179 | `0x66719c` | **PTRSUB** | `(unique, 0x1000076b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x6671a0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100008e0, 8)` | Indirect (virtual/computed) function call |
| 181 | `0x6671a0` | **CAST** | `(unique, 0x100008e0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 182 | `0x6671a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x6671a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6671a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 185 | `0x6671a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6671ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000383, 8)` | Load value from memory address |
| 187 | `0x6671ac` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6671b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6671b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000038b, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 190 | `0x6671b8` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6671bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 192 | `0x6671bc` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000089b, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 193 | `0x6671bc` | **INT_RIGHT** | `(unique, 0x1000089b, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 194 | `0x6671c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x6671c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6671c4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 197 | `0x6671c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 198 | `0x6671c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6671cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 200 | `0x6671cc` | **CBRANCH** | `` | `(ram, 0x667200, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 201 | `0x6671d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x6671d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6671d8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 204 | `0x6671e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 205 | `0x6671e0` | **CBRANCH** | `` | `(ram, 0x667200, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 206 | `0x6671e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ab, 8)` | Load value from memory address |
| 207 | `0x6671e4` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6671f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 209 | `0x6671f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6671f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003b3, 8)` | Load value from memory address |
| 211 | `0x6671f4` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6671f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000077b, 8)` | Load value from memory address |
| 213 | `0x6671f8` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6671fc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100008e8, 8)` | Indirect (virtual/computed) function call |
| 215 | `0x6671fc` | **CAST** | `(unique, 0x100008e8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 216 | `0x667200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x667200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x667204` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003c3, 8)` | Load value from memory address |
| 219 | `0x667204` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x667208` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x66720c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003cb, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 222 | `0x66720c` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x667210` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 224 | `0x667210` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 225 | `0x667214` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 226 | `0x667214` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x667218` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 228 | `0x66721c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 229 | `0x66721c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x667220` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 231 | `0x667220` | **CBRANCH** | `` | `(ram, 0x667254, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x667224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x667224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x66722c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 235 | `0x667234` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 236 | `0x667234` | **CBRANCH** | `` | `(ram, 0x667254, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 237 | `0x667238` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003eb, 8)` | Load value from memory address |
| 238 | `0x667238` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x667244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 240 | `0x667244` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x667248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f3, 8)` | Load value from memory address |
| 242 | `0x667248` | **PTRSUB** | `(unique, 0x100003f3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x66724c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078b, 8)` | Load value from memory address |
| 244 | `0x66724c` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x667250` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100008f0, 8)` | Indirect (virtual/computed) function call |
| 246 | `0x667250` | **CAST** | `(unique, 0x100008f0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 247 | `0x667254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 248 | `0x667254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10c, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x667258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 250 | `0x667258` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x667258` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x667258` | **CAST** | `(unique, 0x100008f8, 8)` | `(unique, 0x1000040b, 8)` | Type cast without changing bit representation |
| 253 | `0x66725c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 254 | `0x66725c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x667264` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 256 | `0x667264` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x667268` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x66726c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000423, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 259 | `0x66726c` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x667270` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 261 | `0x667274` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x667274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x667278` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 264 | `0x66727c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 265 | `0x66727c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x667280` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 267 | `0x667280` | **CBRANCH** | `` | `(ram, 0x6672b4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 268 | `0x667284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x667284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x66728c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 271 | `0x667294` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 272 | `0x667294` | **CBRANCH** | `` | `(ram, 0x6672b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 273 | `0x667298` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000443, 8)` | Load value from memory address |
| 274 | `0x667298` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6672a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 276 | `0x6672a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x6672a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044b, 8)` | Load value from memory address |
| 278 | `0x6672a8` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6672ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000079b, 8)` | Load value from memory address |
| 280 | `0x6672ac` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6672b0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000900, 8)` | Indirect (virtual/computed) function call |
| 282 | `0x6672b0` | **CAST** | `(unique, 0x10000900, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 283 | `0x6672b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x6672b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x6672bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000045b, 8)` | Load value from memory address |
| 286 | `0x6672bc` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6672c0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 288 | `0x6672c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000463, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 289 | `0x6672c4` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6672c8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xda, 1)` | Store value to memory address |
| 291 | `0x6672cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x6672cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x6672d0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 294 | `0x6672d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 295 | `0x6672d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x6672d8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 297 | `0x6672d8` | **CBRANCH** | `` | `(ram, 0x66730c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 298 | `0x6672dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x6672dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x6672e4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 301 | `0x6672ec` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 302 | `0x6672ec` | **CBRANCH** | `` | `(ram, 0x66730c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 303 | `0x6672f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000483, 8)` | Load value from memory address |
| 304 | `0x6672f0` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x6672fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 306 | `0x6672fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x667300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000048b, 8)` | Load value from memory address |
| 308 | `0x667300` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x667304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ab, 8)` | Load value from memory address |
| 310 | `0x667304` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x667308` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000908, 8)` | Indirect (virtual/computed) function call |
| 312 | `0x667308` | **CAST** | `(unique, 0x10000908, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 313 | `0x66730c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x66730c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x667310` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 316 | `0x667310` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x667314` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a3, 8)` | Load value from memory address |
| 318 | `0x667314` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x667318` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer multiplication |
| 320 | `0x66731c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x4fd00, 4), (const, 0x6, 4)` | Integer addition |
| 321 | `0x667324` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 322 | `0x667328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 323 | `0x667328` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x66732c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 325 | `0x66732c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x1000089f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x66732c` | **INT_RIGHT** | `(unique, 0x1000089f, 4)` | `(unique, 0x10000910, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 327 | `0x66732c` | **CAST** | `(unique, 0x10000910, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 328 | `0x667330` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x667330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x667334` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 331 | `0x667338` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 332 | `0x667338` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x66733c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 334 | `0x66733c` | **CBRANCH** | `` | `(ram, 0x667370, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 335 | `0x667340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x667340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x667348` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 338 | `0x667350` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 339 | `0x667350` | **CBRANCH** | `` | `(ram, 0x667370, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 340 | `0x667354` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8)` | Load value from memory address |
| 341 | `0x667354` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x667360` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 343 | `0x667360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x667364` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8)` | Load value from memory address |
| 345 | `0x667364` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x667368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007bb, 8)` | Load value from memory address |
| 347 | `0x667368` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x66736c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000914, 8)` | Indirect (virtual/computed) function call |
| 349 | `0x66736c` | **CAST** | `(unique, 0x10000914, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 350 | `0x667370` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x667370` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x667374` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8)` | Load value from memory address |
| 353 | `0x667374` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x667378` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x66737c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004eb, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 356 | `0x66737c` | **PTRSUB** | `(unique, 0x100004eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x667380` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 358 | `0x667380` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 359 | `0x667384` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 360 | `0x667384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x667388` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 362 | `0x66738c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 363 | `0x66738c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x667390` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 365 | `0x667390` | **CBRANCH** | `` | `(ram, 0x6673c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 366 | `0x667394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 367 | `0x667394` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x66739c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 369 | `0x6673a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 370 | `0x6673a4` | **CBRANCH** | `` | `(ram, 0x6673c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 371 | `0x6673a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 372 | `0x6673a8` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6673b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 374 | `0x6673b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x6673b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000513, 8)` | Load value from memory address |
| 376 | `0x6673b8` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x6673bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007cb, 8)` | Load value from memory address |
| 378 | `0x6673bc` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x6673c0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000091c, 8)` | Indirect (virtual/computed) function call |
| 380 | `0x6673c0` | **CAST** | `(unique, 0x1000091c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 381 | `0x6673c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x6673c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6673c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x6673c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x6673cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8)` | Load value from memory address |
| 386 | `0x6673cc` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x6673d0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 388 | `0x6673d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000533, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 389 | `0x6673d4` | **PTRSUB** | `(unique, 0x10000533, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x6673d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 391 | `0x6673d8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 392 | `0x6673dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 393 | `0x6673dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6673e0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 395 | `0x6673e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 396 | `0x6673e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6673e8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 398 | `0x6673e8` | **CBRANCH** | `` | `(ram, 0x66741c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 399 | `0x6673ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 400 | `0x6673ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6673f4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 402 | `0x6673fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 403 | `0x6673fc` | **CBRANCH** | `` | `(ram, 0x66741c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 404 | `0x667400` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000553, 8)` | Load value from memory address |
| 405 | `0x667400` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x66740c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 407 | `0x66740c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x667410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000055b, 8)` | Load value from memory address |
| 409 | `0x667410` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x667414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007db, 8)` | Load value from memory address |
| 411 | `0x667414` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x667418` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000924, 8)` | Indirect (virtual/computed) function call |
| 413 | `0x667418` | **CAST** | `(unique, 0x10000924, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 414 | `0x66741c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 415 | `0x66741c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x667424` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 417 | `0x667424` | **CBRANCH** | `` | `(ram, 0x667524, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 418 | `0x667428` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 419 | `0x667430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 420 | `0x667430` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x667430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x667438` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 423 | `0x667438` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x667438` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000583, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 425 | `0x66743c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000593, 8)` | Load value from memory address |
| 426 | `0x66743c` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x667440` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086b, 8)` | Load value from memory address |
| 428 | `0x667440` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x667444` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x667448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 431 | `0x667448` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x66744c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 433 | `0x66744c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x667450` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x667450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x667454` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 437 | `0x667458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 438 | `0x667458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x66745c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 440 | `0x66745c` | **CBRANCH** | `` | `(ram, 0x66748c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 441 | `0x667460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x667460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x667468` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 444 | `0x667470` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 445 | `0x667470` | **CBRANCH** | `` | `(ram, 0x66748c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 446 | `0x667474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005bb, 8)` | Load value from memory address |
| 447 | `0x667474` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x66747c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 449 | `0x66747c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x667480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8)` | Load value from memory address |
| 451 | `0x667480` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x667484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007f3, 8)` | Load value from memory address |
| 453 | `0x667484` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x667488` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000092c, 8)` | Indirect (virtual/computed) function call |
| 455 | `0x667488` | **CAST** | `(unique, 0x1000092c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 456 | `0x66748c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 457 | `0x66748c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x667490` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 459 | `0x667490` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 460 | `0x667490` | **SUBPIECE** | `(unique, 0x47c00, 1)` | `(unique, 0x47c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 461 | `0x667490` | **SUBPIECE** | `(unique, 0x48000, 1)` | `(unique, 0x48000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 462 | `0x667490` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x667490` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x40b0, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x667494` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 465 | `0x667494` | **CBRANCH** | `` | `(ram, 0x6674c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 466 | `0x667494` | **COPY** | `(unique, 0x100008a3, 1)` | `(unique, 0x47c00, 1)` | Direct copy/assignment of a value |
| 467 | `0x667498` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 468 | `0x667498` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x66749c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 470 | `0x66749c` | **CBRANCH** | `` | `(ram, 0x6674a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 471 | `0x6674a0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 472 | `0x6674a4` | **BRANCH** | `` | `(ram, 0x6674c0, 1)` | Unconditional jump to target address |
| 473 | `0x6674a4` | **COPY** | `(unique, 0x100008a4, 1)` | `(register, 0x4040, 1)` | Direct copy/assignment of a value |
| 474 | `0x6674a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 475 | `0x6674a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x6674ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 477 | `0x6674ac` | **CBRANCH** | `` | `(ram, 0x6674c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 478 | `0x6674ac` | **COPY** | `(unique, 0x10000207, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 479 | `0x6674b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 480 | `0x6674b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x101, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x6674b4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 482 | `0x6674b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 483 | `0x6674bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 484 | `0x6674bc` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 485 | `0x6674bc` | **COPY** | `(unique, 0x100008a6, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 486 | `0x6674bc` | **COPY** | `(unique, 0x100008a7, 1)` | `(unique, 0x47c00, 1)` | Direct copy/assignment of a value |
| 487 | `0x6674c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x6674c0` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x100008a3, 1), (unique, 0x100008a4, 1), (unique, 0x100008a3...` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x6674c0` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(unique, 0x48000, 1), (unique, 0x48000, 1), (unique, 0x10000207, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x6674c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x6674c4` | **INT_MULT** | `(unique, 0x100001db, 1)` | `(register, 0x4040, 1), (const, 0x10, 1)` | Integer multiplication |
| 492 | `0x6674c4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(register, 0x4048, 1), (unique, 0x100001db, 1)` | Integer addition |
| 493 | `0x6674c8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000603, 8)` | Load value from memory address |
| 494 | `0x6674c8` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x6674cc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x6674d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 497 | `0x6674d0` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x6674d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 499 | `0x6674d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x6674d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x6674dc` | **INT_SUB** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 502 | `0x6674e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 503 | `0x6674e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x6674e4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 505 | `0x6674e4` | **CBRANCH** | `` | `(ram, 0x667514, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 506 | `0x6674e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 507 | `0x6674e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6674f0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 509 | `0x6674f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 510 | `0x6674f8` | **CBRANCH** | `` | `(ram, 0x667514, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 511 | `0x6674fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000062b, 8)` | Load value from memory address |
| 512 | `0x6674fc` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x667504` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 514 | `0x667504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x667508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000633, 8)` | Load value from memory address |
| 516 | `0x667508` | **PTRSUB** | `(unique, 0x10000633, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x66750c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000803, 8)` | Load value from memory address |
| 518 | `0x66750c` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x667510` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000934, 8)` | Indirect (virtual/computed) function call |
| 520 | `0x667510` | **CAST** | `(unique, 0x10000934, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 521 | `0x667514` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 522 | `0x667514` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 523 | `0x667514` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x134, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x667518` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 525 | `0x667520` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 526 | `0x667520` | **CBRANCH** | `` | `(ram, 0x667430, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 527 | `0x667524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 528 | `0x667524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x667528` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 530 | `0x667528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18c, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x66752c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000653, 8)` | Load value from memory address |
| 532 | `0x66752c` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x667530` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 534 | `0x667534` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000065b, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 535 | `0x667534` | **PTRSUB** | `(unique, 0x1000065b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x667538` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 537 | `0x667538` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 538 | `0x66753c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x66753c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x667540` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 541 | `0x667544` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 542 | `0x667544` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x667548` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 544 | `0x667548` | **CBRANCH** | `` | `(ram, 0x66757c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 545 | `0x66754c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 546 | `0x66754c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x667554` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 548 | `0x66755c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 549 | `0x66755c` | **CBRANCH** | `` | `(ram, 0x66757c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 550 | `0x667560` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000067b, 8)` | Load value from memory address |
| 551 | `0x667560` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x66756c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 553 | `0x66756c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x667570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000683, 8)` | Load value from memory address |
| 555 | `0x667570` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x667574` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000813, 8)` | Load value from memory address |
| 557 | `0x667574` | **PTRSUB** | `(unique, 0x10000813, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x667578` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000093c, 8)` | Indirect (virtual/computed) function call |
| 559 | `0x667578` | **CAST** | `(unique, 0x1000093c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 560 | `0x66757c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x66757c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x667580` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 563 | `0x667580` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x190, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x667584` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069b, 8)` | Load value from memory address |
| 565 | `0x667584` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x667588` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x66758c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a3, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 568 | `0x66758c` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x667590` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 570 | `0x667590` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 571 | `0x667594` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 572 | `0x667594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x667598` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 574 | `0x66759c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 575 | `0x66759c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x6675a0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 577 | `0x6675a0` | **CBRANCH** | `` | `(ram, 0x6675d4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 578 | `0x6675a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 579 | `0x6675a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x6675ac` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 581 | `0x6675b4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 582 | `0x6675b4` | **CBRANCH** | `` | `(ram, 0x6675d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 583 | `0x6675b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c3, 8)` | Load value from memory address |
| 584 | `0x6675b8` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x6675c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 586 | `0x6675c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x6675c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006cb, 8)` | Load value from memory address |
| 588 | `0x6675c8` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6675cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000823, 8)` | Load value from memory address |
| 590 | `0x6675cc` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x6675d0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000944, 8)` | Indirect (virtual/computed) function call |
| 592 | `0x6675d0` | **CAST** | `(unique, 0x10000944, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 593 | `0x6675d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 594 | `0x6675d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6675d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 596 | `0x6675d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x194, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x6675dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 598 | `0x6675dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6675e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100006eb, 8)` | Load value from memory address |
| 600 | `0x6675e0` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6675e4` | **INT_LEFT** | `(unique, 0x7d00, 4)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Left bit shift |
| 602 | `0x6675e4` | **INT_ADD** | `(unique, 0x74700, 1)` | `(unique, 0x100001de, 1), (unique, 0x100001df, 1)` | Integer addition |
| 603 | `0x6675e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x6675ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006f3, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 605 | `0x6675ec` | **PTRSUB** | `(unique, 0x100006f3, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x6675f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 607 | `0x6675f0` | **SUBPIECE** | `(unique, 0x100001de, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 608 | `0x6675f0` | **SUBPIECE** | `(unique, 0x100001df, 1)` | `(unique, 0x7d00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 609 | `0x6675f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 610 | `0x6675f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x6675f8` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 612 | `0x6675fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 613 | `0x6675fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x667600` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 615 | `0x667600` | **CBRANCH** | `` | `(ram, 0x667618, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 616 | `0x667604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 617 | `0x667604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x66760c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 619 | `0x667614` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 620 | `0x667614` | **CBRANCH** | `` | `(ram, 0x667628, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 621 | `0x667624` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 622 | `0x667628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000713, 8)` | Load value from memory address |
| 623 | `0x667628` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x667634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 625 | `0x667634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x667638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000071b, 8)` | Load value from memory address |
| 627 | `0x667638` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x667644` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000833, 8)` | Load value from memory address |
| 629 | `0x667644` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x66764c` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x1000094c, 8)` | Indirect (virtual/computed) function call |
| 631 | `0x66764c` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 632 | `0x66764c` | **CAST** | `(unique, 0x1000094c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_MULT | Integer multiplication |
| INT_LEFT | Left bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 962 | 2628 | 1666 |
| bVar4 | (register, 0x4000, 1) | ? | — | 147 | 150 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 196 | 199 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 245 | 248 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 294 | 297 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 347 | 350 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 395 | 398 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 451 | 454 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 500 | 503 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 562 | 565 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 610 | 613 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 661 | 664 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 742 | 745 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 816 | 819 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 885 | 888 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 936 | 939 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 998 | 1001 | 3 |
| bVar4 | (register, 0x4010, 1) | ? | — | 77 | 2983 | 2906 |
| bVar4 | (register, 0x4010, 1) | ? | — | 2981 | 2983 | 2 |
| bVar4 | (register, 0x4010, 1) | ? | — | 2982 | 2983 | 1 |
| cinfo | (register, 0x4000, 8) | ? | — | 77 | 3301 | 3224 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 532 | 3293 | 2761 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 70 | 2508 | 2438 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 1083 | 2508 | 1425 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 633 | 1416 | 783 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 716 | 1417 | 701 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 857 | 1419 | 562 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 908 | 1420 | 512 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 959 | 966 | 7 |
| iVar5 | (register, 0x4008, 4) | ? | — | 77 | 2508 | 2431 |
| cVar6 | (unique, 0x100008a3, 1) | ? | — | 3016 | 3275 | 259 |
| cVar6 | (unique, 0x100008a4, 1) | ? | — | 3016 | 3276 | 260 |
| cVar6 | (unique, 0x100008a6, 1) | ? | — | 3016 | 3278 | 262 |
| cVar6 | (unique, 0x100008a7, 1) | ? | — | 3016 | 3279 | 263 |
| cVar6 | (register, 0x4040, 1) | ? | — | 782 | 3016 | 2234 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 117 | 3081 | 2964 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 168 | 3089 | 2921 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 217 | 3097 | 2880 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 266 | 3105 | 2839 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 315 | 3114 | 2799 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 368 | 3122 | 2754 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 421 | 3133 | 2712 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 472 | 3141 | 2669 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 521 | 3150 | 2629 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 583 | 3158 | 2575 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 631 | 3167 | 2536 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 702 | 3180 | 2478 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 855 | 3204 | 2349 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 906 | 3213 | 2307 |
| pjVar7 | (register, 0x4040, 8) | ? | — | 957 | 3223 | 2266 |
| pjVar7 | (register, 0x4050, 8) | ? | — | 781 | 3194 | 2413 |
| cVar8 | (unique, 0x48000, 1) | ? | — | 3027 | 3030 | 3 |
| cVar8 | (unique, 0x10000207, 1) | ? | — | 3028 | 3030 | 2 |
| cVar8 | (register, 0x4048, 1) | ? | — | 786 | 3030 | 2244 |
| cVar8 | (register, 0x4048, 1) | ? | — | 3029 | 3030 | 1 |
| lVar9 | (register, 0x4048, 8) | ? | — | 81 | 98 | 17 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 122 | 134 | 12 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 171 | 183 | 12 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 219 | 232 | 13 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 269 | 281 | 12 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 320 | 334 | 14 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 370 | 382 | 12 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 426 | 438 | 12 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 475 | 487 | 12 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 585 | 597 | 12 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 636 | 648 | 12 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 714 | 729 | 15 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 860 | 872 | 12 |
| pJVar10 | (register, 0x4048, 8) | ? | — | 911 | 923 | 12 |
| pJVar10 | (register, 0x4050, 8) | ? | — | 526 | 549 | 23 |
| pJVar10 | (register, 0x4058, 8) | ? | — | 791 | 803 | 12 |
| pJVar10 | (register, 0x4058, 8) | ? | — | 965 | 985 | 20 |
| cVar1 | (unique, 0x47c00, 1) | ? | — | 3013 | 3279 | 266 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 317 | 3273 | 2956 |
| sVar11 | (register, 0x4040, 8) | ? | — | 806 | 809 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 137 | 140 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 186 | 189 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 235 | 238 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 284 | 287 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 337 | 340 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 385 | 388 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 441 | 444 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 490 | 493 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 552 | 555 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 600 | 603 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 651 | 654 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 732 | 735 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 875 | 878 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 926 | 929 | 3 |
| sVar11 | (register, 0x4048, 8) | ? | — | 988 | 991 | 3 |
| pjVar12 | (register, 0x40a0, 8) | ? | — | 30 | 3126 | 3096 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 85 | 2474 | 2389 |
| lVar13 | (unique, 0x23700, 8) | ? | — | 839 | 2466 | 1627 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 839 | 3250 | 2411 |
| lVar13 | (register, 0x40a0, 8) | ? | — | 697 | 2466 | 1769 |
| lVar13 | (register, 0x40a8, 8) | ? | — | 81 | 3226 | 3145 |
| lVar13 | (register, 0x40a8, 8) | ? | — | 48 | 2474 | 2426 |
| pJVar14 | (register, 0x40b0, 8) | ? | — | 56 | 3265 | 3209 |
| pjVar15 | (register, 0x40b0, 8) | ? | — | 712 | 3269 | 2557 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (register, 0x4010, 1) | 0x667020 | CALL@0x667020 |
| iVar5 | (register, 0x4008, 4) | 0x667020 | CALL@0x667020 |
| cVar6 | (register, 0x4040, 1) | 0x6674c0 | INT_MULT@0x6674c4 |
| cVar8 | (register, 0x4048, 1) | 0x6674c0 | INT_ADD@0x6674c4 |
| lVar13 | (register, 0x40a0, 8) | 0x667430 | PTRADD@0x667438, INT_ADD@0x667518 |
| lVar13 | (register, 0x40a8, 8) | 0x666fd8 | INT_ADD@0x666fdc, INT_ADD@0x667028, INT_ADD@0x66702c |

### SSA Def-Use Graph

Nodes: 99 | Edges: 413

## Decompiler AST

Nodes: 1338 | Edges: 1337

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x666fa8 | — |
| block_1 | BlockNode | B1 | 0x666fc8 | — |
| block_2 | BlockNode | B2 | 0x666fd4 | — |
| block_3 | BlockNode | B3 | 0x666fd8 | — |
| block_4 | BlockNode | B4 | 0x667004 | — |
| block_5 | BlockNode | B5 | 0x666fe4 | — |
| block_6 | BlockNode | B6 | 0x667014 | — |
| block_7 | BlockNode | B7 | 0x666fec | — |
| block_8 | BlockNode | B8 | 0x666ff4 | — |
| block_9 | BlockNode | B9 | 0x667020 | — |
| block_10 | BlockNode | B10 | 0x667024 | — |
| block_11 | BlockNode | B11 | 0x667038 | — |
| block_12 | BlockNode | B12 | 0x667048 | — |
| block_13 | BlockNode | B13 | 0x667070 | — |
| block_14 | BlockNode | B14 | 0x667084 | — |
| block_15 | BlockNode | B15 | 0x6670a0 | — |
| block_16 | BlockNode | B16 | 0x6670c8 | — |
| block_17 | BlockNode | B17 | 0x6670dc | — |
| block_18 | BlockNode | B18 | 0x6670f8 | — |
| block_19 | BlockNode | B19 | 0x66711c | — |
| block_20 | BlockNode | B20 | 0x667130 | — |
| block_21 | BlockNode | B21 | 0x66714c | — |
| block_22 | BlockNode | B22 | 0x667174 | — |
| block_23 | BlockNode | B23 | 0x667188 | — |
| block_24 | BlockNode | B24 | 0x6671a4 | — |
| block_25 | BlockNode | B25 | 0x6671d0 | — |
| block_26 | BlockNode | B26 | 0x6671e4 | — |
| block_27 | BlockNode | B27 | 0x667200 | — |
| block_28 | BlockNode | B28 | 0x667224 | — |
| block_29 | BlockNode | B29 | 0x667238 | — |
| block_30 | BlockNode | B30 | 0x667254 | — |
| block_31 | BlockNode | B31 | 0x66725c | — |
| block_32 | BlockNode | B32 | 0x667284 | — |
| block_33 | BlockNode | B33 | 0x667298 | — |
| block_34 | BlockNode | B34 | 0x6672b4 | — |
| block_35 | BlockNode | B35 | 0x6672dc | — |
| block_36 | BlockNode | B36 | 0x6672f0 | — |
| block_37 | BlockNode | B37 | 0x66730c | — |
| block_38 | BlockNode | B38 | 0x667340 | — |
| block_39 | BlockNode | B39 | 0x667354 | — |
| block_40 | BlockNode | B40 | 0x667370 | — |
| block_41 | BlockNode | B41 | 0x667394 | — |
| block_42 | BlockNode | B42 | 0x6673a8 | — |
| block_43 | BlockNode | B43 | 0x6673c4 | — |
| block_44 | BlockNode | B44 | 0x6673ec | — |
| block_45 | BlockNode | B45 | 0x667400 | — |
| block_46 | BlockNode | B46 | 0x66741c | — |
| block_47 | BlockNode | B47 | 0x667428 | — |
| block_48 | BlockNode | B48 | 0x667430 | — |
| block_49 | BlockNode | B49 | 0x667460 | — |
| block_50 | BlockNode | B50 | 0x667474 | — |
| block_51 | BlockNode | B51 | 0x66748c | — |
| block_52 | BlockNode | B52 | 0x667498 | — |
| block_53 | BlockNode | B53 | 0x6674a8 | — |
| block_54 | BlockNode | B54 | 0x6674b0 | — |
| block_55 | BlockNode | B55 | 0x6674bc | — |
| block_56 | BlockNode | B56 | 0x6674a0 | — |
| block_57 | BlockNode | B57 | 0x6674c0 | — |
| block_58 | BlockNode | B58 | 0x6674e8 | — |
| block_59 | BlockNode | B59 | 0x6674fc | — |
| block_60 | BlockNode | B60 | 0x667514 | — |
| block_61 | BlockNode | B61 | 0x667524 | — |
| block_62 | BlockNode | B62 | 0x66754c | — |
| block_63 | BlockNode | B63 | 0x667560 | — |
| block_64 | BlockNode | B64 | 0x66757c | — |
| block_65 | BlockNode | B65 | 0x6675a4 | — |
| block_66 | BlockNode | B66 | 0x6675b8 | — |
| block_67 | BlockNode | B67 | 0x6675d4 | — |
| block_68 | BlockNode | B68 | 0x667604 | — |
| block_69 | BlockNode | B69 | 0x667628 | — |
| block_70 | BlockNode | B70 | 0x667618 | — |
| stmt_0 | StmtNode | load | 0x666fbc | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x666fbc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x101, 8) | — | — |
| stmt_4 | StmtNode | load | 0x666fc0 | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x666fc0 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x666fc4 | 4 |
| expr_9 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x666fc4 | 5 |
| expr_11 | ExprNode | None (ram, 0x667038, 1), (unique, 0x31300, 1) | — | — |
| stmt_12 | StmtNode | load | 0x666fc8 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x666fc8 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x666fd0 | 8 |
| expr_17 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x666fd0 | 9 |
| expr_19 | ExprNode | None (ram, 0x667038, 1), (unique, 0x2400, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x666fd4 | 10 |
| expr_21 | ExprNode | (register, 0x40a8, 8) (const, 0x27, 8) | — | — |
| stmt_22 | StmtNode | load | 0x666fd8 | 11 |
| expr_23 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x666fd8 | 12 |
| expr_25 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x666fd8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x124, 8) | — | — |
| stmt_28 | StmtNode | load | 0x666fdc | 14 |
| expr_29 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x666fdc | 15 |
| expr_31 | ExprNode | (unique, 0x10000233, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x666fdc | 16 |
| expr_33 | ExprNode | (unique, 0x10000723, 8) (register, 0x40a8, 8), (const, 0xfffffffffffffff4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x666fdc | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000233, 8), (unique, 0x10000723, 8), (const,... | — | — |
| stmt_36 | StmtNode | assignment | 0x666fe0 | 18 |
| expr_37 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x666fe0 | 19 |
| expr_39 | ExprNode | None (ram, 0x667004, 1), (unique, 0x31500, 1) | — | — |
| stmt_40 | StmtNode | load | 0x666fe4 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x666fe4 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18c, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x666fe8 | 22 |
| expr_45 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x666fe8 | 23 |
| expr_47 | ExprNode | None (ram, 0x667014, 1), (unique, 0x31300, 1) | — | — |
| stmt_48 | StmtNode | load | 0x666fec | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x666fec | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x194, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x666ff0 | 26 |
| expr_53 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x666ff0 | 27 |
| expr_55 | ExprNode | None (ram, 0x667024, 1), (unique, 0x31300, 1) | — | — |
| stmt_56 | StmtNode | load | 0x666ff4 | 28 |
| expr_57 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008b8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x666ff4 | 29 |
| expr_59 | ExprNode | (unique, 0x1000083b, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x666ff4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000083b, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x666ff4 | 31 |
| expr_63 | ExprNode | (unique, 0x100008b8, 8) (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x666ffc | 32 |
| expr_65 | ExprNode | (register, 0x4010, 1) (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | branch | 0x667000 | 33 |
| expr_67 | ExprNode | None (ram, 0x667020, 1) | — | — |
| stmt_68 | StmtNode | load | 0x667004 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008a8, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x667004 | 35 |
| expr_71 | ExprNode | (unique, 0x1000084b, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x667004 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000084b, 8), (const, 0xa, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x667004 | 37 |
| expr_75 | ExprNode | (unique, 0x100008a8, 8) (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | call | 0x667010 | 38 |
| expr_77 | ExprNode | None (ram, 0x66842c, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (const,... | — | — |
| stmt_78 | StmtNode | load | 0x667014 | 39 |
| expr_79 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008b0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x667014 | 40 |
| expr_81 | ExprNode | (unique, 0x1000085b, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x667014 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000085b, 8), (const, 0xc, 8), (const, 0x2, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x667014 | 42 |
| expr_85 | ExprNode | (unique, 0x100008b0, 8) (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x667018 | 43 |
| expr_87 | ExprNode | (register, 0x4010, 1) (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | call | 0x667020 | 44 |
| expr_89 | ExprNode | None (ram, 0x66842c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_90 | StmtNode | assignment | 0x667020 | 45 |
| expr_91 | ExprNode | (register, 0x4008, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x667020 | 46 |
| expr_93 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 1), (register, 0x4010, 1) | — | — |
| stmt_94 | StmtNode | load | 0x667024 | 47 |
| expr_95 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x667024 | 48 |
| expr_97 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x667024 | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x134, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x667028 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 8), (const, 0xffffffffffffffda, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x66702c | 51 |
| expr_103 | ExprNode | (unique, 0x23700, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x667034 | 52 |
| expr_105 | ExprNode | (unique, 0x2400, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x667034 | 53 |
| expr_107 | ExprNode | None (ram, 0x666fd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_108 | StmtNode | load | 0x667038 | 54 |
| expr_109 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x667038 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10c, 8) | — | — |
| stmt_112 | StmtNode | load | 0x66703c | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100008c0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66703c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x66703c | 58 |
| expr_117 | ExprNode | (unique, 0x1000026b, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x66703c | 59 |
| expr_119 | ExprNode | (unique, 0x100008c0, 8) (unique, 0x1000026b, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x667040 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_122 | StmtNode | branch | 0x667044 | 61 |
| expr_123 | ExprNode | None (ram, 0x66725c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | load | 0x667048 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x667048 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_128 | StmtNode | load | 0x667050 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000027b, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x667050 | 65 |
| expr_131 | ExprNode | (unique, 0x1000027b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x667054 | 66 |
| expr_133 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_134 | StmtNode | store | 0x667058 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x667058 | 68 |
| expr_137 | ExprNode | (unique, 0x10000283, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | store | 0x66705c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | — | — |
| stmt_140 | StmtNode | load | 0x667060 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x667060 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x667064 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_146 | StmtNode | store | 0x667068 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x667068 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x66706c | 75 |
| expr_151 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x66706c | 76 |
| expr_153 | ExprNode | None (ram, 0x6670a0, 1), (unique, 0x31400, 1) | — | — |
| stmt_154 | StmtNode | load | 0x667070 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x667070 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | call | 0x667078 | 79 |
| expr_159 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x667080 | 80 |
| expr_161 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_162 | StmtNode | branch | 0x667080 | 81 |
| expr_163 | ExprNode | None (ram, 0x6670a0, 1), (unique, 0x31300, 1) | — | — |
| stmt_164 | StmtNode | load | 0x667084 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002a3, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x667084 | 83 |
| expr_167 | ExprNode | (unique, 0x100002a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | store | 0x667090 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x667090 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | load | 0x667094 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ab, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x667094 | 87 |
| expr_175 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x667098 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000073b, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x667098 | 89 |
| expr_179 | ExprNode | (unique, 0x1000073b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | call | 0x66709c | 90 |
| expr_181 | ExprNode | None (register, 0x4040, 8), (unique, 0x100008c8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x66709c | 91 |
| expr_183 | ExprNode | (unique, 0x100008c8, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6670a0 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6670a0 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6670a8 | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002bb, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6670a8 | 95 |
| expr_191 | ExprNode | (unique, 0x100002bb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6670ac | 96 |
| expr_193 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_194 | StmtNode | store | 0x6670b0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002c3, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6670b0 | 98 |
| expr_197 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | store | 0x6670b4 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xdd, 1) | — | — |
| stmt_200 | StmtNode | load | 0x6670b8 | 100 |
| expr_201 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6670b8 | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6670bc | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_206 | StmtNode | store | 0x6670c0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6670c0 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6670c4 | 105 |
| expr_211 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x6670c4 | 106 |
| expr_213 | ExprNode | None (ram, 0x6670f8, 1), (unique, 0x31400, 1) | — | — |
| stmt_214 | StmtNode | load | 0x6670c8 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6670c8 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | call | 0x6670d0 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6670d8 | 110 |
| expr_221 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x6670d8 | 111 |
| expr_223 | ExprNode | None (ram, 0x6670f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_224 | StmtNode | load | 0x6670dc | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002e3, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6670dc | 113 |
| expr_227 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | store | 0x6670e8 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6670e8 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_232 | StmtNode | load | 0x6670ec | 116 |
| expr_233 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002eb, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6670ec | 117 |
| expr_235 | ExprNode | (unique, 0x100002eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6670f0 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000074b, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6670f0 | 119 |
| expr_239 | ExprNode | (unique, 0x1000074b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | call | 0x6670f4 | 120 |
| expr_241 | ExprNode | None (register, 0x4040, 8), (unique, 0x100008d0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6670f4 | 121 |
| expr_243 | ExprNode | (unique, 0x100008d0, 8) (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | load | 0x6670f8 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6670f8 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6670fc | 124 |
| expr_249 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002fb, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6670fc | 125 |
| expr_251 | ExprNode | (unique, 0x100002fb, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x667100 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_254 | StmtNode | store | 0x667104 | 127 |
| expr_255 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000303, 8), (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x667104 | 128 |
| expr_257 | ExprNode | (unique, 0x10000303, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | store | 0x667108 | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | load | 0x66710c | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x66710c | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x667110 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_266 | StmtNode | store | 0x667114 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x667114 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x667118 | 135 |
| expr_271 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x667118 | 136 |
| expr_273 | ExprNode | None (ram, 0x66714c, 1), (unique, 0x31400, 1) | — | — |
| stmt_274 | StmtNode | load | 0x66711c | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x66711c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | call | 0x667124 | 139 |
| expr_279 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x66712c | 140 |
| expr_281 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x66712c | 141 |
| expr_283 | ExprNode | None (ram, 0x66714c, 1), (unique, 0x31300, 1) | — | — |
| stmt_284 | StmtNode | load | 0x667130 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000323, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x667130 | 143 |
| expr_287 | ExprNode | (unique, 0x10000323, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | store | 0x66713c | 144 |
| expr_289 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x66713c | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_292 | StmtNode | load | 0x667140 | 146 |
| expr_293 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000032b, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x667140 | 147 |
| expr_295 | ExprNode | (unique, 0x1000032b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | load | 0x667144 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000075b, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x667144 | 149 |
| expr_299 | ExprNode | (unique, 0x1000075b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | call | 0x667148 | 150 |
| expr_301 | ExprNode | None (register, 0x4040, 8), (unique, 0x100008d8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x667148 | 151 |
| expr_303 | ExprNode | (unique, 0x100008d8, 8) (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | load | 0x66714c | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x66714c | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_308 | StmtNode | load | 0x667154 | 154 |
| expr_309 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x667154 | 155 |
| expr_311 | ExprNode | (unique, 0x1000033b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x667158 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | store | 0x66715c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000343, 8), (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x66715c | 158 |
| expr_317 | ExprNode | (unique, 0x10000343, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_318 | StmtNode | store | 0x667160 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4, 1) | — | — |
| stmt_320 | StmtNode | load | 0x667164 | 160 |
| expr_321 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x667164 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x667168 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_326 | StmtNode | store | 0x66716c | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x66716c | 164 |
| expr_329 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x667170 | 165 |
| expr_331 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | branch | 0x667170 | 166 |
| expr_333 | ExprNode | None (ram, 0x6671a4, 1), (unique, 0x31400, 1) | — | — |
| stmt_334 | StmtNode | load | 0x667174 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x667174 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_338 | StmtNode | call | 0x66717c | 169 |
| expr_339 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x667184 | 170 |
| expr_341 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | branch | 0x667184 | 171 |
| expr_343 | ExprNode | None (ram, 0x6671a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_344 | StmtNode | load | 0x667188 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000363, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x667188 | 173 |
| expr_347 | ExprNode | (unique, 0x10000363, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | store | 0x667194 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x667194 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_352 | StmtNode | load | 0x667198 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000036b, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x667198 | 177 |
| expr_355 | ExprNode | (unique, 0x1000036b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | load | 0x66719c | 178 |
| expr_357 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000076b, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x66719c | 179 |
| expr_359 | ExprNode | (unique, 0x1000076b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | call | 0x6671a0 | 180 |
| expr_361 | ExprNode | None (register, 0x4040, 8), (unique, 0x100008e0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6671a0 | 181 |
| expr_363 | ExprNode | (unique, 0x100008e0, 8) (register, 0x4000, 8) | — | — |
| stmt_364 | StmtNode | load | 0x6671a4 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6671a4 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_368 | StmtNode | load | 0x6671a8 | 184 |
| expr_369 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6671a8 | 185 |
| expr_371 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10c, 8) | — | — |
| stmt_372 | StmtNode | load | 0x6671ac | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000383, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6671ac | 187 |
| expr_375 | ExprNode | (unique, 0x10000383, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6671b4 | 188 |
| expr_377 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | store | 0x6671b8 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000038b, 8), (unique, 0x23700, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6671b8 | 190 |
| expr_381 | ExprNode | (unique, 0x1000038b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | store | 0x6671bc | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6671bc | 192 |
| expr_385 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000089b, 4), (const, 0x0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6671bc | 193 |
| expr_387 | ExprNode | (unique, 0x1000089b, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_388 | StmtNode | load | 0x6671c0 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6671c0 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6671c4 | 196 |
| expr_393 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | store | 0x6671c8 | 197 |
| expr_395 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6671c8 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6671cc | 199 |
| expr_399 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x6671cc | 200 |
| expr_401 | ExprNode | None (ram, 0x667200, 1), (unique, 0x31400, 1) | — | — |
| stmt_402 | StmtNode | load | 0x6671d0 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6671d0 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_406 | StmtNode | call | 0x6671d8 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6671e0 | 204 |
| expr_409 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | branch | 0x6671e0 | 205 |
| expr_411 | ExprNode | None (ram, 0x667200, 1), (unique, 0x31300, 1) | — | — |
| stmt_412 | StmtNode | load | 0x6671e4 | 206 |
| expr_413 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003ab, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6671e4 | 207 |
| expr_415 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | store | 0x6671f0 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6671f0 | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_420 | StmtNode | load | 0x6671f4 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003b3, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6671f4 | 211 |
| expr_423 | ExprNode | (unique, 0x100003b3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | load | 0x6671f8 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000077b, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6671f8 | 213 |
| expr_427 | ExprNode | (unique, 0x1000077b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x666fbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x666fbc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x101, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x101, 8) | inferred |
| 2 | 0x666fc0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x666fc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 4 | 0x666fc4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x666fc4 | if ((unique, 0x31300, 1)) goto (ram, 0x667038, 1) |  | (ram, 0x667038, 1), (unique, 0x31300, 1) | inferred |
| 6 | 0x666fc8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x666fc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 8 | 0x666fd0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 9 | 0x666fd0 | if ((unique, 0x2400, 1)) goto (ram, 0x667038, 1) |  | (ram, 0x667038, 1), (unique, 0x2400, 1) | inferred |
| 10 | 0x666fd4 | (register, 0x40a8, 8) = copy((const, 0x27, 8)) | (register, 0x40a8, 8) | (const, 0x27, 8) | inferred |
| 11 | 0x666fd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 12 | 0x666fd8 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 13 | 0x666fd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 14 | 0x666fdc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x666fdc | (unique, 0x10000233, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000233, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 16 | 0x666fdc | (unique, 0x10000723, 8) = (register, 0x40a8, 8) + (const, 0xfffffffffffffff4, 8) | (unique, 0x10000723, 8) | (register, 0x40a8, 8), (const, 0xfffffffffffffff4, 8) | exact |
| 17 | 0x666fdc | (unique, 0xe300, 8) = ptradd((unique, 0x10000233, 8), (unique, 0x10000723, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000233, 8), (unique, 0x10000723, 8), (const, 0x8, 8) | inferred |
| 18 | 0x666fe0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 19 | 0x666fe0 | if ((unique, 0x31500, 1)) goto (ram, 0x667004, 1) |  | (ram, 0x667004, 1), (unique, 0x31500, 1) | inferred |
| 20 | 0x666fe4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x666fe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 22 | 0x666fe8 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x666fe8 | if ((unique, 0x31300, 1)) goto (ram, 0x667014, 1) |  | (ram, 0x667014, 1), (unique, 0x31300, 1) | inferred |
| 24 | 0x666fec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x666fec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x194, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x194, 8) | inferred |
| 26 | 0x666ff0 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 27 | 0x666ff0 | if ((unique, 0x31300, 1)) goto (ram, 0x667024, 1) |  | (ram, 0x667024, 1), (unique, 0x31300, 1) | inferred |
| 28 | 0x666ff4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008b8, 8) | exact |
| 29 | 0x666ff4 | (unique, 0x1000083b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000083b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 30 | 0x666ff4 | (unique, 0xc000, 8) = ptradd((unique, 0x1000083b, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0xc000, 8) | (unique, 0x1000083b, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 31 | 0x666ff4 | (unique, 0x100008b8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008b8, 8) | (unique, 0xc000, 8) | inferred |
| 32 | 0x666ffc | (register, 0x4010, 1) = copy((const, 0x0, 1)) | (register, 0x4010, 1) | (const, 0x0, 1) | inferred |
| 33 | 0x667000 | branch((ram, 0x667020, 1)) |  | (ram, 0x667020, 1) | inferred |
| 34 | 0x667004 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008a8, 8) | exact |
| 35 | 0x667004 | (unique, 0x1000084b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000084b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 36 | 0x667004 | (unique, 0xc000, 8) = ptradd((unique, 0x1000084b, 8), (const, 0xa, 8), (const, 0x2, 8)) | (unique, 0xc000, 8) | (unique, 0x1000084b, 8), (const, 0xa, 8), (const, 0x2, 8) | inferred |
| 37 | 0x667004 | (unique, 0x100008a8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008a8, 8) | (unique, 0xc000, 8) | inferred |
| 38 | 0x667010 | (ram, 0x66842c, 8)((register, 0x4000, 8), (unique, 0x48f00, 4), (const, 0x0, 1)) |  | (ram, 0x66842c, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (c... | inferred |
| 39 | 0x667014 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008b0, 8) | exact |
| 40 | 0x667014 | (unique, 0x1000085b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000085b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x667014 | (unique, 0xc000, 8) = ptradd((unique, 0x1000085b, 8), (const, 0xc, 8), (const, 0x2, 8)) | (unique, 0xc000, 8) | (unique, 0x1000085b, 8), (const, 0xc, 8), (const, 0x2, 8) | inferred |
| 42 | 0x667014 | (unique, 0x100008b0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100008b0, 8) | (unique, 0xc000, 8) | inferred |
| 43 | 0x667018 | (register, 0x4010, 1) = copy((const, 0x1, 1)) | (register, 0x4010, 1) | (const, 0x1, 1) | inferred |
| 44 | 0x667020 | (ram, 0x66842c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 1)) |  | (ram, 0x66842c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 45 | 0x667020 | (register, 0x4008, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4008, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 46 | 0x667020 | (register, 0x4010, 1) = phi((register, 0x4010, 1), (register, 0x4010, 1)) | (register, 0x4010, 1) | (register, 0x4010, 1), (register, 0x4010, 1) | inferred |
| 47 | 0x667024 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x667024 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 49 | 0x667024 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 50 | 0x667028 | (register, 0x4048, 8) = (register, 0x40a8, 8) + (const, 0xffffffffffffffda, 8) | (register, 0x4048, 8) | (register, 0x40a8, 8), (const, 0xffffffffffffffda, 8) | exact |
| 51 | 0x66702c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 52 | 0x667034 | (unique, 0x2400, 1) = int_sless((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 53 | 0x667034 | if ((unique, 0x2400, 1)) goto (ram, 0x666fd8, 1) |  | (ram, 0x666fd8, 1), (unique, 0x2400, 1) | inferred |
| 54 | 0x667038 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x667038 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10c, 8) | inferred |
| 56 | 0x66703c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100008c0, 8) | exact |
| 57 | 0x66703c | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 58 | 0x66703c | (unique, 0x1000026b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x66703c | (unique, 0x100008c0, 8) = cast((unique, 0x1000026b, 8)) | (unique, 0x100008c0, 8) | (unique, 0x1000026b, 8) | inferred |
| 60 | 0x667040 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 61 | 0x667044 | if ((register, 0x108, 1)) goto (ram, 0x66725c, 1) |  | (ram, 0x66725c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x667048 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x667048 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 64 | 0x667050 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000027b, 8) | exact |
| 65 | 0x667050 | (unique, 0x1000027b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000027b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 66 | 0x667054 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 67 | 0x667058 | *((unique, 0x10000283, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000283, 8), (unique, 0x23700, 8) | exact |
| 68 | 0x667058 | (unique, 0x10000283, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 69 | 0x66705c | *((register, 0x4048, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | exact |
| 70 | 0x667060 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x667060 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 72 | 0x667064 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 73 | 0x667068 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 74 | 0x667068 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 75 | 0x66706c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 76 | 0x66706c | if ((unique, 0x31400, 1)) goto (ram, 0x6670a0, 1) |  | (ram, 0x6670a0, 1), (unique, 0x31400, 1) | inferred |
| 77 | 0x667070 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 78 | 0x667070 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 79 | 0x667078 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x667080 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 81 | 0x667080 | if ((unique, 0x31300, 1)) goto (ram, 0x6670a0, 1) |  | (ram, 0x6670a0, 1), (unique, 0x31300, 1) | inferred |
| 82 | 0x667084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002a3, 8) | exact |
| 83 | 0x667084 | (unique, 0x100002a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x667090 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 85 | 0x667090 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 86 | 0x667094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ab, 8) | exact |
| 87 | 0x667094 | (unique, 0x100002ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x667098 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000073b, 8) | exact |
| 89 | 0x667098 | (unique, 0x1000073b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000073b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 90 | 0x66709c | (register, 0x4040, 8)((unique, 0x100008c8, 8)) |  | (register, 0x4040, 8), (unique, 0x100008c8, 8) | inferred |
| 91 | 0x66709c | (unique, 0x100008c8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008c8, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x6670a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6670a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 94 | 0x6670a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002bb, 8) | exact |
| 95 | 0x6670a8 | (unique, 0x100002bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6670ac | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 97 | 0x6670b0 | *((unique, 0x100002c3, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100002c3, 8), (unique, 0x23700, 8) | exact |
| 98 | 0x6670b0 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6670b4 | *((register, 0x4048, 8)) = (const, 0xdd, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xdd, 1) | exact |
| 100 | 0x6670b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x6670b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 102 | 0x6670bc | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 103 | 0x6670c0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 104 | 0x6670c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 105 | 0x6670c4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 106 | 0x6670c4 | if ((unique, 0x31400, 1)) goto (ram, 0x6670f8, 1) |  | (ram, 0x6670f8, 1), (unique, 0x31400, 1) | inferred |
| 107 | 0x6670c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x6670c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 109 | 0x6670d0 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x6670d8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 111 | 0x6670d8 | if ((unique, 0x31300, 1)) goto (ram, 0x6670f8, 1) |  | (ram, 0x6670f8, 1), (unique, 0x31300, 1) | inferred |
| 112 | 0x6670dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002e3, 8) | exact |
| 113 | 0x6670dc | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6670e8 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 115 | 0x6670e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 116 | 0x6670ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002eb, 8) | exact |
| 117 | 0x6670ec | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x6670f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000074b, 8) | exact |
| 119 | 0x6670f0 | (unique, 0x1000074b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000074b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 120 | 0x6670f4 | (register, 0x4040, 8)((unique, 0x100008d0, 8)) |  | (register, 0x4040, 8), (unique, 0x100008d0, 8) | inferred |
| 121 | 0x6670f4 | (unique, 0x100008d0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008d0, 8) | (register, 0x4000, 8) | inferred |
| 122 | 0x6670f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 123 | 0x6670f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 124 | 0x6670fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002fb, 8) | exact |
| 125 | 0x6670fc | (unique, 0x100002fb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x667100 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 127 | 0x667104 | *((unique, 0x10000303, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000303, 8), (unique, 0x23700, 8) | exact |
| 128 | 0x667104 | (unique, 0x10000303, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000303, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 129 | 0x667108 | *((register, 0x4048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | exact |
| 130 | 0x66710c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x66710c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 132 | 0x667110 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 133 | 0x667114 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 134 | 0x667114 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 135 | 0x667118 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 136 | 0x667118 | if ((unique, 0x31400, 1)) goto (ram, 0x66714c, 1) |  | (ram, 0x66714c, 1), (unique, 0x31400, 1) | inferred |
| 137 | 0x66711c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x66711c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 139 | 0x667124 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x66712c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 141 | 0x66712c | if ((unique, 0x31300, 1)) goto (ram, 0x66714c, 1) |  | (ram, 0x66714c, 1), (unique, 0x31300, 1) | inferred |
| 142 | 0x667130 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000323, 8) | exact |
| 143 | 0x667130 | (unique, 0x10000323, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x66713c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 145 | 0x66713c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 146 | 0x667140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000032b, 8) | exact |
| 147 | 0x667140 | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x667144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000075b, 8) | exact |
| 149 | 0x667144 | (unique, 0x1000075b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000075b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 150 | 0x667148 | (register, 0x4040, 8)((unique, 0x100008d8, 8)) |  | (register, 0x4040, 8), (unique, 0x100008d8, 8) | inferred |
| 151 | 0x667148 | (unique, 0x100008d8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008d8, 8) | (register, 0x4000, 8) | inferred |
| 152 | 0x66714c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x66714c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 154 | 0x667154 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 155 | 0x667154 | (unique, 0x1000033b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 156 | 0x667158 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 157 | 0x66715c | *((unique, 0x10000343, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000343, 8), (unique, 0x23700, 8) | exact |
| 158 | 0x66715c | (unique, 0x10000343, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 159 | 0x667160 | *((register, 0x4048, 8)) = (const, 0x4, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4, 1) | exact |
| 160 | 0x667164 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x667164 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 162 | 0x667168 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 163 | 0x66716c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 164 | 0x66716c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 165 | 0x667170 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 166 | 0x667170 | if ((unique, 0x31400, 1)) goto (ram, 0x6671a4, 1) |  | (ram, 0x6671a4, 1), (unique, 0x31400, 1) | inferred |
| 167 | 0x667174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x667174 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 169 | 0x66717c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 170 | 0x667184 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 171 | 0x667184 | if ((unique, 0x31300, 1)) goto (ram, 0x6671a4, 1) |  | (ram, 0x6671a4, 1), (unique, 0x31300, 1) | inferred |
| 172 | 0x667188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000363, 8) | exact |
| 173 | 0x667188 | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x667194 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 175 | 0x667194 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 176 | 0x667198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036b, 8) | exact |
| 177 | 0x667198 | (unique, 0x1000036b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 178 | 0x66719c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000076b, 8) | exact |
| 179 | 0x66719c | (unique, 0x1000076b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000076b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 180 | 0x6671a0 | (register, 0x4040, 8)((unique, 0x100008e0, 8)) |  | (register, 0x4040, 8), (unique, 0x100008e0, 8) | inferred |
| 181 | 0x6671a0 | (unique, 0x100008e0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008e0, 8) | (register, 0x4000, 8) | inferred |
| 182 | 0x6671a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x6671a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 184 | 0x6671a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 185 | 0x6671a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10c, 8) | inferred |
| 186 | 0x6671ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000383, 8) | exact |
| 187 | 0x6671ac | (unique, 0x10000383, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000383, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6671b4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 189 | 0x6671b8 | *((unique, 0x1000038b, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000038b, 8), (unique, 0x23700, 8) | exact |
| 190 | 0x6671b8 | (unique, 0x1000038b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 191 | 0x6671bc | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 192 | 0x6671bc | (unique, 0x74700, 1) = subpiece((unique, 0x1000089b, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000089b, 4), (const, 0x0, 4) | inferred |
| 193 | 0x6671bc | (unique, 0x1000089b, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1000089b, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 194 | 0x6671c0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x6671c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 196 | 0x6671c4 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 197 | 0x6671c8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 198 | 0x6671c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 199 | 0x6671cc | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6671cc | if ((unique, 0x31400, 1)) goto (ram, 0x667200, 1) |  | (ram, 0x667200, 1), (unique, 0x31400, 1) | inferred |
| 201 | 0x6671d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x6671d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 203 | 0x6671d8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 204 | 0x6671e0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 205 | 0x6671e0 | if ((unique, 0x31300, 1)) goto (ram, 0x667200, 1) |  | (ram, 0x667200, 1), (unique, 0x31300, 1) | inferred |
| 206 | 0x6671e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ab, 8) | exact |
| 207 | 0x6671e4 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6671f0 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 209 | 0x6671f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 210 | 0x6671f4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003b3, 8) | exact |
| 211 | 0x6671f4 | (unique, 0x100003b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x6671f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000077b, 8) | exact |
| 213 | 0x6671f8 | (unique, 0x1000077b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000077b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 214 | 0x6671fc | (register, 0x4040, 8)((unique, 0x100008e8, 8)) |  | (register, 0x4040, 8), (unique, 0x100008e8, 8) | inferred |
| 215 | 0x6671fc | (unique, 0x100008e8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008e8, 8) | (register, 0x4000, 8) | inferred |
| 216 | 0x667200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x667200 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 218 | 0x667204 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003c3, 8) | exact |
| 219 | 0x667204 | (unique, 0x100003c3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 220 | 0x667208 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 221 | 0x66720c | *((unique, 0x100003cb, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100003cb, 8), (unique, 0x23700, 8) | exact |
| 222 | 0x66720c | (unique, 0x100003cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x667210 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 224 | 0x667210 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 225 | 0x667214 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 226 | 0x667214 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 227 | 0x667218 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 228 | 0x66721c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 229 | 0x66721c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 230 | 0x667220 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 231 | 0x667220 | if ((unique, 0x31400, 1)) goto (ram, 0x667254, 1) |  | (ram, 0x667254, 1), (unique, 0x31400, 1) | inferred |
| 232 | 0x667224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x667224 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 234 | 0x66722c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x667234 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 236 | 0x667234 | if ((unique, 0x31300, 1)) goto (ram, 0x667254, 1) |  | (ram, 0x667254, 1), (unique, 0x31300, 1) | inferred |
| 237 | 0x667238 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003eb, 8) | exact |
| 238 | 0x667238 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x667244 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 240 | 0x667244 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 241 | 0x667248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003f3, 8) | exact |
| 242 | 0x667248 | (unique, 0x100003f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003f3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x66724c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000078b, 8) | exact |
| 244 | 0x66724c | (unique, 0x1000078b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000078b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 245 | 0x667250 | (register, 0x4040, 8)((unique, 0x100008f0, 8)) |  | (register, 0x4040, 8), (unique, 0x100008f0, 8) | inferred |
| 246 | 0x667250 | (unique, 0x100008f0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100008f0, 8) | (register, 0x4000, 8) | inferred |
| 247 | 0x667254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 248 | 0x667254 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10c, 8) | inferred |
| 249 | 0x667258 | *((unique, 0x100008f8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100008f8, 8), (unique, 0x48f00, 4) | exact |
| 250 | 0x667258 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 251 | 0x667258 | (unique, 0x1000040b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x667258 | (unique, 0x100008f8, 8) = cast((unique, 0x1000040b, 8)) | (unique, 0x100008f8, 8) | (unique, 0x1000040b, 8) | inferred |
| 253 | 0x66725c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 254 | 0x66725c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 255 | 0x667264 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000041b, 8) | exact |
| 256 | 0x667264 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 257 | 0x667268 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 258 | 0x66726c | *((unique, 0x10000423, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000423, 8), (unique, 0x23700, 8) | exact |
| 259 | 0x66726c | (unique, 0x10000423, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 260 | 0x667270 | *((register, 0x4048, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | exact |
| 261 | 0x667274 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x667274 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 263 | 0x667278 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 264 | 0x66727c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 265 | 0x66727c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 266 | 0x667280 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 267 | 0x667280 | if ((unique, 0x31400, 1)) goto (ram, 0x6672b4, 1) |  | (ram, 0x6672b4, 1), (unique, 0x31400, 1) | inferred |
| 268 | 0x667284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x667284 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 270 | 0x66728c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 271 | 0x667294 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 272 | 0x667294 | if ((unique, 0x31300, 1)) goto (ram, 0x6672b4, 1) |  | (ram, 0x6672b4, 1), (unique, 0x31300, 1) | inferred |
| 273 | 0x667298 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000443, 8) | exact |
| 274 | 0x667298 | (unique, 0x10000443, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x6672a4 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 276 | 0x6672a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 277 | 0x6672a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000044b, 8) | exact |
| 278 | 0x6672a8 | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 279 | 0x6672ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000079b, 8) | exact |
| 280 | 0x6672ac | (unique, 0x1000079b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000079b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 281 | 0x6672b0 | (register, 0x4040, 8)((unique, 0x10000900, 8)) |  | (register, 0x4040, 8), (unique, 0x10000900, 8) | inferred |
| 282 | 0x6672b0 | (unique, 0x10000900, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000900, 8) | (register, 0x4000, 8) | inferred |
| 283 | 0x6672b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x6672b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 285 | 0x6672bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000045b, 8) | exact |
| 286 | 0x6672bc | (unique, 0x1000045b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000045b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6672c0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 288 | 0x6672c4 | *((unique, 0x10000463, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000463, 8), (unique, 0x23700, 8) | exact |
| 289 | 0x6672c4 | (unique, 0x10000463, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6672c8 | *((register, 0x4048, 8)) = (const, 0xda, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xda, 1) | exact |
| 291 | 0x6672cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x6672cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 293 | 0x6672d0 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 294 | 0x6672d4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 295 | 0x6672d4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 296 | 0x6672d8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 297 | 0x6672d8 | if ((unique, 0x31400, 1)) goto (ram, 0x66730c, 1) |  | (ram, 0x66730c, 1), (unique, 0x31400, 1) | inferred |
| 298 | 0x6672dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x6672dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 300 | 0x6672e4 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 301 | 0x6672ec | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 302 | 0x6672ec | if ((unique, 0x31300, 1)) goto (ram, 0x66730c, 1) |  | (ram, 0x66730c, 1), (unique, 0x31300, 1) | inferred |
| 303 | 0x6672f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000483, 8) | exact |
| 304 | 0x6672f0 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x6672fc | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 306 | 0x6672fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 307 | 0x667300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000048b, 8) | exact |
| 308 | 0x667300 | (unique, 0x1000048b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000048b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x667304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007ab, 8) | exact |
| 310 | 0x667304 | (unique, 0x100007ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 311 | 0x667308 | (register, 0x4040, 8)((unique, 0x10000908, 8)) |  | (register, 0x4040, 8), (unique, 0x10000908, 8) | inferred |
| 312 | 0x667308 | (unique, 0x10000908, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000908, 8) | (register, 0x4000, 8) | inferred |
| 313 | 0x66730c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x66730c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 315 | 0x667310 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 316 | 0x667310 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 317 | 0x667314 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100004a3, 8) | exact |
| 318 | 0x667314 | (unique, 0x100004a3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004a3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 319 | 0x667318 | (unique, 0x4fd00, 4) = int_mult((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x4fd00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 320 | 0x66731c | (unique, 0x22f00, 4) = (unique, 0x4fd00, 4) + (const, 0x6, 4) | (unique, 0x22f00, 4) | (unique, 0x4fd00, 4), (const, 0x6, 4) | exact |
| 321 | 0x667324 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 322 | 0x667328 | *((unique, 0x100004ab, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100004ab, 8), (unique, 0x23700, 8) | exact |
| 323 | 0x667328 | (unique, 0x100004ab, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 324 | 0x66732c | *((register, 0x4050, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4050, 8), (unique, 0x74700, 1) | exact |
| 325 | 0x66732c | (unique, 0x74700, 1) = subpiece((unique, 0x1000089f, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x1000089f, 4), (const, 0x0, 4) | inferred |
| 326 | 0x66732c | (unique, 0x1000089f, 4) = int_right((unique, 0x10000910, 4), (const, 0x8, 4)) | (unique, 0x1000089f, 4) | (unique, 0x10000910, 4), (const, 0x8, 4) | inferred |
| 327 | 0x66732c | (unique, 0x10000910, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000910, 4) | (unique, 0x22f00, 4) | inferred |
| 328 | 0x667330 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x667330 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 330 | 0x667334 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 331 | 0x667338 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 332 | 0x667338 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 333 | 0x66733c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 334 | 0x66733c | if ((unique, 0x31400, 1)) goto (ram, 0x667370, 1) |  | (ram, 0x667370, 1), (unique, 0x31400, 1) | inferred |
| 335 | 0x667340 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x667340 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 337 | 0x667348 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 338 | 0x667350 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 339 | 0x667350 | if ((unique, 0x31300, 1)) goto (ram, 0x667370, 1) |  | (ram, 0x667370, 1), (unique, 0x31300, 1) | inferred |
| 340 | 0x667354 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004cb, 8) | exact |
| 341 | 0x667354 | (unique, 0x100004cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 342 | 0x667360 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 343 | 0x667360 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 344 | 0x667364 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004d3, 8) | exact |
| 345 | 0x667364 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x667368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007bb, 8) | exact |
| 347 | 0x667368 | (unique, 0x100007bb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007bb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 348 | 0x66736c | (register, 0x4040, 8)((unique, 0x10000914, 8)) |  | (register, 0x4040, 8), (unique, 0x10000914, 8) | inferred |
| 349 | 0x66736c | (unique, 0x10000914, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000914, 8) | (register, 0x4000, 8) | inferred |
| 350 | 0x667370 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x667370 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 352 | 0x667374 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004e3, 8) | exact |
| 353 | 0x667374 | (unique, 0x100004e3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 354 | 0x667378 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 355 | 0x66737c | *((unique, 0x100004eb, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100004eb, 8), (unique, 0x23700, 8) | exact |
| 356 | 0x66737c | (unique, 0x100004eb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004eb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 357 | 0x667380 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 358 | 0x667380 | (unique, 0x74700, 1) = subpiece((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 359 | 0x667384 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 360 | 0x667384 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 361 | 0x667388 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 362 | 0x66738c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 363 | 0x66738c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 364 | 0x667390 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 365 | 0x667390 | if ((unique, 0x31400, 1)) goto (ram, 0x6673c4, 1) |  | (ram, 0x6673c4, 1), (unique, 0x31400, 1) | inferred |
| 366 | 0x667394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 367 | 0x667394 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 368 | 0x66739c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 369 | 0x6673a4 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 370 | 0x6673a4 | if ((unique, 0x31300, 1)) goto (ram, 0x6673c4, 1) |  | (ram, 0x6673c4, 1), (unique, 0x31300, 1) | inferred |
| 371 | 0x6673a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 372 | 0x6673a8 | (unique, 0x1000050b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 373 | 0x6673b4 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 374 | 0x6673b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 375 | 0x6673b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000513, 8) | exact |
| 376 | 0x6673b8 | (unique, 0x10000513, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 377 | 0x6673bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007cb, 8) | exact |
| 378 | 0x6673bc | (unique, 0x100007cb, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007cb, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 379 | 0x6673c0 | (register, 0x4040, 8)((unique, 0x1000091c, 8)) |  | (register, 0x4040, 8), (unique, 0x1000091c, 8) | inferred |
| 380 | 0x6673c0 | (unique, 0x1000091c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000091c, 8) | (register, 0x4000, 8) | inferred |
| 381 | 0x6673c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x6673c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 383 | 0x6673c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x6673c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 385 | 0x6673cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000052b, 8) | exact |
| 386 | 0x6673cc | (unique, 0x1000052b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 387 | 0x6673d0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 388 | 0x6673d4 | *((unique, 0x10000533, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000533, 8), (unique, 0x23700, 8) | exact |
| 389 | 0x6673d4 | (unique, 0x10000533, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000533, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 390 | 0x6673d8 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 391 | 0x6673d8 | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 392 | 0x6673dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 393 | 0x6673dc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 394 | 0x6673e0 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 395 | 0x6673e4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 396 | 0x6673e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 397 | 0x6673e8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 398 | 0x6673e8 | if ((unique, 0x31400, 1)) goto (ram, 0x66741c, 1) |  | (ram, 0x66741c, 1), (unique, 0x31400, 1) | inferred |
| 399 | 0x6673ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 400 | 0x6673ec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 401 | 0x6673f4 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 402 | 0x6673fc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 403 | 0x6673fc | if ((unique, 0x31300, 1)) goto (ram, 0x66741c, 1) |  | (ram, 0x66741c, 1), (unique, 0x31300, 1) | inferred |
| 404 | 0x667400 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000553, 8) | exact |
| 405 | 0x667400 | (unique, 0x10000553, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 406 | 0x66740c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 407 | 0x66740c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 408 | 0x667410 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000055b, 8) | exact |
| 409 | 0x667410 | (unique, 0x1000055b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000055b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 410 | 0x667414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007db, 8) | exact |
| 411 | 0x667414 | (unique, 0x100007db, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007db, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 412 | 0x667418 | (register, 0x4040, 8)((unique, 0x10000924, 8)) |  | (register, 0x4040, 8), (unique, 0x10000924, 8) | inferred |
| 413 | 0x667418 | (unique, 0x10000924, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000924, 8) | (register, 0x4000, 8) | inferred |
| 414 | 0x66741c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 415 | 0x66741c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x134, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x134, 8) | inferred |
| 416 | 0x667424 | (unique, 0x2b00, 1) = int_sless((const, 0x0, 4), (unique, 0x48f00, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (unique, 0x48f00, 4) | inferred |
| 417 | 0x667424 | if ((unique, 0x2b00, 1)) goto (ram, 0x667524, 1) |  | (ram, 0x667524, 1), (unique, 0x2b00, 1) | inferred |
| 418 | 0x667428 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 419 | 0x667430 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 420 | 0x667430 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 421 | 0x667430 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 422 | 0x667438 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 423 | 0x667438 | (unique, 0x10000583, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x10000583, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 424 | 0x667438 | (unique, 0xc200, 8) = ptradd((unique, 0x10000583, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000583, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 425 | 0x66743c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000593, 8) | exact |
| 426 | 0x66743c | (unique, 0x10000593, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 427 | 0x667440 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000086b, 8) | exact |
| 428 | 0x667440 | (unique, 0x1000086b, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x1000086b, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 429 | 0x667444 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 430 | 0x667448 | *((unique, 0x1000059b, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000059b, 8), (unique, 0x23700, 8) | exact |
| 431 | 0x667448 | (unique, 0x1000059b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 432 | 0x66744c | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 433 | 0x66744c | (unique, 0x74700, 1) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 434 | 0x667450 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x667450 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 436 | 0x667454 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 437 | 0x667458 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 438 | 0x667458 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 439 | 0x66745c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 440 | 0x66745c | if ((unique, 0x31400, 1)) goto (ram, 0x66748c, 1) |  | (ram, 0x66748c, 1), (unique, 0x31400, 1) | inferred |
| 441 | 0x667460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x667460 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 443 | 0x667468 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 444 | 0x667470 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 445 | 0x667470 | if ((unique, 0x31300, 1)) goto (ram, 0x66748c, 1) |  | (ram, 0x66748c, 1), (unique, 0x31300, 1) | inferred |
| 446 | 0x667474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005bb, 8) | exact |
| 447 | 0x667474 | (unique, 0x100005bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x66747c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 449 | 0x66747c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 450 | 0x667480 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005c3, 8) | exact |
| 451 | 0x667480 | (unique, 0x100005c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 452 | 0x667484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007f3, 8) | exact |
| 453 | 0x667484 | (unique, 0x100007f3, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007f3, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 454 | 0x667488 | (register, 0x4040, 8)((unique, 0x1000092c, 8)) |  | (register, 0x4040, 8), (unique, 0x1000092c, 8) | inferred |
| 455 | 0x667488 | (unique, 0x1000092c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000092c, 8) | (register, 0x4000, 8) | inferred |
| 456 | 0x66748c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 457 | 0x66748c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x124, 8) | inferred |
| 458 | 0x667490 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 459 | 0x667490 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 460 | 0x667490 | (unique, 0x47c00, 1) = subpiece((unique, 0x47c00, 4), (const, 0x0, 4)) | (unique, 0x47c00, 1) | (unique, 0x47c00, 4), (const, 0x0, 4) | inferred |
| 461 | 0x667490 | (unique, 0x48000, 1) = subpiece((unique, 0x48000, 4), (const, 0x0, 4)) | (unique, 0x48000, 1) | (unique, 0x48000, 4), (const, 0x0, 4) | inferred |
| 462 | 0x667490 | (unique, 0xef00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x14, 8)) | (unique, 0xef00, 8) | (register, 0x40b0, 8), (const, 0x14, 8) | inferred |
| 463 | 0x667490 | (unique, 0x47f00, 8) = ptrsub((register, 0x40b0, 8), (const, 0x18, 8)) | (unique, 0x47f00, 8) | (register, 0x40b0, 8), (const, 0x18, 8) | inferred |
| 464 | 0x667494 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 465 | 0x667494 | if ((unique, 0x31500, 1)) goto (ram, 0x6674c0, 1) |  | (ram, 0x6674c0, 1), (unique, 0x31500, 1) | inferred |
| 466 | 0x667494 | (unique, 0x100008a3, 1) = copy((unique, 0x47c00, 1)) | (unique, 0x100008a3, 1) | (unique, 0x47c00, 1) | inferred |
| 467 | 0x667498 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 468 | 0x667498 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18c, 8) | inferred |
| 469 | 0x66749c | (unique, 0x31500, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 470 | 0x66749c | if ((unique, 0x31500, 1)) goto (ram, 0x6674a8, 1) |  | (ram, 0x6674a8, 1), (unique, 0x31500, 1) | inferred |
| 471 | 0x6674a0 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 472 | 0x6674a4 | branch((ram, 0x6674c0, 1)) |  | (ram, 0x6674c0, 1) | inferred |
| 473 | 0x6674a4 | (unique, 0x100008a4, 1) = copy((register, 0x4040, 1)) | (unique, 0x100008a4, 1) | (register, 0x4040, 1) | inferred |
| 474 | 0x6674a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 475 | 0x6674a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x194, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x194, 8) | inferred |
| 476 | 0x6674ac | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 477 | 0x6674ac | if ((unique, 0x31500, 1)) goto (ram, 0x6674c0, 1) |  | (ram, 0x6674c0, 1), (unique, 0x31500, 1) | inferred |
| 478 | 0x6674ac | (unique, 0x10000207, 1) = copy((const, 0x0, 1)) | (unique, 0x10000207, 1) | (const, 0x0, 1) | inferred |
| 479 | 0x6674b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 480 | 0x6674b0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x101, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x101, 8) | inferred |
| 481 | 0x6674b4 | (register, 0x4048, 1) = copy((const, 0x0, 1)) | (register, 0x4048, 1) | (const, 0x0, 1) | inferred |
| 482 | 0x6674b8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 483 | 0x6674bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 484 | 0x6674bc | (unique, 0x3b200, 1) = copy((const, 0x0, 1)) | (unique, 0x3b200, 1) | (const, 0x0, 1) | inferred |
| 485 | 0x6674bc | (unique, 0x100008a6, 1) = copy((unique, 0x3b200, 1)) | (unique, 0x100008a6, 1) | (unique, 0x3b200, 1) | inferred |
| 486 | 0x6674bc | (unique, 0x100008a7, 1) = copy((unique, 0x47c00, 1)) | (unique, 0x100008a7, 1) | (unique, 0x47c00, 1) | inferred |
| 487 | 0x6674c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 488 | 0x6674c0 | (register, 0x4040, 1) = phi((unique, 0x100008a3, 1), (unique, 0x100008a4, 1), (unique, 0x100008a3, 1), (unique, 0x100008a6, 1), (unique, 0x100008a7, 1)) | (register, 0x4040, 1) | (unique, 0x100008a3, 1), (unique, 0x100008a4, 1), (unique, 0x100008... | inferred |
| 489 | 0x6674c0 | (register, 0x4048, 1) = phi((unique, 0x48000, 1), (unique, 0x48000, 1), (unique, 0x10000207, 1), (register, 0x4048, 1), (register, 0x4048, 1)) | (register, 0x4048, 1) | (unique, 0x48000, 1), (unique, 0x48000, 1), (unique, 0x10000207, 1)... | inferred |
| 490 | 0x6674c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 491 | 0x6674c4 | (unique, 0x100001db, 1) = int_mult((register, 0x4040, 1), (const, 0x10, 1)) | (unique, 0x100001db, 1) | (register, 0x4040, 1), (const, 0x10, 1) | inferred |
| 492 | 0x6674c4 | (unique, 0x74700, 1) = (register, 0x4048, 1) + (unique, 0x100001db, 1) | (unique, 0x74700, 1) | (register, 0x4048, 1), (unique, 0x100001db, 1) | exact |
| 493 | 0x6674c8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000603, 8) | exact |
| 494 | 0x6674c8 | (unique, 0x10000603, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 495 | 0x6674cc | (unique, 0x23700, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 496 | 0x6674d0 | *((unique, 0x1000060b, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x1000060b, 8), (unique, 0x23700, 8) | exact |
| 497 | 0x6674d0 | (unique, 0x1000060b, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 498 | 0x6674d4 | *((register, 0x4058, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4058, 8), (unique, 0x74700, 1) | exact |
| 499 | 0x6674d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 71 | **Edges:** 114

```mermaid
flowchart TD
    BB0["Block 0\n0x666fa8\n0x666fc4"]
    BB1["Block 1\n0x666fc8\n0x666fd0"]
    BB2["Block 2\n0x666fd4\n0x666fd4"]
    BB3["Block 3\n0x666fd8\n0x666fe0"]
    BB4["Block 4\n0x667004\n0x667010"]
    BB5["Block 5\n0x666fe4\n0x666fe8"]
    BB6["Block 6\n0x667014\n0x66701c"]
    BB7["Block 7\n0x666fec\n0x666ff0"]
    BB8["Block 8\n0x666ff4\n0x667000"]
    BB9["Block 9\n0x667020\n0x667020"]
    BB10["Block 10\n0x667024\n0x667034"]
    BB11["Block 11\n0x667038\n0x667044"]
    BB12["Block 12\n0x667048\n0x66706c"]
    BB13["Block 13\n0x667070\n0x667080"]
    BB14["Block 14\n0x667084\n0x66709c"]
    BB15["Block 15\n0x6670a0\n0x6670c4"]
    BB16["Block 16\n0x6670c8\n0x6670d8"]
    BB17["Block 17\n0x6670dc\n0x6670f4"]
    BB18["Block 18\n0x6670f8\n0x667118"]
    BB19["Block 19\n0x66711c\n0x66712c"]
    BB20["Block 20\n0x667130\n0x667148"]
    BB21["Block 21\n0x66714c\n0x667170"]
    BB22["Block 22\n0x667174\n0x667184"]
    BB23["Block 23\n0x667188\n0x6671a0"]
    BB24["Block 24\n0x6671a4\n0x6671cc"]
    BB25["Block 25\n0x6671d0\n0x6671e0"]
    BB26["Block 26\n0x6671e4\n0x6671fc"]
    BB27["Block 27\n0x667200\n0x667220"]
    BB28["Block 28\n0x667224\n0x667234"]
    BB29["Block 29\n0x667238\n0x667250"]
    BB30["Block 30\n0x667254\n0x667258"]
    BB31["Block 31\n0x66725c\n0x667280"]
    BB32["Block 32\n0x667284\n0x667294"]
    BB33["Block 33\n0x667298\n0x6672b0"]
    BB34["Block 34\n0x6672b4\n0x6672d8"]
    BB35["Block 35\n0x6672dc\n0x6672ec"]
    BB36["Block 36\n0x6672f0\n0x667308"]
    BB37["Block 37\n0x66730c\n0x66733c"]
    BB38["Block 38\n0x667340\n0x667350"]
    BB39["Block 39\n0x667354\n0x66736c"]
    BB40["Block 40\n0x667370\n0x667390"]
    BB41["Block 41\n0x667394\n0x6673a4"]
    BB42["Block 42\n0x6673a8\n0x6673c0"]
    BB43["Block 43\n0x6673c4\n0x6673e8"]
    BB44["Block 44\n0x6673ec\n0x6673fc"]
    BB45["Block 45\n0x667400\n0x667418"]
    BB46["Block 46\n0x66741c\n0x667424"]
    BB47["Block 47\n0x667428\n0x66742c"]
    BB48["Block 48\n0x667430\n0x66745c"]
    BB49["Block 49\n0x667460\n0x667470"]
    BB50["Block 50\n0x667474\n0x667488"]
    BB51["Block 51\n0x66748c\n0x667494"]
    BB52["Block 52\n0x667498\n0x66749c"]
    BB53["Block 53\n0x6674a8\n0x6674ac"]
    BB54["Block 54\n0x6674b0\n0x6674bc"]
    BB55["Block 55\n0x6674bc\n0x6674bc"]
    BB56["Block 56\n0x6674a0\n0x6674a4"]
    BB57["Block 57\n0x6674c0\n0x6674e4"]
    BB58["Block 58\n0x6674e8\n0x6674f8"]
    BB59["Block 59\n0x6674fc\n0x667510"]
    BB60["Block 60\n0x667514\n0x667520"]
    BB61["Block 61\n0x667524\n0x667548"]
    BB62["Block 62\n0x66754c\n0x66755c"]
    BB63["Block 63\n0x667560\n0x667578"]
    BB64["Block 64\n0x66757c\n0x6675a0"]
    BB65["Block 65\n0x6675a4\n0x6675b4"]
    BB66["Block 66\n0x6675b8\n0x6675d0"]
    BB67["Block 67\n0x6675d4\n0x667600"]
    BB68["Block 68\n0x667604\n0x667614"]
    BB69["Block 69\n0x667628\n0x66764c"]
    BB70["Block 70\n0x667618\n0x667624"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB3
    BB11 -->|"branch false"| BB31
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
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
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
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
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB61
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB51
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB57
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB56
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB48
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x666fa8 | 0x666fc4 | 0 | 2 |
| 1 | 0x666fc8 | 0x666fd0 | 1 | 2 |
| 2 | 0x666fd4 | 0x666fd4 | 1 | 1 |
| 3 | 0x666fd8 | 0x666fe0 | 2 | 2 |
| 4 | 0x667004 | 0x667010 | 1 | 1 |
| 5 | 0x666fe4 | 0x666fe8 | 1 | 2 |
| 6 | 0x667014 | 0x66701c | 2 | 1 |
| 7 | 0x666fec | 0x666ff0 | 1 | 2 |
| 8 | 0x666ff4 | 0x667000 | 1 | 1 |
| 9 | 0x667020 | 0x667020 | 2 | 1 |
| 10 | 0x667024 | 0x667034 | 2 | 2 |
| 11 | 0x667038 | 0x667044 | 3 | 2 |
| 12 | 0x667048 | 0x66706c | 1 | 2 |
| 13 | 0x667070 | 0x667080 | 1 | 2 |
| 14 | 0x667084 | 0x66709c | 1 | 1 |
| 15 | 0x6670a0 | 0x6670c4 | 3 | 2 |
| 16 | 0x6670c8 | 0x6670d8 | 1 | 2 |
| 17 | 0x6670dc | 0x6670f4 | 1 | 1 |
| 18 | 0x6670f8 | 0x667118 | 3 | 2 |
| 19 | 0x66711c | 0x66712c | 1 | 2 |
| 20 | 0x667130 | 0x667148 | 1 | 1 |
| 21 | 0x66714c | 0x667170 | 3 | 2 |
| 22 | 0x667174 | 0x667184 | 1 | 2 |
| 23 | 0x667188 | 0x6671a0 | 1 | 1 |
| 24 | 0x6671a4 | 0x6671cc | 3 | 2 |
| 25 | 0x6671d0 | 0x6671e0 | 1 | 2 |
| 26 | 0x6671e4 | 0x6671fc | 1 | 1 |
| 27 | 0x667200 | 0x667220 | 3 | 2 |
| 28 | 0x667224 | 0x667234 | 1 | 2 |
| 29 | 0x667238 | 0x667250 | 1 | 1 |
| 30 | 0x667254 | 0x667258 | 3 | 1 |
| 31 | 0x66725c | 0x667280 | 2 | 2 |
| 32 | 0x667284 | 0x667294 | 1 | 2 |
| 33 | 0x667298 | 0x6672b0 | 1 | 1 |
| 34 | 0x6672b4 | 0x6672d8 | 3 | 2 |
| 35 | 0x6672dc | 0x6672ec | 1 | 2 |
| 36 | 0x6672f0 | 0x667308 | 1 | 1 |
| 37 | 0x66730c | 0x66733c | 3 | 2 |
| 38 | 0x667340 | 0x667350 | 1 | 2 |
| 39 | 0x667354 | 0x66736c | 1 | 1 |
| 40 | 0x667370 | 0x667390 | 3 | 2 |
| 41 | 0x667394 | 0x6673a4 | 1 | 2 |
| 42 | 0x6673a8 | 0x6673c0 | 1 | 1 |
| 43 | 0x6673c4 | 0x6673e8 | 3 | 2 |
| 44 | 0x6673ec | 0x6673fc | 1 | 2 |
| 45 | 0x667400 | 0x667418 | 1 | 1 |
| 46 | 0x66741c | 0x667424 | 3 | 2 |
| 47 | 0x667428 | 0x66742c | 1 | 1 |
| 48 | 0x667430 | 0x66745c | 2 | 2 |
| 49 | 0x667460 | 0x667470 | 1 | 2 |
| 50 | 0x667474 | 0x667488 | 1 | 1 |
| 51 | 0x66748c | 0x667494 | 3 | 2 |
| 52 | 0x667498 | 0x66749c | 1 | 2 |
| 53 | 0x6674a8 | 0x6674ac | 1 | 2 |
| 54 | 0x6674b0 | 0x6674bc | 1 | 2 |
| 55 | 0x6674bc | 0x6674bc | 1 | 1 |
| 56 | 0x6674a0 | 0x6674a4 | 1 | 1 |
| 57 | 0x6674c0 | 0x6674e4 | 5 | 2 |
| 58 | 0x6674e8 | 0x6674f8 | 1 | 2 |
| 59 | 0x6674fc | 0x667510 | 1 | 1 |
| 60 | 0x667514 | 0x667520 | 3 | 2 |
| 61 | 0x667524 | 0x667548 | 2 | 2 |
| 62 | 0x66754c | 0x66755c | 1 | 2 |
| 63 | 0x667560 | 0x667578 | 1 | 1 |
| 64 | 0x66757c | 0x6675a0 | 3 | 2 |
| 65 | 0x6675a4 | 0x6675b4 | 1 | 2 |
| 66 | 0x6675b8 | 0x6675d0 | 1 | 1 |
| 67 | 0x6675d4 | 0x667600 | 3 | 2 |
| 68 | 0x667604 | 0x667614 | 1 | 2 |
| 69 | 0x667628 | 0x66764c | 1 | 0 |
| 70 | 0x667618 | 0x667624 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 70 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x666fa8\n0x666fc7"]
    BB1["Block 1\n0x666fc8\n0x666fd3"]
    BB2["Block 2\n0x666fd4\n0x666fd7"]
    BB3["Block 3\n0x666fd8\n0x666fe3"]
    BB4["Block 4\n0x666fe4\n0x666feb"]
    BB5["Block 5\n0x666fec\n0x666ff3"]
    BB6["Block 6\n0x666ff4\n0x667003"]
    BB7["Block 7\n0x667004\n0x667013"]
    BB8["Block 8\n0x667014\n0x66701f"]
    BB9["Block 9\n0x667020\n0x667023"]
    BB10["Block 10\n0x667024\n0x667037"]
    BB11["Block 11\n0x667038\n0x667047"]
    BB12["Block 12\n0x667048\n0x66706f"]
    BB13["Block 13\n0x667070\n0x667083"]
    BB14["Block 14\n0x667084\n0x66709f"]
    BB15["Block 15\n0x6670a0\n0x6670c7"]
    BB16["Block 16\n0x6670c8\n0x6670db"]
    BB17["Block 17\n0x6670dc\n0x6670f7"]
    BB18["Block 18\n0x6670f8\n0x66711b"]
    BB19["Block 19\n0x66711c\n0x66712f"]
    BB20["Block 20\n0x667130\n0x66714b"]
    BB21["Block 21\n0x66714c\n0x667173"]
    BB22["Block 22\n0x667174\n0x667187"]
    BB23["Block 23\n0x667188\n0x6671a3"]
    BB24["Block 24\n0x6671a4\n0x6671cf"]
    BB25["Block 25\n0x6671d0\n0x6671e3"]
    BB26["Block 26\n0x6671e4\n0x6671ff"]
    BB27["Block 27\n0x667200\n0x667223"]
    BB28["Block 28\n0x667224\n0x667237"]
    BB29["Block 29\n0x667238\n0x667253"]
    BB30["Block 30\n0x667254\n0x66725b"]
    BB31["Block 31\n0x66725c\n0x667283"]
    BB32["Block 32\n0x667284\n0x667297"]
    BB33["Block 33\n0x667298\n0x6672b3"]
    BB34["Block 34\n0x6672b4\n0x6672db"]
    BB35["Block 35\n0x6672dc\n0x6672ef"]
    BB36["Block 36\n0x6672f0\n0x66730b"]
    BB37["Block 37\n0x66730c\n0x66733f"]
    BB38["Block 38\n0x667340\n0x667353"]
    BB39["Block 39\n0x667354\n0x66736f"]
    BB40["Block 40\n0x667370\n0x667393"]
    BB41["Block 41\n0x667394\n0x6673a7"]
    BB42["Block 42\n0x6673a8\n0x6673c3"]
    BB43["Block 43\n0x6673c4\n0x6673eb"]
    BB44["Block 44\n0x6673ec\n0x6673ff"]
    BB45["Block 45\n0x667400\n0x66741b"]
    BB46["Block 46\n0x66741c\n0x667427"]
    BB47["Block 47\n0x667428\n0x66742f"]
    BB48["Block 48\n0x667430\n0x66745f"]
    BB49["Block 49\n0x667460\n0x667473"]
    BB50["Block 50\n0x667474\n0x66748b"]
    BB51["Block 51\n0x66748c\n0x667497"]
    BB52["Block 52\n0x667498\n0x66749f"]
    BB53["Block 53\n0x6674a0\n0x6674a7"]
    BB54["Block 54\n0x6674a8\n0x6674af"]
    BB55["Block 55\n0x6674b0\n0x6674bf"]
    BB56["Block 56\n0x6674c0\n0x6674e7"]
    BB57["Block 57\n0x6674e8\n0x6674fb"]
    BB58["Block 58\n0x6674fc\n0x667513"]
    BB59["Block 59\n0x667514\n0x667523"]
    BB60["Block 60\n0x667524\n0x66754b"]
    BB61["Block 61\n0x66754c\n0x66755f"]
    BB62["Block 62\n0x667560\n0x66757b"]
    BB63["Block 63\n0x66757c\n0x6675a3"]
    BB64["Block 64\n0x6675a4\n0x6675b7"]
    BB65["Block 65\n0x6675b8\n0x6675d3"]
    BB66["Block 66\n0x6675d4\n0x667603"]
    BB67["Block 67\n0x667604\n0x667617"]
    BB68["Block 68\n0x667618\n0x667627"]
    BB69["Block 69\n0x667628\n0x66764f"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB3
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB31
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB60
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB56
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB56
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB48
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB63
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x666fa8 | 0x666fc7 | 8 |
| 1 | 0x666fc8 | 0x666fd3 | 3 |
| 2 | 0x666fd4 | 0x666fd7 | 1 |
| 3 | 0x666fd8 | 0x666fe3 | 3 |
| 4 | 0x666fe4 | 0x666feb | 2 |
| 5 | 0x666fec | 0x666ff3 | 2 |
| 6 | 0x666ff4 | 0x667003 | 4 |
| 7 | 0x667004 | 0x667013 | 4 |
| 8 | 0x667014 | 0x66701f | 3 |
| 9 | 0x667020 | 0x667023 | 1 |
| 10 | 0x667024 | 0x667037 | 5 |
| 11 | 0x667038 | 0x667047 | 4 |
| 12 | 0x667048 | 0x66706f | 10 |
| 13 | 0x667070 | 0x667083 | 5 |
| 14 | 0x667084 | 0x66709f | 7 |
| 15 | 0x6670a0 | 0x6670c7 | 10 |
| 16 | 0x6670c8 | 0x6670db | 5 |
| 17 | 0x6670dc | 0x6670f7 | 7 |
| 18 | 0x6670f8 | 0x66711b | 9 |
| 19 | 0x66711c | 0x66712f | 5 |
| 20 | 0x667130 | 0x66714b | 7 |
| 21 | 0x66714c | 0x667173 | 10 |
| 22 | 0x667174 | 0x667187 | 5 |
| 23 | 0x667188 | 0x6671a3 | 7 |
| 24 | 0x6671a4 | 0x6671cf | 11 |
| 25 | 0x6671d0 | 0x6671e3 | 5 |
| 26 | 0x6671e4 | 0x6671ff | 7 |
| 27 | 0x667200 | 0x667223 | 9 |
| 28 | 0x667224 | 0x667237 | 5 |
| 29 | 0x667238 | 0x667253 | 7 |
| 30 | 0x667254 | 0x66725b | 2 |
| 31 | 0x66725c | 0x667283 | 10 |
| 32 | 0x667284 | 0x667297 | 5 |
| 33 | 0x667298 | 0x6672b3 | 7 |
| 34 | 0x6672b4 | 0x6672db | 10 |
| 35 | 0x6672dc | 0x6672ef | 5 |
| 36 | 0x6672f0 | 0x66730b | 7 |
| 37 | 0x66730c | 0x66733f | 13 |
| 38 | 0x667340 | 0x667353 | 5 |
| 39 | 0x667354 | 0x66736f | 7 |
| 40 | 0x667370 | 0x667393 | 9 |
| 41 | 0x667394 | 0x6673a7 | 5 |
| 42 | 0x6673a8 | 0x6673c3 | 7 |
| 43 | 0x6673c4 | 0x6673eb | 10 |
| 44 | 0x6673ec | 0x6673ff | 5 |
| 45 | 0x667400 | 0x66741b | 7 |
| 46 | 0x66741c | 0x667427 | 3 |
| 47 | 0x667428 | 0x66742f | 2 |
| 48 | 0x667430 | 0x66745f | 12 |
| 49 | 0x667460 | 0x667473 | 5 |
| 50 | 0x667474 | 0x66748b | 6 |
| 51 | 0x66748c | 0x667497 | 3 |
| 52 | 0x667498 | 0x66749f | 2 |
| 53 | 0x6674a0 | 0x6674a7 | 2 |
| 54 | 0x6674a8 | 0x6674af | 2 |
| 55 | 0x6674b0 | 0x6674bf | 4 |
| 56 | 0x6674c0 | 0x6674e7 | 10 |
| 57 | 0x6674e8 | 0x6674fb | 5 |
| 58 | 0x6674fc | 0x667513 | 6 |
| 59 | 0x667514 | 0x667523 | 4 |
| 60 | 0x667524 | 0x66754b | 10 |
| 61 | 0x66754c | 0x66755f | 5 |
| 62 | 0x667560 | 0x66757b | 7 |
| 63 | 0x66757c | 0x6675a3 | 10 |
| 64 | 0x6675a4 | 0x6675b7 | 5 |
| 65 | 0x6675b8 | 0x6675d3 | 7 |
| 66 | 0x6675d4 | 0x667603 | 12 |
| 67 | 0x667604 | 0x667617 | 5 |
| 68 | 0x667618 | 0x667627 | 4 |
| 69 | 0x667628 | 0x66764f | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 5 | 7 |
| 7 | 8 |
| 3 | 9 |
| 3 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 25 | 26 |
| 24 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 11 | 31 |
| 31 | 32 |
| 32 | 33 |
| 31 | 34 |
| 34 | 35 |
| 35 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 52 | 56 |
| 51 | 57 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 46 | 61 |
| 61 | 62 |
| 62 | 63 |
| 61 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66842c, 8) |
| call_arg | callee: (ram, 0x66842c, 8) |
| global_write | addr: (unique, 0x10000283, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100002c3, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000303, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000343, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x1000038b, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |

## Call Graph

```mermaid
flowchart LR
    write_scan_header["write_scan_header"]
    emit_dht_callee["emit_dht"]
    write_scan_header -->|"call"| emit_dht_callee
    emit_dht_callee["emit_dht"]
    write_scan_header -->|"call"| emit_dht_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
    None_callee[""]
    write_scan_header --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `emit_dht` | `—` | `0x66842c` | `0x667010` | No | No |  |
| `emit_dht` | `—` | `0x66842c` | `0x667020` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667078` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66709c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6670d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6670f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667124` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667148` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66717c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6671a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6671d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6671fc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66722c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667250` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66728c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6672b0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6672e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667308` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667348` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66736c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66739c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6673c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6673f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667418` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667468` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667488` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6674f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667510` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667554` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x667578` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6675ac` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6675d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66760c` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x66764c` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b8d0` | — | — | INDIRECTION | No | Yes |
| `0x8dd3e8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | write_scan_header | — | WRITE | Yes | Yes |
