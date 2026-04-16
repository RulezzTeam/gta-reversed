# Function: `write_file_header`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6661b4` |
| **Signature** | `void write_file_header(j_compress_ptr cinfo)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 813 |
| **Body Range** | `0x6661b4` .. `0x666e67` |

## Function Metadata

**Comment:**

JCMARKER.C:469
DWARF DIE: c596a3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6661b4
 * Signature: void write_file_header(j_compress_ptr cinfo)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: typedef JOCTET uchar | typedef JOCTET uchar
 * TYPE: jpeg_marker_writer * | jpeg_marker_writer
 * TYPE: typedef UINT16 word | typedef UINT16 word
 * TYPE: typedef j_compress_ptr jpeg_compress_struct * | typedef j_compress_ptr jpeg_compress_struct
 * TYPE: typedef boolean uchar | typedef boolean uchar
 * TYPE: jpeg_destination_mgr * | jpeg_destination_mgr
 * TYPE: JOCTET * | JOCTET
 */

/* JCMARKER.C:469
   DWARF DIE: c596a3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void write_file_header(j_compress_ptr cinfo)

{
  UINT16 UVar1;
  boolean bVar2;
  jpeg_destination_mgr *pjVar3;
  JOCTET *pJVar4;
  size_t sVar5;
  JOCTET JVar6;
  jpeg_marker_writer *pjVar7;
  
                    /* Unresolved local var: my_marker_ptr marker@[???] */
                    /* Begin: inline void emit_marker(j_compress_ptr cinfo, JPEG_MARKER mark)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pjVar7 = cinfo->marker;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = 0xff;
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = 0xd8;
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  *(undefined4 *)&pjVar7[1].write_file_header = 0;
  if (cinfo->write_JFIF_header == '\0') {
LAB_00666888:
    bVar2 = cinfo->write_Adobe_marker;
  }
  else {
                    /* Begin: inline void emit_jfif_app0(j_compress_ptr cinfo)
                       Begin: inline void emit_marker(j_compress_ptr cinfo, JPEG_MARKER mark)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = 0xff;
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = 0xe0;
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = '\0';
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = '\x10';
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = 'J';
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = 'F';
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = 'I';
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = 'F';
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = '\0';
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    JVar6 = cinfo->JFIF_major_version;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = JVar6;
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    JVar6 = cinfo->JFIF_minor_version;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = JVar6;
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    JVar6 = cinfo->density_unit;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = JVar6;
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    UVar1 = cinfo->X_density;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = (JOCTET)(UVar1 >> 8);
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = (JOCTET)UVar1;
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    UVar1 = cinfo->Y_density;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = (JOCTET)(UVar1 >> 8);
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = (JOCTET)UVar1;
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = '\0';
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
      cinfo->err->msg_code = 0x18;
      (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    pJVar4 = pjVar3->next_output_byte;
    pjVar3->next_output_byte = pJVar4 + 1;
    *pJVar4 = '\0';
    sVar5 = pjVar3->free_in_buffer - 1;
    pjVar3->free_in_buffer = sVar5;
    if ((sVar5 != 0) || (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 != '\0'))
    goto LAB_00666888;
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
    bVar2 = cinfo->write_Adobe_marker;
  }
  if (bVar2 == '\0') {
    return;
  }
                    /* Begin: inline void emit_adobe_app14(j_compress_ptr cinfo)
                       Begin: inline void emit_marker(j_compress_ptr cinfo, JPEG_MARKER mark)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = 0xff;
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = 0xee;
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = '\0';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = '\x0e';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = 'A';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = 'd';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = 'o';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = 'b';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = 'e';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = '\0';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = 'd';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = '\0';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = '\0';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_2bytes(j_compress_ptr cinfo, int value)
                       Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = '\0';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
  pjVar3 = cinfo->dest;
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = '\0';
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
    (*cinfo->err->error_exit)((j_common_ptr)cinfo);
  }
  if (cinfo->jpeg_color_space == JCS_YCCK) {
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    JVar6 = '\x02';
  }
  else {
    if (cinfo->jpeg_color_space != JCS_YCbCr) {
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
      pjVar3 = cinfo->dest;
      pJVar4 = pjVar3->next_output_byte;
      pjVar3->next_output_byte = pJVar4 + 1;
      *pJVar4 = '\0';
      goto LAB_00666df0;
    }
                    /* Begin: inline void emit_byte(j_compress_ptr cinfo, int val)
                       Unresolved local var: jpeg_destination_mgr * dest@[???] */
    pjVar3 = cinfo->dest;
    JVar6 = '\x01';
  }
  pJVar4 = pjVar3->next_output_byte;
  pjVar3->next_output_byte = pJVar4 + 1;
  *pJVar4 = JVar6;
LAB_00666df0:
  sVar5 = pjVar3->free_in_buffer - 1;
  pjVar3->free_in_buffer = sVar5;
  if ((sVar5 == 0) && (bVar2 = (*pjVar3->empty_output_buffer)(cinfo), bVar2 == '\0')) {
    cinfo->err->msg_code = 0x18;
                    /* WARNING: Could not recover jumptable at 0x00666e34. Too many branches */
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
| 0 | `0x6661c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6661c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6661cc` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x6661cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1c0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6661d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000430, 8)` | Load value from memory address |
| 5 | `0x6661d0` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6661d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6661d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000438, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 8 | `0x6661d8` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x6661dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 10 | `0x6661e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x6661e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6661e4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 13 | `0x6661e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 14 | `0x6661e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6661ec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x6661ec` | **CBRANCH** | `` | `(ram, 0x666220, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6661f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x6661f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x6661f8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x666200` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 21 | `0x666200` | **CBRANCH** | `` | `(ram, 0x666220, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 22 | `0x666204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000458, 8)` | Load value from memory address |
| 23 | `0x666204` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x666210` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 25 | `0x666210` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x666214` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000460, 8)` | Load value from memory address |
| 27 | `0x666214` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x666218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000da9, 8)` | Load value from memory address |
| 29 | `0x666218` | **PTRSUB** | `(unique, 0x10000da9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x66621c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000fe5, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x66621c` | **CAST** | `(unique, 0x10000fe5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 32 | `0x666220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x666220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x666228` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000470, 8)` | Load value from memory address |
| 35 | `0x666228` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x66622c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x666230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000478, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 38 | `0x666230` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x666234` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xd8, 1)` | Store value to memory address |
| 40 | `0x666238` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x666238` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x66623c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 43 | `0x666240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 44 | `0x666240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x666244` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x666244` | **CBRANCH** | `` | `(ram, 0x666278, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 47 | `0x666248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x666248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x666250` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 50 | `0x666258` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x666258` | **CBRANCH** | `` | `(ram, 0x666278, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 52 | `0x66625c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000498, 8)` | Load value from memory address |
| 53 | `0x66625c` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x666268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 55 | `0x666268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x66626c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004a0, 8)` | Load value from memory address |
| 57 | `0x66626c` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x666270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000db9, 8)` | Load value from memory address |
| 59 | `0x666270` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x666274` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000fed, 8)` | Indirect (virtual/computed) function call |
| 61 | `0x666274` | **CAST** | `(unique, 0x10000fed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 62 | `0x666278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ff5, 8), (const, 0x0, 4)` | Store value to memory address |
| 63 | `0x666278` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x666278` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x666278` | **CAST** | `(unique, 0x10000ff5, 8)` | `(unique, 0x100004b0, 8)` | Type cast without changing bit representation |
| 66 | `0x66627c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 67 | `0x66627c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x666280` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 69 | `0x666280` | **CBRANCH** | `` | `(ram, 0x666888, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x666284` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x666284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x66628c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c8, 8)` | Load value from memory address |
| 73 | `0x66628c` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x666290` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x666294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004d0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 76 | `0x666294` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x666298` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 78 | `0x66629c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x66629c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6662a0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 81 | `0x6662a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 82 | `0x6662a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6662a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 84 | `0x6662a8` | **CBRANCH** | `` | `(ram, 0x6662dc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 85 | `0x6662ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x6662ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6662b4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 88 | `0x6662bc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 89 | `0x6662bc` | **CBRANCH** | `` | `(ram, 0x6662dc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6662c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f0, 8)` | Load value from memory address |
| 91 | `0x6662c0` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6662cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 93 | `0x6662cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x6662d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004f8, 8)` | Load value from memory address |
| 95 | `0x6662d0` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6662d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dc9, 8)` | Load value from memory address |
| 97 | `0x6662d4` | **PTRSUB** | `(unique, 0x10000dc9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6662d8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10000ffd, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x6662d8` | **CAST** | `(unique, 0x10000ffd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 100 | `0x6662dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x6662dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6662e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000508, 8)` | Load value from memory address |
| 103 | `0x6662e4` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6662e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x6662ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000510, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 106 | `0x6662ec` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6662f0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xe0, 1)` | Store value to memory address |
| 108 | `0x6662f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x6662f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6662f8` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 111 | `0x6662fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 112 | `0x6662fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x666300` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x666300` | **CBRANCH** | `` | `(ram, 0x666334, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 115 | `0x666304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 116 | `0x666304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x66630c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 118 | `0x666314` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 119 | `0x666314` | **CBRANCH** | `` | `(ram, 0x666334, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 120 | `0x666318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000530, 8)` | Load value from memory address |
| 121 | `0x666318` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x666324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 123 | `0x666324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x666328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000538, 8)` | Load value from memory address |
| 125 | `0x666328` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x66632c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dd9, 8)` | Load value from memory address |
| 127 | `0x66632c` | **PTRSUB** | `(unique, 0x10000dd9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x666330` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001005, 8)` | Indirect (virtual/computed) function call |
| 129 | `0x666330` | **CAST** | `(unique, 0x10001005, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 130 | `0x666334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x666334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x666338` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000548, 8)` | Load value from memory address |
| 133 | `0x666338` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x66633c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x666340` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000550, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 136 | `0x666340` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x666344` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 138 | `0x666348` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x666348` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x66634c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 141 | `0x666350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 142 | `0x666350` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x666354` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 144 | `0x666354` | **CBRANCH** | `` | `(ram, 0x666388, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 145 | `0x666358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x666358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x666360` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 148 | `0x666368` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 149 | `0x666368` | **CBRANCH** | `` | `(ram, 0x666388, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 150 | `0x66636c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000570, 8)` | Load value from memory address |
| 151 | `0x66636c` | **PTRSUB** | `(unique, 0x10000570, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x666378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 153 | `0x666378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x66637c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000578, 8)` | Load value from memory address |
| 155 | `0x66637c` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x666380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000de9, 8)` | Load value from memory address |
| 157 | `0x666380` | **PTRSUB** | `(unique, 0x10000de9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x666384` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000100d, 8)` | Indirect (virtual/computed) function call |
| 159 | `0x666384` | **CAST** | `(unique, 0x1000100d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 160 | `0x666388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x666388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x666390` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000588, 8)` | Load value from memory address |
| 163 | `0x666390` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x666394` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x666398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000590, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 166 | `0x666398` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x66639c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x10, 1)` | Store value to memory address |
| 168 | `0x6663a0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x6663a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x6663a4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 171 | `0x6663a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 172 | `0x6663a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x6663ac` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 174 | `0x6663ac` | **CBRANCH** | `` | `(ram, 0x6663e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 175 | `0x6663b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 176 | `0x6663b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6663b8` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 178 | `0x6663c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 179 | `0x6663c0` | **CBRANCH** | `` | `(ram, 0x6663e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6663c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b0, 8)` | Load value from memory address |
| 181 | `0x6663c4` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6663d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 183 | `0x6663d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6663d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005b8, 8)` | Load value from memory address |
| 185 | `0x6663d4` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6663d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000df9, 8)` | Load value from memory address |
| 187 | `0x6663d8` | **PTRSUB** | `(unique, 0x10000df9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6663dc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001015, 8)` | Indirect (virtual/computed) function call |
| 189 | `0x6663dc` | **CAST** | `(unique, 0x10001015, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 190 | `0x6663e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x6663e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6663e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c8, 8)` | Load value from memory address |
| 193 | `0x6663e8` | **PTRSUB** | `(unique, 0x100005c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6663ec` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x6663f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005d0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 196 | `0x6663f0` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6663f4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4a, 1)` | Store value to memory address |
| 198 | `0x6663f8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x6663f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6663fc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 201 | `0x666400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 202 | `0x666400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x666404` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 204 | `0x666404` | **CBRANCH** | `` | `(ram, 0x666438, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 205 | `0x666408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x666408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x666410` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 208 | `0x666418` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 209 | `0x666418` | **CBRANCH** | `` | `(ram, 0x666438, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 210 | `0x66641c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f0, 8)` | Load value from memory address |
| 211 | `0x66641c` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x666428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 213 | `0x666428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x66642c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005f8, 8)` | Load value from memory address |
| 215 | `0x66642c` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x666430` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e09, 8)` | Load value from memory address |
| 217 | `0x666430` | **PTRSUB** | `(unique, 0x10000e09, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x666434` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000101d, 8)` | Indirect (virtual/computed) function call |
| 219 | `0x666434` | **CAST** | `(unique, 0x1000101d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 220 | `0x666438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 221 | `0x666438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x666440` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000608, 8)` | Load value from memory address |
| 223 | `0x666440` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x666444` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 225 | `0x666448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000610, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 226 | `0x666448` | **PTRSUB** | `(unique, 0x10000610, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x66644c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x46, 1)` | Store value to memory address |
| 228 | `0x666450` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x666450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x666454` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 231 | `0x666458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 232 | `0x666458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x66645c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 234 | `0x66645c` | **CBRANCH** | `` | `(ram, 0x666490, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 235 | `0x666460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x666460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x666468` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 238 | `0x666470` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 239 | `0x666470` | **CBRANCH** | `` | `(ram, 0x666490, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 240 | `0x666474` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000630, 8)` | Load value from memory address |
| 241 | `0x666474` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x666480` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 243 | `0x666480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x666484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000638, 8)` | Load value from memory address |
| 245 | `0x666484` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x666488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e19, 8)` | Load value from memory address |
| 247 | `0x666488` | **PTRSUB** | `(unique, 0x10000e19, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x66648c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001025, 8)` | Indirect (virtual/computed) function call |
| 249 | `0x66648c` | **CAST** | `(unique, 0x10001025, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 250 | `0x666490` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x666490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x666498` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000648, 8)` | Load value from memory address |
| 253 | `0x666498` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x66649c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x6664a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000650, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 256 | `0x6664a0` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6664a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x49, 1)` | Store value to memory address |
| 258 | `0x6664a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x6664a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6664ac` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 261 | `0x6664b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 262 | `0x6664b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x6664b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 264 | `0x6664b4` | **CBRANCH** | `` | `(ram, 0x6664e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 265 | `0x6664b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 266 | `0x6664b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6664c0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 268 | `0x6664c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 269 | `0x6664c8` | **CBRANCH** | `` | `(ram, 0x6664e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 270 | `0x6664cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000670, 8)` | Load value from memory address |
| 271 | `0x6664cc` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x6664d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 273 | `0x6664d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6664dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000678, 8)` | Load value from memory address |
| 275 | `0x6664dc` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x6664e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e29, 8)` | Load value from memory address |
| 277 | `0x6664e0` | **PTRSUB** | `(unique, 0x10000e29, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x6664e4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000102d, 8)` | Indirect (virtual/computed) function call |
| 279 | `0x6664e4` | **CAST** | `(unique, 0x1000102d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 280 | `0x6664e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x6664e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6664f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000688, 8)` | Load value from memory address |
| 283 | `0x6664f0` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x6664f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x6664f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000690, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 286 | `0x6664f8` | **PTRSUB** | `(unique, 0x10000690, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x6664fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x46, 1)` | Store value to memory address |
| 288 | `0x666500` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x666500` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x666504` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 291 | `0x666508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 292 | `0x666508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x66650c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 294 | `0x66650c` | **CBRANCH** | `` | `(ram, 0x666540, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 295 | `0x666510` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x666510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x666518` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 298 | `0x666520` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 299 | `0x666520` | **CBRANCH** | `` | `(ram, 0x666540, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 300 | `0x666524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b0, 8)` | Load value from memory address |
| 301 | `0x666524` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x666530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 303 | `0x666530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x666534` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b8, 8)` | Load value from memory address |
| 305 | `0x666534` | **PTRSUB** | `(unique, 0x100006b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x666538` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e39, 8)` | Load value from memory address |
| 307 | `0x666538` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x66653c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001035, 8)` | Indirect (virtual/computed) function call |
| 309 | `0x66653c` | **CAST** | `(unique, 0x10001035, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 310 | `0x666540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x666540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x666544` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c8, 8)` | Load value from memory address |
| 313 | `0x666544` | **PTRSUB** | `(unique, 0x100006c8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x666548` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x66654c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 316 | `0x66654c` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x666550` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 318 | `0x666554` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x666554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x666558` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 321 | `0x66655c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 322 | `0x66655c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x666560` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 324 | `0x666560` | **CBRANCH** | `` | `(ram, 0x666594, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 325 | `0x666564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 326 | `0x666564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x66656c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 328 | `0x666574` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 329 | `0x666574` | **CBRANCH** | `` | `(ram, 0x666594, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 330 | `0x666578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f0, 8)` | Load value from memory address |
| 331 | `0x666578` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x666584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 333 | `0x666584` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x666588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f8, 8)` | Load value from memory address |
| 335 | `0x666588` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x66658c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e49, 8)` | Load value from memory address |
| 337 | `0x66658c` | **PTRSUB** | `(unique, 0x10000e49, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x666590` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000103d, 8)` | Indirect (virtual/computed) function call |
| 339 | `0x666590` | **CAST** | `(unique, 0x1000103d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 340 | `0x666594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x666594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x666598` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 343 | `0x666598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x66659c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000710, 8)` | Load value from memory address |
| 345 | `0x66659c` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x6665a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x6665a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000718, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 348 | `0x6665a4` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x6665a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 350 | `0x6665ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 351 | `0x6665ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x6665b0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 353 | `0x6665b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 354 | `0x6665b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x6665b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 356 | `0x6665b8` | **CBRANCH** | `` | `(ram, 0x6665ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 357 | `0x6665bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x6665bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x6665c4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 360 | `0x6665cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 361 | `0x6665cc` | **CBRANCH** | `` | `(ram, 0x6665ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 362 | `0x6665d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000738, 8)` | Load value from memory address |
| 363 | `0x6665d0` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x6665dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 365 | `0x6665dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x6665e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000740, 8)` | Load value from memory address |
| 367 | `0x6665e0` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6665e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e59, 8)` | Load value from memory address |
| 369 | `0x6665e4` | **PTRSUB** | `(unique, 0x10000e59, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x6665e8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001045, 8)` | Indirect (virtual/computed) function call |
| 371 | `0x6665e8` | **CAST** | `(unique, 0x10001045, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 372 | `0x6665ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x6665ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x6665f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 375 | `0x6665f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x6665f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000758, 8)` | Load value from memory address |
| 377 | `0x6665f4` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x6665f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x6665fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000760, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 380 | `0x6665fc` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x666600` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 382 | `0x666604` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x666604` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x666608` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 385 | `0x66660c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 386 | `0x66660c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x666610` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 388 | `0x666610` | **CBRANCH** | `` | `(ram, 0x666644, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 389 | `0x666614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 390 | `0x666614` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x66661c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 392 | `0x666624` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 393 | `0x666624` | **CBRANCH** | `` | `(ram, 0x666644, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 394 | `0x666628` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000780, 8)` | Load value from memory address |
| 395 | `0x666628` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x666634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 397 | `0x666634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x666638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000788, 8)` | Load value from memory address |
| 399 | `0x666638` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x66663c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e69, 8)` | Load value from memory address |
| 401 | `0x66663c` | **PTRSUB** | `(unique, 0x10000e69, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x666640` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000104d, 8)` | Indirect (virtual/computed) function call |
| 403 | `0x666640` | **CAST** | `(unique, 0x1000104d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 404 | `0x666644` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 405 | `0x666644` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x666648` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 407 | `0x666648` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x66664c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8)` | Load value from memory address |
| 409 | `0x66664c` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x666650` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 411 | `0x666654` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 412 | `0x666654` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x666658` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 414 | `0x66665c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 415 | `0x66665c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x666660` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 417 | `0x666664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 418 | `0x666664` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x666668` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 420 | `0x666668` | **CBRANCH** | `` | `(ram, 0x66669c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 421 | `0x66666c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x66666c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x666674` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 424 | `0x66667c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 425 | `0x66667c` | **CBRANCH** | `` | `(ram, 0x66669c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 426 | `0x666680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007c8, 8)` | Load value from memory address |
| 427 | `0x666680` | **PTRSUB** | `(unique, 0x100007c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x66668c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 429 | `0x66668c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x666690` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8)` | Load value from memory address |
| 431 | `0x666690` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x666694` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e79, 8)` | Load value from memory address |
| 433 | `0x666694` | **PTRSUB** | `(unique, 0x10000e79, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x666698` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001055, 8)` | Indirect (virtual/computed) function call |
| 435 | `0x666698` | **CAST** | `(unique, 0x10001055, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 436 | `0x66669c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 437 | `0x66669c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6666a0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 439 | `0x6666a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x6666a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007e8, 8)` | Load value from memory address |
| 441 | `0x6666a4` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x6666ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 443 | `0x6666b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007f0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 444 | `0x6666b0` | **PTRSUB** | `(unique, 0x100007f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x6666b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100003d2, 1)` | Store value to memory address |
| 446 | `0x6666b4` | **SUBPIECE** | `(unique, 0x100003d2, 1)` | `(unique, 0x10000fe1, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 447 | `0x6666b4` | **INT_RIGHT** | `(unique, 0x10000fe1, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 448 | `0x6666b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x6666b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x6666bc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 451 | `0x6666c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 452 | `0x6666c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x6666c4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 454 | `0x6666c4` | **CBRANCH** | `` | `(ram, 0x6666f8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 455 | `0x6666c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x6666c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6666d0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 458 | `0x6666d8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 459 | `0x6666d8` | **CBRANCH** | `` | `(ram, 0x6666f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 460 | `0x6666dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000810, 8)` | Load value from memory address |
| 461 | `0x6666dc` | **PTRSUB** | `(unique, 0x10000810, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x6666e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 463 | `0x6666e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6666ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000818, 8)` | Load value from memory address |
| 465 | `0x6666ec` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x6666f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e89, 8)` | Load value from memory address |
| 467 | `0x6666f0` | **PTRSUB** | `(unique, 0x10000e89, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x6666f4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000105d, 8)` | Indirect (virtual/computed) function call |
| 469 | `0x6666f4` | **CAST** | `(unique, 0x1000105d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 470 | `0x6666f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 471 | `0x6666f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x6666fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000828, 8)` | Load value from memory address |
| 473 | `0x6666fc` | **PTRSUB** | `(unique, 0x10000828, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x666700` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 475 | `0x666704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000830, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 476 | `0x666704` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x666708` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 478 | `0x666708` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 479 | `0x66670c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x66670c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x666710` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 482 | `0x666714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 483 | `0x666714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x666718` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 485 | `0x666718` | **CBRANCH** | `` | `(ram, 0x66674c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 486 | `0x66671c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 487 | `0x66671c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x666724` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 489 | `0x66672c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 490 | `0x66672c` | **CBRANCH** | `` | `(ram, 0x66674c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 491 | `0x666730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000850, 8)` | Load value from memory address |
| 492 | `0x666730` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x66673c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 494 | `0x66673c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x666740` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000858, 8)` | Load value from memory address |
| 496 | `0x666740` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x666744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e99, 8)` | Load value from memory address |
| 498 | `0x666744` | **PTRSUB** | `(unique, 0x10000e99, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x666748` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001065, 8)` | Indirect (virtual/computed) function call |
| 500 | `0x666748` | **CAST** | `(unique, 0x10001065, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 501 | `0x66674c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 502 | `0x66674c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x666750` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 504 | `0x666750` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x11a, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x666754` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000870, 8)` | Load value from memory address |
| 506 | `0x666754` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x66675c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x666760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000878, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 509 | `0x666760` | **PTRSUB** | `(unique, 0x10000878, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x666764` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100003d5, 1)` | Store value to memory address |
| 511 | `0x666764` | **SUBPIECE** | `(unique, 0x100003d5, 1)` | `(unique, 0x10000fe3, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 512 | `0x666764` | **INT_RIGHT** | `(unique, 0x10000fe3, 2)` | `(unique, 0x4a500, 2), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 513 | `0x666768` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 514 | `0x666768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x66676c` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 516 | `0x666770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 517 | `0x666770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x666774` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 519 | `0x666774` | **CBRANCH** | `` | `(ram, 0x6667a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 520 | `0x666778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 521 | `0x666778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x666780` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 523 | `0x666788` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 524 | `0x666788` | **CBRANCH** | `` | `(ram, 0x6667a8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 525 | `0x66678c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000898, 8)` | Load value from memory address |
| 526 | `0x66678c` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x666798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 528 | `0x666798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x66679c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008a0, 8)` | Load value from memory address |
| 530 | `0x66679c` | **PTRSUB** | `(unique, 0x100008a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x6667a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ea9, 8)` | Load value from memory address |
| 532 | `0x6667a0` | **PTRSUB** | `(unique, 0x10000ea9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x6667a4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000106d, 8)` | Indirect (virtual/computed) function call |
| 534 | `0x6667a4` | **CAST** | `(unique, 0x1000106d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 535 | `0x6667a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 536 | `0x6667a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x6667ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b0, 8)` | Load value from memory address |
| 538 | `0x6667ac` | **PTRSUB** | `(unique, 0x100008b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x6667b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x6667b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 541 | `0x6667b4` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x6667b8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 543 | `0x6667b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 544 | `0x6667bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 545 | `0x6667bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x6667c0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 547 | `0x6667c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 548 | `0x6667c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6667c8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 550 | `0x6667c8` | **CBRANCH** | `` | `(ram, 0x6667fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 551 | `0x6667cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 552 | `0x6667cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x6667d4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 554 | `0x6667dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 555 | `0x6667dc` | **CBRANCH** | `` | `(ram, 0x6667fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 556 | `0x6667e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008d8, 8)` | Load value from memory address |
| 557 | `0x6667e0` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6667ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 559 | `0x6667ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6667f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e0, 8)` | Load value from memory address |
| 561 | `0x6667f0` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x6667f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000eb9, 8)` | Load value from memory address |
| 563 | `0x6667f4` | **PTRSUB** | `(unique, 0x10000eb9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x6667f8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001075, 8)` | Indirect (virtual/computed) function call |
| 565 | `0x6667f8` | **CAST** | `(unique, 0x10001075, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 566 | `0x6667fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 567 | `0x6667fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x666800` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008f0, 8)` | Load value from memory address |
| 569 | `0x666800` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x666804` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 571 | `0x666808` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008f8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 572 | `0x666808` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x66680c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 574 | `0x666810` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 575 | `0x666810` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x666814` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 577 | `0x666818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 578 | `0x666818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x66681c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 580 | `0x66681c` | **CBRANCH** | `` | `(ram, 0x666850, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 581 | `0x666820` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x666820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x666828` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 584 | `0x666830` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 585 | `0x666830` | **CBRANCH** | `` | `(ram, 0x666850, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 586 | `0x666834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000918, 8)` | Load value from memory address |
| 587 | `0x666834` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x666840` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 589 | `0x666840` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x666844` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000920, 8)` | Load value from memory address |
| 591 | `0x666844` | **PTRSUB** | `(unique, 0x10000920, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x666848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ec9, 8)` | Load value from memory address |
| 593 | `0x666848` | **PTRSUB** | `(unique, 0x10000ec9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x66684c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000107d, 8)` | Indirect (virtual/computed) function call |
| 595 | `0x66684c` | **CAST** | `(unique, 0x1000107d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 596 | `0x666850` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 597 | `0x666850` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x666854` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000930, 8)` | Load value from memory address |
| 599 | `0x666854` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x666858` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 601 | `0x66685c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000938, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 602 | `0x66685c` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x666860` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 604 | `0x666864` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 605 | `0x666864` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x666868` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 607 | `0x66686c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 608 | `0x66686c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x666870` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 610 | `0x666870` | **CBRANCH** | `` | `(ram, 0x666888, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 611 | `0x666874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 612 | `0x666874` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x66687c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 614 | `0x666884` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 615 | `0x666884` | **CBRANCH** | `` | `(ram, 0x666e38, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 616 | `0x666888` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 617 | `0x666888` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x666890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 619 | `0x666890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x666898` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000968, 8)` | Load value from memory address |
| 621 | `0x666898` | **PTRSUB** | `(unique, 0x10000968, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x66689c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x6668a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000970, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 624 | `0x6668a0` | **PTRSUB** | `(unique, 0x10000970, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6668a4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1)` | Store value to memory address |
| 626 | `0x6668a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 627 | `0x6668a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x6668ac` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 629 | `0x6668b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 630 | `0x6668b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x6668b4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 632 | `0x6668b4` | **CBRANCH** | `` | `(ram, 0x6668e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 633 | `0x6668b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 634 | `0x6668b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x6668c0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 636 | `0x6668c8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 637 | `0x6668c8` | **CBRANCH** | `` | `(ram, 0x6668e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 638 | `0x6668cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000990, 8)` | Load value from memory address |
| 639 | `0x6668cc` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x6668d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 641 | `0x6668d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x6668dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000998, 8)` | Load value from memory address |
| 643 | `0x6668dc` | **PTRSUB** | `(unique, 0x10000998, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x6668e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ed9, 8)` | Load value from memory address |
| 645 | `0x6668e0` | **PTRSUB** | `(unique, 0x10000ed9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x6668e4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000108d, 8)` | Indirect (virtual/computed) function call |
| 647 | `0x6668e4` | **CAST** | `(unique, 0x1000108d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 648 | `0x6668e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 649 | `0x6668e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x6668f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009a8, 8)` | Load value from memory address |
| 651 | `0x6668f0` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x6668f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 653 | `0x6668f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009b0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 654 | `0x6668f8` | **PTRSUB** | `(unique, 0x100009b0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x6668fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xee, 1)` | Store value to memory address |
| 656 | `0x666900` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 657 | `0x666900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x666904` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 659 | `0x666908` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 660 | `0x666908` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x66690c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 662 | `0x66690c` | **CBRANCH** | `` | `(ram, 0x666940, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 663 | `0x666910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 664 | `0x666910` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x666918` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 666 | `0x666920` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 667 | `0x666920` | **CBRANCH** | `` | `(ram, 0x666940, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 668 | `0x666924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009d0, 8)` | Load value from memory address |
| 669 | `0x666924` | **PTRSUB** | `(unique, 0x100009d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x666930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 671 | `0x666930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x666934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009d8, 8)` | Load value from memory address |
| 673 | `0x666934` | **PTRSUB** | `(unique, 0x100009d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x666938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ee9, 8)` | Load value from memory address |
| 675 | `0x666938` | **PTRSUB** | `(unique, 0x10000ee9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x66693c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001095, 8)` | Indirect (virtual/computed) function call |
| 677 | `0x66693c` | **CAST** | `(unique, 0x10001095, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 678 | `0x666940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 679 | `0x666940` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x666944` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009e8, 8)` | Load value from memory address |
| 681 | `0x666944` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x666948` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 683 | `0x66694c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009f0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 684 | `0x66694c` | **PTRSUB** | `(unique, 0x100009f0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x666950` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 686 | `0x666954` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 687 | `0x666954` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x666958` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 689 | `0x66695c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 690 | `0x66695c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x666960` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 692 | `0x666960` | **CBRANCH** | `` | `(ram, 0x666994, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 693 | `0x666964` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 694 | `0x666964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x66696c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 696 | `0x666974` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 697 | `0x666974` | **CBRANCH** | `` | `(ram, 0x666994, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 698 | `0x666978` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a10, 8)` | Load value from memory address |
| 699 | `0x666978` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x666984` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 701 | `0x666984` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x666988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a18, 8)` | Load value from memory address |
| 703 | `0x666988` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x66698c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ef9, 8)` | Load value from memory address |
| 705 | `0x66698c` | **PTRSUB** | `(unique, 0x10000ef9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x666990` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x1000109d, 8)` | Indirect (virtual/computed) function call |
| 707 | `0x666990` | **CAST** | `(unique, 0x1000109d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 708 | `0x666994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 709 | `0x666994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x66699c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a28, 8)` | Load value from memory address |
| 711 | `0x66699c` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x6669a0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x6669a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a30, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 714 | `0x6669a4` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x6669a8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xe, 1)` | Store value to memory address |
| 716 | `0x6669ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 717 | `0x6669ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x6669b0` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 719 | `0x6669b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 720 | `0x6669b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x6669b8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 722 | `0x6669b8` | **CBRANCH** | `` | `(ram, 0x6669ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 723 | `0x6669bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 724 | `0x6669bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x6669c4` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 726 | `0x6669cc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 727 | `0x6669cc` | **CBRANCH** | `` | `(ram, 0x6669ec, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 728 | `0x6669d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a50, 8)` | Load value from memory address |
| 729 | `0x6669d0` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x6669dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 731 | `0x6669dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x6669e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a58, 8)` | Load value from memory address |
| 733 | `0x6669e0` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x6669e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f09, 8)` | Load value from memory address |
| 735 | `0x6669e4` | **PTRSUB** | `(unique, 0x10000f09, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x6669e8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100010a5, 8)` | Indirect (virtual/computed) function call |
| 737 | `0x6669e8` | **CAST** | `(unique, 0x100010a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 738 | `0x6669ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 739 | `0x6669ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x6669f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a68, 8)` | Load value from memory address |
| 741 | `0x6669f4` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x6669f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x6669fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a70, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 744 | `0x6669fc` | **PTRSUB** | `(unique, 0x10000a70, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x666a00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x41, 1)` | Store value to memory address |
| 746 | `0x666a04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 747 | `0x666a04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x666a08` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 749 | `0x666a0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 750 | `0x666a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x666a10` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 752 | `0x666a10` | **CBRANCH** | `` | `(ram, 0x666a44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 753 | `0x666a14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 754 | `0x666a14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x666a1c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 756 | `0x666a24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 757 | `0x666a24` | **CBRANCH** | `` | `(ram, 0x666a44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 758 | `0x666a28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a90, 8)` | Load value from memory address |
| 759 | `0x666a28` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x666a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 761 | `0x666a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x666a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a98, 8)` | Load value from memory address |
| 763 | `0x666a38` | **PTRSUB** | `(unique, 0x10000a98, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x666a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f19, 8)` | Load value from memory address |
| 765 | `0x666a3c` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x666a40` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100010ad, 8)` | Indirect (virtual/computed) function call |
| 767 | `0x666a40` | **CAST** | `(unique, 0x100010ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 768 | `0x666a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 769 | `0x666a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x666a4c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa8, 8)` | Load value from memory address |
| 771 | `0x666a4c` | **PTRSUB** | `(unique, 0x10000aa8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x666a50` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 773 | `0x666a54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ab0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 774 | `0x666a54` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x666a58` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x64, 1)` | Store value to memory address |
| 776 | `0x666a5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 777 | `0x666a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x666a60` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 779 | `0x666a64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 780 | `0x666a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x666a68` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 782 | `0x666a68` | **CBRANCH** | `` | `(ram, 0x666a9c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 783 | `0x666a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 784 | `0x666a6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x666a74` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 786 | `0x666a7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 787 | `0x666a7c` | **CBRANCH** | `` | `(ram, 0x666a9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 788 | `0x666a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad0, 8)` | Load value from memory address |
| 789 | `0x666a80` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 790 | `0x666a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 791 | `0x666a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x666a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad8, 8)` | Load value from memory address |
| 793 | `0x666a90` | **PTRSUB** | `(unique, 0x10000ad8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x666a94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f29, 8)` | Load value from memory address |
| 795 | `0x666a94` | **PTRSUB** | `(unique, 0x10000f29, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x666a98` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100010b5, 8)` | Indirect (virtual/computed) function call |
| 797 | `0x666a98` | **CAST** | `(unique, 0x100010b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 798 | `0x666a9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 799 | `0x666a9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x666aa4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ae8, 8)` | Load value from memory address |
| 801 | `0x666aa4` | **PTRSUB** | `(unique, 0x10000ae8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x666aa8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 803 | `0x666aac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 804 | `0x666aac` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x666ab0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x6f, 1)` | Store value to memory address |
| 806 | `0x666ab4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 807 | `0x666ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x666ab8` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 809 | `0x666abc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 810 | `0x666abc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x666ac0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 812 | `0x666ac0` | **CBRANCH** | `` | `(ram, 0x666af4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 813 | `0x666ac4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 814 | `0x666ac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x666acc` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 816 | `0x666ad4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 817 | `0x666ad4` | **CBRANCH** | `` | `(ram, 0x666af4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 818 | `0x666ad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b10, 8)` | Load value from memory address |
| 819 | `0x666ad8` | **PTRSUB** | `(unique, 0x10000b10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x666ae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 821 | `0x666ae4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x666ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b18, 8)` | Load value from memory address |
| 823 | `0x666ae8` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x666aec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f39, 8)` | Load value from memory address |
| 825 | `0x666aec` | **PTRSUB** | `(unique, 0x10000f39, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x666af0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100010bd, 8)` | Indirect (virtual/computed) function call |
| 827 | `0x666af0` | **CAST** | `(unique, 0x100010bd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 828 | `0x666af4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 829 | `0x666af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x666afc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b28, 8)` | Load value from memory address |
| 831 | `0x666afc` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x666b00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x666b04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b30, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 834 | `0x666b04` | **PTRSUB** | `(unique, 0x10000b30, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x666b08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x62, 1)` | Store value to memory address |
| 836 | `0x666b0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 837 | `0x666b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x666b10` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 839 | `0x666b14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 840 | `0x666b14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x666b18` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 842 | `0x666b18` | **CBRANCH** | `` | `(ram, 0x666b4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 843 | `0x666b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 844 | `0x666b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x666b24` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 846 | `0x666b2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 847 | `0x666b2c` | **CBRANCH** | `` | `(ram, 0x666b4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 848 | `0x666b30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b50, 8)` | Load value from memory address |
| 849 | `0x666b30` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x666b3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 851 | `0x666b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x666b40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b58, 8)` | Load value from memory address |
| 853 | `0x666b40` | **PTRSUB** | `(unique, 0x10000b58, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x666b44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f49, 8)` | Load value from memory address |
| 855 | `0x666b44` | **PTRSUB** | `(unique, 0x10000f49, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x666b48` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100010c5, 8)` | Indirect (virtual/computed) function call |
| 857 | `0x666b48` | **CAST** | `(unique, 0x100010c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 858 | `0x666b4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 859 | `0x666b4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x666b54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b68, 8)` | Load value from memory address |
| 861 | `0x666b54` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x666b58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x666b5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b70, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 864 | `0x666b5c` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x666b60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x65, 1)` | Store value to memory address |
| 866 | `0x666b64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 867 | `0x666b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x666b68` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 869 | `0x666b6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 870 | `0x666b6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x666b70` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 872 | `0x666b70` | **CBRANCH** | `` | `(ram, 0x666ba4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 873 | `0x666b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 874 | `0x666b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x666b7c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 876 | `0x666b84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 877 | `0x666b84` | **CBRANCH** | `` | `(ram, 0x666ba4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 878 | `0x666b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b90, 8)` | Load value from memory address |
| 879 | `0x666b88` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x666b94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 881 | `0x666b94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x666b98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b98, 8)` | Load value from memory address |
| 883 | `0x666b98` | **PTRSUB** | `(unique, 0x10000b98, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x666b9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f59, 8)` | Load value from memory address |
| 885 | `0x666b9c` | **PTRSUB** | `(unique, 0x10000f59, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x666ba0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100010cd, 8)` | Indirect (virtual/computed) function call |
| 887 | `0x666ba0` | **CAST** | `(unique, 0x100010cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 888 | `0x666ba4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 889 | `0x666ba4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x666ba8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba8, 8)` | Load value from memory address |
| 891 | `0x666ba8` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 892 | `0x666bac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 893 | `0x666bb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 894 | `0x666bb0` | **PTRSUB** | `(unique, 0x10000bb0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x666bb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 896 | `0x666bb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 897 | `0x666bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x666bbc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 899 | `0x666bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 900 | `0x666bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x666bc4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 902 | `0x666bc4` | **CBRANCH** | `` | `(ram, 0x666bf8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 903 | `0x666bc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 904 | `0x666bc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 905 | `0x666bd0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 906 | `0x666bd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 907 | `0x666bd8` | **CBRANCH** | `` | `(ram, 0x666bf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 908 | `0x666bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bd0, 8)` | Load value from memory address |
| 909 | `0x666bdc` | **PTRSUB** | `(unique, 0x10000bd0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x666be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 911 | `0x666be8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x666bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bd8, 8)` | Load value from memory address |
| 913 | `0x666bec` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x666bf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f69, 8)` | Load value from memory address |
| 915 | `0x666bf0` | **PTRSUB** | `(unique, 0x10000f69, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x666bf4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100010d5, 8)` | Indirect (virtual/computed) function call |
| 917 | `0x666bf4` | **CAST** | `(unique, 0x100010d5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 918 | `0x666bf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 919 | `0x666bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x666c00` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000be8, 8)` | Load value from memory address |
| 921 | `0x666c00` | **PTRSUB** | `(unique, 0x10000be8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x666c04` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 923 | `0x666c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 924 | `0x666c08` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x666c0c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x64, 1)` | Store value to memory address |
| 926 | `0x666c10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 927 | `0x666c10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 928 | `0x666c14` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 929 | `0x666c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 930 | `0x666c18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 931 | `0x666c1c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 932 | `0x666c1c` | **CBRANCH** | `` | `(ram, 0x666c50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 933 | `0x666c20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 934 | `0x666c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x666c28` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 936 | `0x666c30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 937 | `0x666c30` | **CBRANCH** | `` | `(ram, 0x666c50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 938 | `0x666c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c10, 8)` | Load value from memory address |
| 939 | `0x666c34` | **PTRSUB** | `(unique, 0x10000c10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x666c40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 941 | `0x666c40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x666c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c18, 8)` | Load value from memory address |
| 943 | `0x666c44` | **PTRSUB** | `(unique, 0x10000c18, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x666c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f79, 8)` | Load value from memory address |
| 945 | `0x666c48` | **PTRSUB** | `(unique, 0x10000f79, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x666c4c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100010dd, 8)` | Indirect (virtual/computed) function call |
| 947 | `0x666c4c` | **CAST** | `(unique, 0x100010dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 948 | `0x666c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 949 | `0x666c50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x666c54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c28, 8)` | Load value from memory address |
| 951 | `0x666c54` | **PTRSUB** | `(unique, 0x10000c28, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x666c58` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 953 | `0x666c5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c30, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 954 | `0x666c5c` | **PTRSUB** | `(unique, 0x10000c30, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x666c60` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 956 | `0x666c64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 957 | `0x666c64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x666c68` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 959 | `0x666c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 960 | `0x666c6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x666c70` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 962 | `0x666c70` | **CBRANCH** | `` | `(ram, 0x666ca4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 963 | `0x666c74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 964 | `0x666c74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x666c7c` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 966 | `0x666c84` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 967 | `0x666c84` | **CBRANCH** | `` | `(ram, 0x666ca4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 968 | `0x666c88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c50, 8)` | Load value from memory address |
| 969 | `0x666c88` | **PTRSUB** | `(unique, 0x10000c50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x666c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 971 | `0x666c94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 972 | `0x666c98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c58, 8)` | Load value from memory address |
| 973 | `0x666c98` | **PTRSUB** | `(unique, 0x10000c58, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x666c9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f89, 8)` | Load value from memory address |
| 975 | `0x666c9c` | **PTRSUB** | `(unique, 0x10000f89, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x666ca0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100010e5, 8)` | Indirect (virtual/computed) function call |
| 977 | `0x666ca0` | **CAST** | `(unique, 0x100010e5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 978 | `0x666ca4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 979 | `0x666ca4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x666ca8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c68, 8)` | Load value from memory address |
| 981 | `0x666ca8` | **PTRSUB** | `(unique, 0x10000c68, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x666cac` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 983 | `0x666cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c70, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 984 | `0x666cb0` | **PTRSUB** | `(unique, 0x10000c70, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x666cb4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 986 | `0x666cb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 987 | `0x666cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x666cbc` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 989 | `0x666cc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 990 | `0x666cc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x666cc4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 992 | `0x666cc4` | **CBRANCH** | `` | `(ram, 0x666cf8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 993 | `0x666cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 994 | `0x666cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x666cd0` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 996 | `0x666cd8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 997 | `0x666cd8` | **CBRANCH** | `` | `(ram, 0x666cf8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 998 | `0x666cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c90, 8)` | Load value from memory address |
| 999 | `0x666cdc` | **PTRSUB** | `(unique, 0x10000c90, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x666ce8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 1001 | `0x666ce8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x666cec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c98, 8)` | Load value from memory address |
| 1003 | `0x666cec` | **PTRSUB** | `(unique, 0x10000c98, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x666cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f99, 8)` | Load value from memory address |
| 1005 | `0x666cf0` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x666cf4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100010ed, 8)` | Indirect (virtual/computed) function call |
| 1007 | `0x666cf4` | **CAST** | `(unique, 0x100010ed, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1008 | `0x666cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1009 | `0x666cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x666cfc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ca8, 8)` | Load value from memory address |
| 1011 | `0x666cfc` | **PTRSUB** | `(unique, 0x10000ca8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x666d00` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1013 | `0x666d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cb0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1014 | `0x666d04` | **PTRSUB** | `(unique, 0x10000cb0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x666d08` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 1016 | `0x666d0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1017 | `0x666d0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x666d10` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 1019 | `0x666d14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1020 | `0x666d14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x666d18` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1022 | `0x666d18` | **CBRANCH** | `` | `(ram, 0x666d4c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x666d1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1024 | `0x666d1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x666d24` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1026 | `0x666d2c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1027 | `0x666d2c` | **CBRANCH** | `` | `(ram, 0x666d4c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1028 | `0x666d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cd0, 8)` | Load value from memory address |
| 1029 | `0x666d30` | **PTRSUB** | `(unique, 0x10000cd0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1030 | `0x666d3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 1031 | `0x666d3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1032 | `0x666d40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cd8, 8)` | Load value from memory address |
| 1033 | `0x666d40` | **PTRSUB** | `(unique, 0x10000cd8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x666d44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fa9, 8)` | Load value from memory address |
| 1035 | `0x666d44` | **PTRSUB** | `(unique, 0x10000fa9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1036 | `0x666d48` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100010f5, 8)` | Indirect (virtual/computed) function call |
| 1037 | `0x666d48` | **CAST** | `(unique, 0x100010f5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1038 | `0x666d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1039 | `0x666d4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1040 | `0x666d50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ce8, 8)` | Load value from memory address |
| 1041 | `0x666d50` | **PTRSUB** | `(unique, 0x10000ce8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1042 | `0x666d54` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1043 | `0x666d58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf0, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1044 | `0x666d58` | **PTRSUB** | `(unique, 0x10000cf0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x666d5c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 1046 | `0x666d60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1047 | `0x666d60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x666d64` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 1049 | `0x666d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1050 | `0x666d68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x666d6c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1052 | `0x666d6c` | **CBRANCH** | `` | `(ram, 0x666da0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x666d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1054 | `0x666d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x666d78` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1056 | `0x666d80` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1057 | `0x666d80` | **CBRANCH** | `` | `(ram, 0x666da0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1058 | `0x666d84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d10, 8)` | Load value from memory address |
| 1059 | `0x666d84` | **PTRSUB** | `(unique, 0x10000d10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x666d90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 1061 | `0x666d90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x666d94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d18, 8)` | Load value from memory address |
| 1063 | `0x666d94` | **PTRSUB** | `(unique, 0x10000d18, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x666d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fb9, 8)` | Load value from memory address |
| 1065 | `0x666d98` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x666d9c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x100010fd, 8)` | Indirect (virtual/computed) function call |
| 1067 | `0x666d9c` | **CAST** | `(unique, 0x100010fd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1068 | `0x666da0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1069 | `0x666da0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x666da4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 1071 | `0x666da8` | **CBRANCH** | `` | `(ram, 0x666dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1072 | `0x666dac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer inequality comparison (!=) |
| 1073 | `0x666db0` | **CBRANCH** | `` | `(ram, 0x666ddc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1074 | `0x666db4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1075 | `0x666db4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x666db8` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1077 | `0x666dbc` | **BRANCH** | `` | `(ram, 0x666dc8, 1)` | Unconditional jump to target address |
| 1078 | `0x666dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1079 | `0x666dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x666dc4` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1081 | `0x666dc8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d38, 8)` | Load value from memory address |
| 1082 | `0x666dc8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x666dc8` | **MULTIEQUAL** | `(register, 0x4050, 1)` | `(register, 0x4050, 1), (register, 0x4050, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x666dc8` | **PTRSUB** | `(unique, 0x10000d38, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x666dcc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1086 | `0x666dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d40, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1087 | `0x666dd0` | **PTRSUB** | `(unique, 0x10000d40, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x666dd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (register, 0x4050, 1)` | Store value to memory address |
| 1089 | `0x666dd8` | **BRANCH** | `` | `(ram, 0x666df0, 1)` | Unconditional jump to target address |
| 1090 | `0x666ddc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1091 | `0x666ddc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1092 | `0x666de0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d50, 8)` | Load value from memory address |
| 1093 | `0x666de0` | **PTRSUB** | `(unique, 0x10000d50, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1094 | `0x666de4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1095 | `0x666de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d58, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 1096 | `0x666de8` | **PTRSUB** | `(unique, 0x10000d58, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x666dec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1)` | Store value to memory address |
| 1098 | `0x666df0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1099 | `0x666df0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x666df0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x666df4` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer subtraction |
| 1102 | `0x666df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1103 | `0x666df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x666dfc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1105 | `0x666dfc` | **CBRANCH** | `` | `(ram, 0x666e5c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x666e00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1107 | `0x666e00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x666e08` | **CALLIND** | `(register, 0x4000, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 1109 | `0x666e10` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1110 | `0x666e10` | **CBRANCH** | `` | `(ram, 0x666e5c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x666e14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d78, 8)` | Load value from memory address |
| 1112 | `0x666e14` | **PTRSUB** | `(unique, 0x10000d78, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x666e20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 1114 | `0x666e20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x666e24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d80, 8)` | Load value from memory address |
| 1116 | `0x666e24` | **PTRSUB** | `(unique, 0x10000d80, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x666e2c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fc9, 8)` | Load value from memory address |
| 1118 | `0x666e2c` | **PTRSUB** | `(unique, 0x10000fc9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x666e34` | **CALLIND** | `` | `(register, 0x4008, 8), (unique, 0x10001105, 8)` | Indirect (virtual/computed) function call |
| 1120 | `0x666e34` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 1121 | `0x666e34` | **CAST** | `(unique, 0x10001105, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1122 | `0x666e38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d88, 8)` | Load value from memory address |
| 1123 | `0x666e38` | **PTRSUB** | `(unique, 0x10000d88, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x666e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4)` | Store value to memory address |
| 1125 | `0x666e44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x666e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d90, 8)` | Load value from memory address |
| 1127 | `0x666e48` | **PTRSUB** | `(unique, 0x10000d90, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x666e4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fd9, 8)` | Load value from memory address |
| 1129 | `0x666e4c` | **PTRSUB** | `(unique, 0x10000fd9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x666e50` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x10001085, 8)` | Indirect (virtual/computed) function call |
| 1131 | `0x666e50` | **CAST** | `(unique, 0x10001085, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1132 | `0x666e54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1133 | `0x666e54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x666e58` | **INT_EQUAL** | `(unique, 0x1000041f, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1135 | `0x666e58` | **CBRANCH** | `` | `(ram, 0x666890, 1), (unique, 0x1000041f, 1)` | Conditional branch based on boolean condition |
| 1136 | `0x666e58` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x666e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1138 | `0x666e64` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| sVar5 | (register, 0x4048, 8) | ? | — | 43 | 46 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 92 | 95 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 151 | 154 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 202 | 205 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 251 | 254 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 300 | 303 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 349 | 352 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 398 | 401 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 447 | 450 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 496 | 499 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 545 | 548 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 596 | 599 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 647 | 650 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 698 | 701 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 751 | 754 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 799 | 802 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 852 | 855 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 900 | 903 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 949 | 952 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 998 | 1001 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1039 | 1042 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1088 | 1091 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1137 | 1140 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1188 | 1191 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1237 | 1240 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1286 | 1289 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1335 | 1338 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1384 | 1387 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1433 | 1436 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1482 | 1485 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1531 | 1534 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1580 | 1583 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1629 | 1632 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1678 | 1681 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1727 | 1730 | 3 |
| sVar5 | (register, 0x4048, 8) | ? | — | 1804 | 1807 | 3 |
| JVar6 | (unique, 0x4a100, 1) | ? | — | 578 | 593 | 15 |
| JVar6 | (unique, 0x4a100, 1) | ? | — | 629 | 644 | 15 |
| JVar6 | (unique, 0x4a100, 1) | ? | — | 680 | 695 | 15 |
| JVar6 | (register, 0x4050, 1) | ? | — | 1800 | 4443 | 2643 |
| JVar6 | (register, 0x4050, 1) | ? | — | 4443 | 4445 | 2 |
| JVar6 | (register, 0x4050, 1) | ? | — | 4443 | 4444 | 1 |
| pjVar7 | (register, 0x40a0, 8) | ? | — | 26 | 5061 | 5035 |
| UVar1 | (unique, 0x4a500, 2) | ? | — | 731 | 5421 | 4690 |
| UVar1 | (unique, 0x4a500, 2) | ? | — | 832 | 5422 | 4590 |
| cinfo | (register, 0x4000, 8) | ? | — | 53 | 5459 | 5406 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1899 | 4970 | 3071 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1897 | 4970 | 3073 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 1014 | 4970 | 3956 |
| bVar2 | (register, 0x4000, 1) | ? | — | 53 | 56 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 102 | 105 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 161 | 164 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 212 | 215 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 261 | 264 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 310 | 313 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 359 | 362 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 408 | 411 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 457 | 460 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 506 | 509 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 555 | 558 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 606 | 609 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 657 | 660 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 708 | 711 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 761 | 764 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 809 | 812 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 862 | 865 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 910 | 913 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 959 | 962 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1008 | 1011 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1049 | 1052 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1098 | 1101 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1147 | 1150 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1198 | 1201 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1247 | 1250 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1296 | 1299 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1345 | 1348 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1394 | 1397 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1443 | 1446 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1492 | 1495 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1541 | 1544 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1590 | 1593 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1639 | 1642 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1688 | 1691 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1737 | 1740 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1814 | 1817 | 3 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 21 | 5050 | 5029 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 74 | 5058 | 4984 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 131 | 5069 | 4938 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 182 | 5077 | 4895 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 233 | 5085 | 4852 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 282 | 5093 | 4811 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 331 | 5101 | 4770 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 380 | 5109 | 4729 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 429 | 5117 | 4688 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 478 | 5125 | 4647 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 527 | 5133 | 4606 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 576 | 5142 | 4566 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 627 | 5151 | 4524 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 678 | 5160 | 4482 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 729 | 5169 | 4440 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 782 | 5177 | 4395 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 830 | 5186 | 4356 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 883 | 5194 | 4311 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 931 | 5202 | 4271 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 980 | 5210 | 4230 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1019 | 5217 | 4198 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1070 | 5225 | 4155 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1119 | 5233 | 4114 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1168 | 5241 | 4073 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1219 | 5249 | 4030 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1268 | 5257 | 3989 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1317 | 5265 | 3948 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1366 | 5273 | 3907 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1415 | 5281 | 3866 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1464 | 5289 | 3825 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1513 | 5297 | 3784 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1562 | 5305 | 3743 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1611 | 5313 | 3702 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1660 | 5321 | 3661 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1709 | 5329 | 3620 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 3768 | 5342 | 1574 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 3768 | 5336 | 1568 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1862 | 5339 | 3477 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1784 | 3769 | 1985 |
| pjVar3 | (register, 0x4040, 8) | ? | — | 1879 | 3769 | 1890 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 28 | 40 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 77 | 89 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 136 | 148 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 187 | 199 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 235 | 248 | 13 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 285 | 297 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 334 | 346 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 383 | 395 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 432 | 444 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 481 | 493 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 529 | 542 | 13 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 581 | 593 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 632 | 644 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 683 | 695 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 734 | 748 | 14 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 784 | 796 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 835 | 849 | 14 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 885 | 897 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 933 | 946 | 13 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 982 | 995 | 13 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1024 | 1036 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1073 | 1085 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1121 | 1134 | 13 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1173 | 1185 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1222 | 1234 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1271 | 1283 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1320 | 1332 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1369 | 1381 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1418 | 1430 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1466 | 1479 | 13 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1516 | 1528 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1564 | 1577 | 13 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1613 | 1626 | 13 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1662 | 1675 | 13 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1711 | 1724 | 13 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1788 | 1800 | 12 |
| pJVar4 | (register, 0x4048, 8) | ? | — | 1864 | 1877 | 13 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| cinfo | typedef j_compress_ptr jpeg_compress_struct * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| JVar6 | (register, 0x4050, 1) | 0x666dc8 | STORE@0x666dd4 |
| bVar2 | (unique, 0x4a100, 1) | 0x666e58 | INT_EQUAL@0x666e58 |
| pjVar3 | (register, 0x4040, 8) | 0x666df0 | PTRSUB@0x666df0, PTRSUB@0x666df8, PTRSUB@0x666e00 |
| pjVar3 | (register, 0x4040, 8) | 0x666dc8 | PTRSUB@0x666dc8, PTRSUB@0x666dd0, MULTIEQUAL@0x666df0 |

### SSA Def-Use Graph

Nodes: 162 | Edges: 735

## Decompiler AST

Nodes: 2398 | Edges: 2397

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6661b4 | — |
| block_1 | BlockNode | B1 | 0x6661f0 | — |
| block_2 | BlockNode | B2 | 0x666204 | — |
| block_3 | BlockNode | B3 | 0x666220 | — |
| block_4 | BlockNode | B4 | 0x666248 | — |
| block_5 | BlockNode | B5 | 0x66625c | — |
| block_6 | BlockNode | B6 | 0x666278 | — |
| block_7 | BlockNode | B7 | 0x666284 | — |
| block_8 | BlockNode | B8 | 0x6662ac | — |
| block_9 | BlockNode | B9 | 0x6662c0 | — |
| block_10 | BlockNode | B10 | 0x6662dc | — |
| block_11 | BlockNode | B11 | 0x666304 | — |
| block_12 | BlockNode | B12 | 0x666318 | — |
| block_13 | BlockNode | B13 | 0x666334 | — |
| block_14 | BlockNode | B14 | 0x666358 | — |
| block_15 | BlockNode | B15 | 0x66636c | — |
| block_16 | BlockNode | B16 | 0x666388 | — |
| block_17 | BlockNode | B17 | 0x6663b0 | — |
| block_18 | BlockNode | B18 | 0x6663c4 | — |
| block_19 | BlockNode | B19 | 0x6663e0 | — |
| block_20 | BlockNode | B20 | 0x666408 | — |
| block_21 | BlockNode | B21 | 0x66641c | — |
| block_22 | BlockNode | B22 | 0x666438 | — |
| block_23 | BlockNode | B23 | 0x666460 | — |
| block_24 | BlockNode | B24 | 0x666474 | — |
| block_25 | BlockNode | B25 | 0x666490 | — |
| block_26 | BlockNode | B26 | 0x6664b8 | — |
| block_27 | BlockNode | B27 | 0x6664cc | — |
| block_28 | BlockNode | B28 | 0x6664e8 | — |
| block_29 | BlockNode | B29 | 0x666510 | — |
| block_30 | BlockNode | B30 | 0x666524 | — |
| block_31 | BlockNode | B31 | 0x666540 | — |
| block_32 | BlockNode | B32 | 0x666564 | — |
| block_33 | BlockNode | B33 | 0x666578 | — |
| block_34 | BlockNode | B34 | 0x666594 | — |
| block_35 | BlockNode | B35 | 0x6665bc | — |
| block_36 | BlockNode | B36 | 0x6665d0 | — |
| block_37 | BlockNode | B37 | 0x6665ec | — |
| block_38 | BlockNode | B38 | 0x666614 | — |
| block_39 | BlockNode | B39 | 0x666628 | — |
| block_40 | BlockNode | B40 | 0x666644 | — |
| block_41 | BlockNode | B41 | 0x66666c | — |
| block_42 | BlockNode | B42 | 0x666680 | — |
| block_43 | BlockNode | B43 | 0x66669c | — |
| block_44 | BlockNode | B44 | 0x6666c8 | — |
| block_45 | BlockNode | B45 | 0x6666dc | — |
| block_46 | BlockNode | B46 | 0x6666f8 | — |
| block_47 | BlockNode | B47 | 0x66671c | — |
| block_48 | BlockNode | B48 | 0x666730 | — |
| block_49 | BlockNode | B49 | 0x66674c | — |
| block_50 | BlockNode | B50 | 0x666778 | — |
| block_51 | BlockNode | B51 | 0x66678c | — |
| block_52 | BlockNode | B52 | 0x6667a8 | — |
| block_53 | BlockNode | B53 | 0x6667cc | — |
| block_54 | BlockNode | B54 | 0x6667e0 | — |
| block_55 | BlockNode | B55 | 0x6667fc | — |
| block_56 | BlockNode | B56 | 0x666820 | — |
| block_57 | BlockNode | B57 | 0x666834 | — |
| block_58 | BlockNode | B58 | 0x666850 | — |
| block_59 | BlockNode | B59 | 0x666874 | — |
| block_60 | BlockNode | B60 | 0x666888 | — |
| block_61 | BlockNode | B61 | 0x666e38 | — |
| block_62 | BlockNode | B62 | 0x666e58 | — |
| block_63 | BlockNode | B63 | 0x666e5c | — |
| block_64 | BlockNode | B64 | 0x666890 | — |
| block_65 | BlockNode | B65 | 0x6668b8 | — |
| block_66 | BlockNode | B66 | 0x6668cc | — |
| block_67 | BlockNode | B67 | 0x6668e8 | — |
| block_68 | BlockNode | B68 | 0x666910 | — |
| block_69 | BlockNode | B69 | 0x666924 | — |
| block_70 | BlockNode | B70 | 0x666940 | — |
| block_71 | BlockNode | B71 | 0x666964 | — |
| block_72 | BlockNode | B72 | 0x666978 | — |
| block_73 | BlockNode | B73 | 0x666994 | — |
| block_74 | BlockNode | B74 | 0x6669bc | — |
| block_75 | BlockNode | B75 | 0x6669d0 | — |
| block_76 | BlockNode | B76 | 0x6669ec | — |
| block_77 | BlockNode | B77 | 0x666a14 | — |
| block_78 | BlockNode | B78 | 0x666a28 | — |
| block_79 | BlockNode | B79 | 0x666a44 | — |
| block_80 | BlockNode | B80 | 0x666a6c | — |
| block_81 | BlockNode | B81 | 0x666a80 | — |
| block_82 | BlockNode | B82 | 0x666a9c | — |
| block_83 | BlockNode | B83 | 0x666ac4 | — |
| block_84 | BlockNode | B84 | 0x666ad8 | — |
| block_85 | BlockNode | B85 | 0x666af4 | — |
| block_86 | BlockNode | B86 | 0x666b1c | — |
| block_87 | BlockNode | B87 | 0x666b30 | — |
| block_88 | BlockNode | B88 | 0x666b4c | — |
| block_89 | BlockNode | B89 | 0x666b74 | — |
| block_90 | BlockNode | B90 | 0x666b88 | — |
| block_91 | BlockNode | B91 | 0x666ba4 | — |
| block_92 | BlockNode | B92 | 0x666bc8 | — |
| block_93 | BlockNode | B93 | 0x666bdc | — |
| block_94 | BlockNode | B94 | 0x666bf8 | — |
| block_95 | BlockNode | B95 | 0x666c20 | — |
| block_96 | BlockNode | B96 | 0x666c34 | — |
| block_97 | BlockNode | B97 | 0x666c50 | — |
| block_98 | BlockNode | B98 | 0x666c74 | — |
| block_99 | BlockNode | B99 | 0x666c88 | — |
| block_100 | BlockNode | B100 | 0x666ca4 | — |
| block_101 | BlockNode | B101 | 0x666cc8 | — |
| block_102 | BlockNode | B102 | 0x666cdc | — |
| block_103 | BlockNode | B103 | 0x666cf8 | — |
| block_104 | BlockNode | B104 | 0x666d1c | — |
| block_105 | BlockNode | B105 | 0x666d30 | — |
| block_106 | BlockNode | B106 | 0x666d4c | — |
| block_107 | BlockNode | B107 | 0x666d70 | — |
| block_108 | BlockNode | B108 | 0x666d84 | — |
| block_109 | BlockNode | B109 | 0x666da0 | — |
| block_110 | BlockNode | B110 | 0x666dc0 | — |
| block_111 | BlockNode | B111 | 0x666dac | — |
| block_112 | BlockNode | B112 | 0x666db4 | — |
| block_113 | BlockNode | B113 | 0x666dc8 | — |
| block_114 | BlockNode | B114 | 0x666ddc | — |
| block_115 | BlockNode | B115 | 0x666df0 | — |
| block_116 | BlockNode | B116 | 0x666e00 | — |
| block_117 | BlockNode | B117 | 0x666e14 | — |
| block_118 | BlockNode | B118 | 0x666e5c | — |
| stmt_0 | StmtNode | load | 0x6661c4 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6661c4 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6661cc | 2 |
| expr_5 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6661cc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1c0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x6661d0 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000430, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6661d0 | 5 |
| expr_11 | ExprNode | (unique, 0x10000430, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6661d4 | 6 |
| expr_13 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | store | 0x6661d8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000438, 8), (unique, 0x23700, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6661d8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000438, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | store | 0x6661dc | 9 |
| expr_19 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | — | — |
| stmt_20 | StmtNode | load | 0x6661e0 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6661e0 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6661e4 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | store | 0x6661e8 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6661e8 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6661ec | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6661ec | 16 |
| expr_33 | ExprNode | None (ram, 0x666220, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | load | 0x6661f0 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6661f0 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | call | 0x6661f8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x666200 | 20 |
| expr_41 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x666200 | 21 |
| expr_43 | ExprNode | None (ram, 0x666220, 1), (unique, 0x31300, 1) | — | — |
| stmt_44 | StmtNode | load | 0x666204 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000458, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x666204 | 23 |
| expr_47 | ExprNode | (unique, 0x10000458, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | store | 0x666210 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x666210 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_52 | StmtNode | load | 0x666214 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000460, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x666214 | 27 |
| expr_55 | ExprNode | (unique, 0x10000460, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x666218 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000da9, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x666218 | 29 |
| expr_59 | ExprNode | (unique, 0x10000da9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | call | 0x66621c | 30 |
| expr_61 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000fe5, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x66621c | 31 |
| expr_63 | ExprNode | (unique, 0x10000fe5, 8) (register, 0x4000, 8) | — | — |
| stmt_64 | StmtNode | load | 0x666220 | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x666220 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_68 | StmtNode | load | 0x666228 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000470, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x666228 | 35 |
| expr_71 | ExprNode | (unique, 0x10000470, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x66622c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | store | 0x666230 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000478, 8), (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x666230 | 38 |
| expr_77 | ExprNode | (unique, 0x10000478, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | store | 0x666234 | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xd8, 1) | — | — |
| stmt_80 | StmtNode | load | 0x666238 | 40 |
| expr_81 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x666238 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x66623c | 42 |
| expr_85 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_86 | StmtNode | store | 0x666240 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x666240 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x666244 | 45 |
| expr_91 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x666244 | 46 |
| expr_93 | ExprNode | None (ram, 0x666278, 1), (unique, 0x31400, 1) | — | — |
| stmt_94 | StmtNode | load | 0x666248 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x666248 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | call | 0x666250 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x666258 | 50 |
| expr_101 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x666258 | 51 |
| expr_103 | ExprNode | None (ram, 0x666278, 1), (unique, 0x31300, 1) | — | — |
| stmt_104 | StmtNode | load | 0x66625c | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000498, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x66625c | 53 |
| expr_107 | ExprNode | (unique, 0x10000498, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | store | 0x666268 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x666268 | 55 |
| expr_111 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_112 | StmtNode | load | 0x66626c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004a0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x66626c | 57 |
| expr_115 | ExprNode | (unique, 0x100004a0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | load | 0x666270 | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000db9, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x666270 | 59 |
| expr_119 | ExprNode | (unique, 0x10000db9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | call | 0x666274 | 60 |
| expr_121 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000fed, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x666274 | 61 |
| expr_123 | ExprNode | (unique, 0x10000fed, 8) (register, 0x4000, 8) | — | — |
| stmt_124 | StmtNode | store | 0x666278 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000ff5, 8), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x666278 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x666278 | 64 |
| expr_129 | ExprNode | (unique, 0x100004b0, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x666278 | 65 |
| expr_131 | ExprNode | (unique, 0x10000ff5, 8) (unique, 0x100004b0, 8) | — | — |
| stmt_132 | StmtNode | load | 0x66627c | 66 |
| expr_133 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x66627c | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x114, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x666280 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x666280 | 69 |
| expr_139 | ExprNode | None (ram, 0x666888, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | load | 0x666284 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x666284 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | load | 0x66628c | 72 |
| expr_145 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100004c8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x66628c | 73 |
| expr_147 | ExprNode | (unique, 0x100004c8, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x666290 | 74 |
| expr_149 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_150 | StmtNode | store | 0x666294 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100004d0, 8), (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x666294 | 76 |
| expr_153 | ExprNode | (unique, 0x100004d0, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | store | 0x666298 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | — | — |
| stmt_156 | StmtNode | load | 0x66629c | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x66629c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6662a0 | 80 |
| expr_161 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6662a4 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6662a4 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6662a8 | 83 |
| expr_167 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | branch | 0x6662a8 | 84 |
| expr_169 | ExprNode | None (ram, 0x6662dc, 1), (unique, 0x31400, 1) | — | — |
| stmt_170 | StmtNode | load | 0x6662ac | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6662ac | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | call | 0x6662b4 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6662bc | 88 |
| expr_177 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x6662bc | 89 |
| expr_179 | ExprNode | None (ram, 0x6662dc, 1), (unique, 0x31300, 1) | — | — |
| stmt_180 | StmtNode | load | 0x6662c0 | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004f0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6662c0 | 91 |
| expr_183 | ExprNode | (unique, 0x100004f0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6662cc | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6662cc | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6662d0 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004f8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6662d0 | 95 |
| expr_191 | ExprNode | (unique, 0x100004f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x6662d4 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000dc9, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6662d4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000dc9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | call | 0x6662d8 | 98 |
| expr_197 | ExprNode | None (register, 0x4040, 8), (unique, 0x10000ffd, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6662d8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000ffd, 8) (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | load | 0x6662dc | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6662dc | 101 |
| expr_203 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6662e4 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000508, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6662e4 | 103 |
| expr_207 | ExprNode | (unique, 0x10000508, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6662e8 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_210 | StmtNode | store | 0x6662ec | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000510, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6662ec | 106 |
| expr_213 | ExprNode | (unique, 0x10000510, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | store | 0x6662f0 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xe0, 1) | — | — |
| stmt_216 | StmtNode | load | 0x6662f4 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6662f4 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6662f8 | 110 |
| expr_221 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_222 | StmtNode | store | 0x6662fc | 111 |
| expr_223 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6662fc | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x666300 | 113 |
| expr_227 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x666300 | 114 |
| expr_229 | ExprNode | None (ram, 0x666334, 1), (unique, 0x31400, 1) | — | — |
| stmt_230 | StmtNode | load | 0x666304 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x666304 | 116 |
| expr_233 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_234 | StmtNode | call | 0x66630c | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x666314 | 118 |
| expr_237 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_238 | StmtNode | branch | 0x666314 | 119 |
| expr_239 | ExprNode | None (ram, 0x666334, 1), (unique, 0x31300, 1) | — | — |
| stmt_240 | StmtNode | load | 0x666318 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000530, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x666318 | 121 |
| expr_243 | ExprNode | (unique, 0x10000530, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | store | 0x666324 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x666324 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_248 | StmtNode | load | 0x666328 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000538, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x666328 | 125 |
| expr_251 | ExprNode | (unique, 0x10000538, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | load | 0x66632c | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000dd9, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x66632c | 127 |
| expr_255 | ExprNode | (unique, 0x10000dd9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | call | 0x666330 | 128 |
| expr_257 | ExprNode | None (register, 0x4040, 8), (unique, 0x10001005, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x666330 | 129 |
| expr_259 | ExprNode | (unique, 0x10001005, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | load | 0x666334 | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x666334 | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | load | 0x666338 | 132 |
| expr_265 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000548, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x666338 | 133 |
| expr_267 | ExprNode | (unique, 0x10000548, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x66633c | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_270 | StmtNode | store | 0x666340 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000550, 8), (unique, 0x23700, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x666340 | 136 |
| expr_273 | ExprNode | (unique, 0x10000550, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | store | 0x666344 | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | load | 0x666348 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x666348 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x66634c | 140 |
| expr_281 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_282 | StmtNode | store | 0x666350 | 141 |
| expr_283 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x666350 | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x666354 | 143 |
| expr_287 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x666354 | 144 |
| expr_289 | ExprNode | None (ram, 0x666388, 1), (unique, 0x31400, 1) | — | — |
| stmt_290 | StmtNode | load | 0x666358 | 145 |
| expr_291 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x666358 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | call | 0x666360 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x666368 | 148 |
| expr_297 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | branch | 0x666368 | 149 |
| expr_299 | ExprNode | None (ram, 0x666388, 1), (unique, 0x31300, 1) | — | — |
| stmt_300 | StmtNode | load | 0x66636c | 150 |
| expr_301 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000570, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x66636c | 151 |
| expr_303 | ExprNode | (unique, 0x10000570, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | store | 0x666378 | 152 |
| expr_305 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x666378 | 153 |
| expr_307 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_308 | StmtNode | load | 0x66637c | 154 |
| expr_309 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000578, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x66637c | 155 |
| expr_311 | ExprNode | (unique, 0x10000578, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x666380 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000de9, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x666380 | 157 |
| expr_315 | ExprNode | (unique, 0x10000de9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | call | 0x666384 | 158 |
| expr_317 | ExprNode | None (register, 0x4040, 8), (unique, 0x1000100d, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x666384 | 159 |
| expr_319 | ExprNode | (unique, 0x1000100d, 8) (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | load | 0x666388 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x666388 | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_324 | StmtNode | load | 0x666390 | 162 |
| expr_325 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000588, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x666390 | 163 |
| expr_327 | ExprNode | (unique, 0x10000588, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x666394 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_330 | StmtNode | store | 0x666398 | 165 |
| expr_331 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000590, 8), (unique, 0x23700, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x666398 | 166 |
| expr_333 | ExprNode | (unique, 0x10000590, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | store | 0x66639c | 167 |
| expr_335 | ExprNode | None (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x10, 1) | — | — |
| stmt_336 | StmtNode | load | 0x6663a0 | 168 |
| expr_337 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6663a0 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x6663a4 | 170 |
| expr_341 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_342 | StmtNode | store | 0x6663a8 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6663a8 | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6663ac | 173 |
| expr_347 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x6663ac | 174 |
| expr_349 | ExprNode | None (ram, 0x6663e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_350 | StmtNode | load | 0x6663b0 | 175 |
| expr_351 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6663b0 | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | call | 0x6663b8 | 177 |
| expr_355 | ExprNode | (register, 0x4000, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6663c0 | 178 |
| expr_357 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x6663c0 | 179 |
| expr_359 | ExprNode | None (ram, 0x6663e0, 1), (unique, 0x31300, 1) | — | — |
| stmt_360 | StmtNode | load | 0x6663c4 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005b0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6663c4 | 181 |
| expr_363 | ExprNode | (unique, 0x100005b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | store | 0x6663d0 | 182 |
| expr_365 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6663d0 | 183 |
| expr_367 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_368 | StmtNode | load | 0x6663d4 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100005b8, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6663d4 | 185 |
| expr_371 | ExprNode | (unique, 0x100005b8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | load | 0x6663d8 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000df9, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6663d8 | 187 |
| expr_375 | ExprNode | (unique, 0x10000df9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | call | 0x6663dc | 188 |
| expr_377 | ExprNode | None (register, 0x4040, 8), (unique, 0x10001015, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6663dc | 189 |
| expr_379 | ExprNode | (unique, 0x10001015, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6661c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6661c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x6661cc | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x6661cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1c0, 8) | inferred |
| 4 | 0x6661d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000430, 8) | exact |
| 5 | 0x6661d0 | (unique, 0x10000430, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x6661d4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 7 | 0x6661d8 | *((unique, 0x10000438, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000438, 8), (unique, 0x23700, 8) | exact |
| 8 | 0x6661d8 | (unique, 0x10000438, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x6661dc | *((register, 0x4048, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | exact |
| 10 | 0x6661e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x6661e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 12 | 0x6661e4 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 13 | 0x6661e8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 14 | 0x6661e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 15 | 0x6661ec | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6661ec | if ((unique, 0x31400, 1)) goto (ram, 0x666220, 1) |  | (ram, 0x666220, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x6661f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x6661f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 19 | 0x6661f8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x666200 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 21 | 0x666200 | if ((unique, 0x31300, 1)) goto (ram, 0x666220, 1) |  | (ram, 0x666220, 1), (unique, 0x31300, 1) | inferred |
| 22 | 0x666204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000458, 8) | exact |
| 23 | 0x666204 | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x666210 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 25 | 0x666210 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 26 | 0x666214 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000460, 8) | exact |
| 27 | 0x666214 | (unique, 0x10000460, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x666218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000da9, 8) | exact |
| 29 | 0x666218 | (unique, 0x10000da9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000da9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x66621c | (register, 0x4040, 8)((unique, 0x10000fe5, 8)) |  | (register, 0x4040, 8), (unique, 0x10000fe5, 8) | inferred |
| 31 | 0x66621c | (unique, 0x10000fe5, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000fe5, 8) | (register, 0x4000, 8) | inferred |
| 32 | 0x666220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x666220 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 34 | 0x666228 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000470, 8) | exact |
| 35 | 0x666228 | (unique, 0x10000470, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000470, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x66622c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 37 | 0x666230 | *((unique, 0x10000478, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000478, 8), (unique, 0x23700, 8) | exact |
| 38 | 0x666230 | (unique, 0x10000478, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 39 | 0x666234 | *((register, 0x4048, 8)) = (const, 0xd8, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xd8, 1) | exact |
| 40 | 0x666238 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x666238 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 42 | 0x66623c | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 43 | 0x666240 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 44 | 0x666240 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 45 | 0x666244 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 46 | 0x666244 | if ((unique, 0x31400, 1)) goto (ram, 0x666278, 1) |  | (ram, 0x666278, 1), (unique, 0x31400, 1) | inferred |
| 47 | 0x666248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x666248 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 49 | 0x666250 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x666258 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 51 | 0x666258 | if ((unique, 0x31300, 1)) goto (ram, 0x666278, 1) |  | (ram, 0x666278, 1), (unique, 0x31300, 1) | inferred |
| 52 | 0x66625c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000498, 8) | exact |
| 53 | 0x66625c | (unique, 0x10000498, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 54 | 0x666268 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 55 | 0x666268 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 56 | 0x66626c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004a0, 8) | exact |
| 57 | 0x66626c | (unique, 0x100004a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x666270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000db9, 8) | exact |
| 59 | 0x666270 | (unique, 0x10000db9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000db9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 60 | 0x666274 | (register, 0x4040, 8)((unique, 0x10000fed, 8)) |  | (register, 0x4040, 8), (unique, 0x10000fed, 8) | inferred |
| 61 | 0x666274 | (unique, 0x10000fed, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000fed, 8) | (register, 0x4000, 8) | inferred |
| 62 | 0x666278 | *((unique, 0x10000ff5, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ff5, 8), (const, 0x0, 4) | exact |
| 63 | 0x666278 | (unique, 0xc000, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 64 | 0x666278 | (unique, 0x100004b0, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x666278 | (unique, 0x10000ff5, 8) = cast((unique, 0x100004b0, 8)) | (unique, 0x10000ff5, 8) | (unique, 0x100004b0, 8) | inferred |
| 66 | 0x66627c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 67 | 0x66627c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x114, 8) | inferred |
| 68 | 0x666280 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 69 | 0x666280 | if ((unique, 0x31500, 1)) goto (ram, 0x666888, 1) |  | (ram, 0x666888, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x666284 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x666284 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 72 | 0x66628c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004c8, 8) | exact |
| 73 | 0x66628c | (unique, 0x100004c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x666290 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 75 | 0x666294 | *((unique, 0x100004d0, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100004d0, 8), (unique, 0x23700, 8) | exact |
| 76 | 0x666294 | (unique, 0x100004d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 77 | 0x666298 | *((register, 0x4048, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xff, 1) | exact |
| 78 | 0x66629c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x66629c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 80 | 0x6662a0 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 81 | 0x6662a4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 82 | 0x6662a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6662a8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6662a8 | if ((unique, 0x31400, 1)) goto (ram, 0x6662dc, 1) |  | (ram, 0x6662dc, 1), (unique, 0x31400, 1) | inferred |
| 85 | 0x6662ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x6662ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 87 | 0x6662b4 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x6662bc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 89 | 0x6662bc | if ((unique, 0x31300, 1)) goto (ram, 0x6662dc, 1) |  | (ram, 0x6662dc, 1), (unique, 0x31300, 1) | inferred |
| 90 | 0x6662c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f0, 8) | exact |
| 91 | 0x6662c0 | (unique, 0x100004f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6662cc | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 93 | 0x6662cc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 94 | 0x6662d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004f8, 8) | exact |
| 95 | 0x6662d0 | (unique, 0x100004f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x6662d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000dc9, 8) | exact |
| 97 | 0x6662d4 | (unique, 0x10000dc9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000dc9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6662d8 | (register, 0x4040, 8)((unique, 0x10000ffd, 8)) |  | (register, 0x4040, 8), (unique, 0x10000ffd, 8) | inferred |
| 99 | 0x6662d8 | (unique, 0x10000ffd, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ffd, 8) | (register, 0x4000, 8) | inferred |
| 100 | 0x6662dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x6662dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 102 | 0x6662e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000508, 8) | exact |
| 103 | 0x6662e4 | (unique, 0x10000508, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000508, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6662e8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 105 | 0x6662ec | *((unique, 0x10000510, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000510, 8), (unique, 0x23700, 8) | exact |
| 106 | 0x6662ec | (unique, 0x10000510, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6662f0 | *((register, 0x4048, 8)) = (const, 0xe0, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0xe0, 1) | exact |
| 108 | 0x6662f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x6662f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 110 | 0x6662f8 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 111 | 0x6662fc | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 112 | 0x6662fc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 113 | 0x666300 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 114 | 0x666300 | if ((unique, 0x31400, 1)) goto (ram, 0x666334, 1) |  | (ram, 0x666334, 1), (unique, 0x31400, 1) | inferred |
| 115 | 0x666304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 116 | 0x666304 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 117 | 0x66630c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 118 | 0x666314 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 119 | 0x666314 | if ((unique, 0x31300, 1)) goto (ram, 0x666334, 1) |  | (ram, 0x666334, 1), (unique, 0x31300, 1) | inferred |
| 120 | 0x666318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000530, 8) | exact |
| 121 | 0x666318 | (unique, 0x10000530, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000530, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 122 | 0x666324 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 123 | 0x666324 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 124 | 0x666328 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000538, 8) | exact |
| 125 | 0x666328 | (unique, 0x10000538, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x66632c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000dd9, 8) | exact |
| 127 | 0x66632c | (unique, 0x10000dd9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000dd9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 128 | 0x666330 | (register, 0x4040, 8)((unique, 0x10001005, 8)) |  | (register, 0x4040, 8), (unique, 0x10001005, 8) | inferred |
| 129 | 0x666330 | (unique, 0x10001005, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001005, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x666334 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x666334 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 132 | 0x666338 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000548, 8) | exact |
| 133 | 0x666338 | (unique, 0x10000548, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 134 | 0x66633c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 135 | 0x666340 | *((unique, 0x10000550, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000550, 8), (unique, 0x23700, 8) | exact |
| 136 | 0x666340 | (unique, 0x10000550, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x666344 | *((register, 0x4048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | exact |
| 138 | 0x666348 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x666348 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 140 | 0x66634c | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 141 | 0x666350 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 142 | 0x666350 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 143 | 0x666354 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 144 | 0x666354 | if ((unique, 0x31400, 1)) goto (ram, 0x666388, 1) |  | (ram, 0x666388, 1), (unique, 0x31400, 1) | inferred |
| 145 | 0x666358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x666358 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 147 | 0x666360 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 148 | 0x666368 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 149 | 0x666368 | if ((unique, 0x31300, 1)) goto (ram, 0x666388, 1) |  | (ram, 0x666388, 1), (unique, 0x31300, 1) | inferred |
| 150 | 0x66636c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000570, 8) | exact |
| 151 | 0x66636c | (unique, 0x10000570, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000570, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 152 | 0x666378 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 153 | 0x666378 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 154 | 0x66637c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000578, 8) | exact |
| 155 | 0x66637c | (unique, 0x10000578, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000578, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 156 | 0x666380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000de9, 8) | exact |
| 157 | 0x666380 | (unique, 0x10000de9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000de9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 158 | 0x666384 | (register, 0x4040, 8)((unique, 0x1000100d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000100d, 8) | inferred |
| 159 | 0x666384 | (unique, 0x1000100d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000100d, 8) | (register, 0x4000, 8) | inferred |
| 160 | 0x666388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x666388 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 162 | 0x666390 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000588, 8) | exact |
| 163 | 0x666390 | (unique, 0x10000588, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 164 | 0x666394 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 165 | 0x666398 | *((unique, 0x10000590, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000590, 8), (unique, 0x23700, 8) | exact |
| 166 | 0x666398 | (unique, 0x10000590, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000590, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 167 | 0x66639c | *((register, 0x4048, 8)) = (const, 0x10, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x10, 1) | exact |
| 168 | 0x6663a0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x6663a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 170 | 0x6663a4 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 171 | 0x6663a8 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 172 | 0x6663a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 173 | 0x6663ac | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6663ac | if ((unique, 0x31400, 1)) goto (ram, 0x6663e0, 1) |  | (ram, 0x6663e0, 1), (unique, 0x31400, 1) | inferred |
| 175 | 0x6663b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 176 | 0x6663b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 177 | 0x6663b8 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 178 | 0x6663c0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 179 | 0x6663c0 | if ((unique, 0x31300, 1)) goto (ram, 0x6663e0, 1) |  | (ram, 0x6663e0, 1), (unique, 0x31300, 1) | inferred |
| 180 | 0x6663c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005b0, 8) | exact |
| 181 | 0x6663c4 | (unique, 0x100005b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 182 | 0x6663d0 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 183 | 0x6663d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 184 | 0x6663d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005b8, 8) | exact |
| 185 | 0x6663d4 | (unique, 0x100005b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6663d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000df9, 8) | exact |
| 187 | 0x6663d8 | (unique, 0x10000df9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000df9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6663dc | (register, 0x4040, 8)((unique, 0x10001015, 8)) |  | (register, 0x4040, 8), (unique, 0x10001015, 8) | inferred |
| 189 | 0x6663dc | (unique, 0x10001015, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001015, 8) | (register, 0x4000, 8) | inferred |
| 190 | 0x6663e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x6663e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 192 | 0x6663e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100005c8, 8) | exact |
| 193 | 0x6663e8 | (unique, 0x100005c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6663ec | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 195 | 0x6663f0 | *((unique, 0x100005d0, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100005d0, 8), (unique, 0x23700, 8) | exact |
| 196 | 0x6663f0 | (unique, 0x100005d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6663f4 | *((register, 0x4048, 8)) = (const, 0x4a, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x4a, 1) | exact |
| 198 | 0x6663f8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x6663f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 200 | 0x6663fc | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 201 | 0x666400 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 202 | 0x666400 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 203 | 0x666404 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 204 | 0x666404 | if ((unique, 0x31400, 1)) goto (ram, 0x666438, 1) |  | (ram, 0x666438, 1), (unique, 0x31400, 1) | inferred |
| 205 | 0x666408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x666408 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 207 | 0x666410 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 208 | 0x666418 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 209 | 0x666418 | if ((unique, 0x31300, 1)) goto (ram, 0x666438, 1) |  | (ram, 0x666438, 1), (unique, 0x31300, 1) | inferred |
| 210 | 0x66641c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005f0, 8) | exact |
| 211 | 0x66641c | (unique, 0x100005f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 212 | 0x666428 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 213 | 0x666428 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 214 | 0x66642c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005f8, 8) | exact |
| 215 | 0x66642c | (unique, 0x100005f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x666430 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e09, 8) | exact |
| 217 | 0x666430 | (unique, 0x10000e09, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000e09, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 218 | 0x666434 | (register, 0x4040, 8)((unique, 0x1000101d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000101d, 8) | inferred |
| 219 | 0x666434 | (unique, 0x1000101d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000101d, 8) | (register, 0x4000, 8) | inferred |
| 220 | 0x666438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 221 | 0x666438 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 222 | 0x666440 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000608, 8) | exact |
| 223 | 0x666440 | (unique, 0x10000608, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 224 | 0x666444 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 225 | 0x666448 | *((unique, 0x10000610, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000610, 8), (unique, 0x23700, 8) | exact |
| 226 | 0x666448 | (unique, 0x10000610, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000610, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 227 | 0x66644c | *((register, 0x4048, 8)) = (const, 0x46, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x46, 1) | exact |
| 228 | 0x666450 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x666450 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 230 | 0x666454 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 231 | 0x666458 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 232 | 0x666458 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 233 | 0x66645c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 234 | 0x66645c | if ((unique, 0x31400, 1)) goto (ram, 0x666490, 1) |  | (ram, 0x666490, 1), (unique, 0x31400, 1) | inferred |
| 235 | 0x666460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x666460 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 237 | 0x666468 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 238 | 0x666470 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 239 | 0x666470 | if ((unique, 0x31300, 1)) goto (ram, 0x666490, 1) |  | (ram, 0x666490, 1), (unique, 0x31300, 1) | inferred |
| 240 | 0x666474 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000630, 8) | exact |
| 241 | 0x666474 | (unique, 0x10000630, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000630, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 242 | 0x666480 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 243 | 0x666480 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 244 | 0x666484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000638, 8) | exact |
| 245 | 0x666484 | (unique, 0x10000638, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x666488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e19, 8) | exact |
| 247 | 0x666488 | (unique, 0x10000e19, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000e19, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 248 | 0x66648c | (register, 0x4040, 8)((unique, 0x10001025, 8)) |  | (register, 0x4040, 8), (unique, 0x10001025, 8) | inferred |
| 249 | 0x66648c | (unique, 0x10001025, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001025, 8) | (register, 0x4000, 8) | inferred |
| 250 | 0x666490 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x666490 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 252 | 0x666498 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000648, 8) | exact |
| 253 | 0x666498 | (unique, 0x10000648, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 254 | 0x66649c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 255 | 0x6664a0 | *((unique, 0x10000650, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000650, 8), (unique, 0x23700, 8) | exact |
| 256 | 0x6664a0 | (unique, 0x10000650, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000650, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 257 | 0x6664a4 | *((register, 0x4048, 8)) = (const, 0x49, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x49, 1) | exact |
| 258 | 0x6664a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x6664a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 260 | 0x6664ac | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 261 | 0x6664b0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 262 | 0x6664b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 263 | 0x6664b4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6664b4 | if ((unique, 0x31400, 1)) goto (ram, 0x6664e8, 1) |  | (ram, 0x6664e8, 1), (unique, 0x31400, 1) | inferred |
| 265 | 0x6664b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 266 | 0x6664b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 267 | 0x6664c0 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x6664c8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 269 | 0x6664c8 | if ((unique, 0x31300, 1)) goto (ram, 0x6664e8, 1) |  | (ram, 0x6664e8, 1), (unique, 0x31300, 1) | inferred |
| 270 | 0x6664cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000670, 8) | exact |
| 271 | 0x6664cc | (unique, 0x10000670, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000670, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x6664d8 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 273 | 0x6664d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 274 | 0x6664dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000678, 8) | exact |
| 275 | 0x6664dc | (unique, 0x10000678, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x6664e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e29, 8) | exact |
| 277 | 0x6664e0 | (unique, 0x10000e29, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000e29, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 278 | 0x6664e4 | (register, 0x4040, 8)((unique, 0x1000102d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000102d, 8) | inferred |
| 279 | 0x6664e4 | (unique, 0x1000102d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000102d, 8) | (register, 0x4000, 8) | inferred |
| 280 | 0x6664e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x6664e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 282 | 0x6664f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000688, 8) | exact |
| 283 | 0x6664f0 | (unique, 0x10000688, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000688, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6664f4 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 285 | 0x6664f8 | *((unique, 0x10000690, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000690, 8), (unique, 0x23700, 8) | exact |
| 286 | 0x6664f8 | (unique, 0x10000690, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000690, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 287 | 0x6664fc | *((register, 0x4048, 8)) = (const, 0x46, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x46, 1) | exact |
| 288 | 0x666500 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x666500 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 290 | 0x666504 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 291 | 0x666508 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 292 | 0x666508 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 293 | 0x66650c | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 294 | 0x66650c | if ((unique, 0x31400, 1)) goto (ram, 0x666540, 1) |  | (ram, 0x666540, 1), (unique, 0x31400, 1) | inferred |
| 295 | 0x666510 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x666510 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 297 | 0x666518 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 298 | 0x666520 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 299 | 0x666520 | if ((unique, 0x31300, 1)) goto (ram, 0x666540, 1) |  | (ram, 0x666540, 1), (unique, 0x31300, 1) | inferred |
| 300 | 0x666524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006b0, 8) | exact |
| 301 | 0x666524 | (unique, 0x100006b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x666530 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 303 | 0x666530 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 304 | 0x666534 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006b8, 8) | exact |
| 305 | 0x666534 | (unique, 0x100006b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x666538 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e39, 8) | exact |
| 307 | 0x666538 | (unique, 0x10000e39, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000e39, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 308 | 0x66653c | (register, 0x4040, 8)((unique, 0x10001035, 8)) |  | (register, 0x4040, 8), (unique, 0x10001035, 8) | inferred |
| 309 | 0x66653c | (unique, 0x10001035, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001035, 8) | (register, 0x4000, 8) | inferred |
| 310 | 0x666540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x666540 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 312 | 0x666544 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100006c8, 8) | exact |
| 313 | 0x666544 | (unique, 0x100006c8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006c8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 314 | 0x666548 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 315 | 0x66654c | *((unique, 0x100006d0, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100006d0, 8), (unique, 0x23700, 8) | exact |
| 316 | 0x66654c | (unique, 0x100006d0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006d0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 317 | 0x666550 | *((register, 0x4048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (const, 0x0, 1) | exact |
| 318 | 0x666554 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x666554 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 320 | 0x666558 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 321 | 0x66655c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 322 | 0x66655c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 323 | 0x666560 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 324 | 0x666560 | if ((unique, 0x31400, 1)) goto (ram, 0x666594, 1) |  | (ram, 0x666594, 1), (unique, 0x31400, 1) | inferred |
| 325 | 0x666564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 326 | 0x666564 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 327 | 0x66656c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 328 | 0x666574 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 329 | 0x666574 | if ((unique, 0x31300, 1)) goto (ram, 0x666594, 1) |  | (ram, 0x666594, 1), (unique, 0x31300, 1) | inferred |
| 330 | 0x666578 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006f0, 8) | exact |
| 331 | 0x666578 | (unique, 0x100006f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x666584 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 333 | 0x666584 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 334 | 0x666588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006f8, 8) | exact |
| 335 | 0x666588 | (unique, 0x100006f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 336 | 0x66658c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e49, 8) | exact |
| 337 | 0x66658c | (unique, 0x10000e49, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000e49, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 338 | 0x666590 | (register, 0x4040, 8)((unique, 0x1000103d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000103d, 8) | inferred |
| 339 | 0x666590 | (unique, 0x1000103d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000103d, 8) | (register, 0x4000, 8) | inferred |
| 340 | 0x666594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x666594 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 342 | 0x666598 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 343 | 0x666598 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 344 | 0x66659c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000710, 8) | exact |
| 345 | 0x66659c | (unique, 0x10000710, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 346 | 0x6665a0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 347 | 0x6665a4 | *((unique, 0x10000718, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000718, 8), (unique, 0x23700, 8) | exact |
| 348 | 0x6665a4 | (unique, 0x10000718, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000718, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 349 | 0x6665a8 | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 350 | 0x6665ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 351 | 0x6665ac | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 352 | 0x6665b0 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 353 | 0x6665b4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 354 | 0x6665b4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 355 | 0x6665b8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 356 | 0x6665b8 | if ((unique, 0x31400, 1)) goto (ram, 0x6665ec, 1) |  | (ram, 0x6665ec, 1), (unique, 0x31400, 1) | inferred |
| 357 | 0x6665bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x6665bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 359 | 0x6665c4 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 360 | 0x6665cc | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 361 | 0x6665cc | if ((unique, 0x31300, 1)) goto (ram, 0x6665ec, 1) |  | (ram, 0x6665ec, 1), (unique, 0x31300, 1) | inferred |
| 362 | 0x6665d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000738, 8) | exact |
| 363 | 0x6665d0 | (unique, 0x10000738, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000738, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x6665dc | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 365 | 0x6665dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 366 | 0x6665e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000740, 8) | exact |
| 367 | 0x6665e0 | (unique, 0x10000740, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6665e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e59, 8) | exact |
| 369 | 0x6665e4 | (unique, 0x10000e59, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000e59, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 370 | 0x6665e8 | (register, 0x4040, 8)((unique, 0x10001045, 8)) |  | (register, 0x4040, 8), (unique, 0x10001045, 8) | inferred |
| 371 | 0x6665e8 | (unique, 0x10001045, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001045, 8) | (register, 0x4000, 8) | inferred |
| 372 | 0x6665ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x6665ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 374 | 0x6665f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 375 | 0x6665f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x116, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x116, 8) | inferred |
| 376 | 0x6665f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000758, 8) | exact |
| 377 | 0x6665f4 | (unique, 0x10000758, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000758, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 378 | 0x6665f8 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 379 | 0x6665fc | *((unique, 0x10000760, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000760, 8), (unique, 0x23700, 8) | exact |
| 380 | 0x6665fc | (unique, 0x10000760, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000760, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 381 | 0x666600 | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 382 | 0x666604 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x666604 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 384 | 0x666608 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 385 | 0x66660c | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 386 | 0x66660c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 387 | 0x666610 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 388 | 0x666610 | if ((unique, 0x31400, 1)) goto (ram, 0x666644, 1) |  | (ram, 0x666644, 1), (unique, 0x31400, 1) | inferred |
| 389 | 0x666614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 390 | 0x666614 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 391 | 0x66661c | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 392 | 0x666624 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 393 | 0x666624 | if ((unique, 0x31300, 1)) goto (ram, 0x666644, 1) |  | (ram, 0x666644, 1), (unique, 0x31300, 1) | inferred |
| 394 | 0x666628 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000780, 8) | exact |
| 395 | 0x666628 | (unique, 0x10000780, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000780, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x666634 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 397 | 0x666634 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 398 | 0x666638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000788, 8) | exact |
| 399 | 0x666638 | (unique, 0x10000788, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000788, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x66663c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e69, 8) | exact |
| 401 | 0x66663c | (unique, 0x10000e69, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000e69, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 402 | 0x666640 | (register, 0x4040, 8)((unique, 0x1000104d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000104d, 8) | inferred |
| 403 | 0x666640 | (unique, 0x1000104d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000104d, 8) | (register, 0x4000, 8) | inferred |
| 404 | 0x666644 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 405 | 0x666644 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 406 | 0x666648 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 407 | 0x666648 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x117, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x117, 8) | inferred |
| 408 | 0x66664c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100007a0, 8) | exact |
| 409 | 0x66664c | (unique, 0x100007a0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007a0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 410 | 0x666650 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 411 | 0x666654 | *((unique, 0x100007a8, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100007a8, 8), (unique, 0x23700, 8) | exact |
| 412 | 0x666654 | (unique, 0x100007a8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007a8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 413 | 0x666658 | *((register, 0x4048, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x4a100, 1) | exact |
| 414 | 0x66665c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 415 | 0x66665c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 416 | 0x666660 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 417 | 0x666664 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 418 | 0x666664 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 419 | 0x666668 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 420 | 0x666668 | if ((unique, 0x31400, 1)) goto (ram, 0x66669c, 1) |  | (ram, 0x66669c, 1), (unique, 0x31400, 1) | inferred |
| 421 | 0x66666c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x66666c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 423 | 0x666674 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 424 | 0x66667c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 425 | 0x66667c | if ((unique, 0x31300, 1)) goto (ram, 0x66669c, 1) |  | (ram, 0x66669c, 1), (unique, 0x31300, 1) | inferred |
| 426 | 0x666680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007c8, 8) | exact |
| 427 | 0x666680 | (unique, 0x100007c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x66668c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 429 | 0x66668c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 430 | 0x666690 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007d0, 8) | exact |
| 431 | 0x666690 | (unique, 0x100007d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 432 | 0x666694 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e79, 8) | exact |
| 433 | 0x666694 | (unique, 0x10000e79, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000e79, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 434 | 0x666698 | (register, 0x4040, 8)((unique, 0x10001055, 8)) |  | (register, 0x4040, 8), (unique, 0x10001055, 8) | inferred |
| 435 | 0x666698 | (unique, 0x10001055, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001055, 8) | (register, 0x4000, 8) | inferred |
| 436 | 0x66669c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 437 | 0x66669c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 438 | 0x6666a0 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 439 | 0x6666a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x118, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x118, 8) | inferred |
| 440 | 0x6666a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100007e8, 8) | exact |
| 441 | 0x6666a4 | (unique, 0x100007e8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007e8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 442 | 0x6666ac | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 443 | 0x6666b0 | *((unique, 0x100007f0, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100007f0, 8), (unique, 0x23700, 8) | exact |
| 444 | 0x6666b0 | (unique, 0x100007f0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007f0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 445 | 0x6666b4 | *((register, 0x4048, 8)) = (unique, 0x100003d2, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x100003d2, 1) | exact |
| 446 | 0x6666b4 | (unique, 0x100003d2, 1) = subpiece((unique, 0x10000fe1, 2), (const, 0x0, 4)) | (unique, 0x100003d2, 1) | (unique, 0x10000fe1, 2), (const, 0x0, 4) | inferred |
| 447 | 0x6666b4 | (unique, 0x10000fe1, 2) = int_right((unique, 0x4a500, 2), (const, 0x8, 4)) | (unique, 0x10000fe1, 2) | (unique, 0x4a500, 2), (const, 0x8, 4) | inferred |
| 448 | 0x6666b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x6666b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 450 | 0x6666bc | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 451 | 0x6666c0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 452 | 0x6666c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 453 | 0x6666c4 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 454 | 0x6666c4 | if ((unique, 0x31400, 1)) goto (ram, 0x6666f8, 1) |  | (ram, 0x6666f8, 1), (unique, 0x31400, 1) | inferred |
| 455 | 0x6666c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x6666c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 457 | 0x6666d0 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 458 | 0x6666d8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 459 | 0x6666d8 | if ((unique, 0x31300, 1)) goto (ram, 0x6666f8, 1) |  | (ram, 0x6666f8, 1), (unique, 0x31300, 1) | inferred |
| 460 | 0x6666dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000810, 8) | exact |
| 461 | 0x6666dc | (unique, 0x10000810, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000810, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x6666e8 | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 463 | 0x6666e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 464 | 0x6666ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000818, 8) | exact |
| 465 | 0x6666ec | (unique, 0x10000818, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000818, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 466 | 0x6666f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e89, 8) | exact |
| 467 | 0x6666f0 | (unique, 0x10000e89, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000e89, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 468 | 0x6666f4 | (register, 0x4040, 8)((unique, 0x1000105d, 8)) |  | (register, 0x4040, 8), (unique, 0x1000105d, 8) | inferred |
| 469 | 0x6666f4 | (unique, 0x1000105d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000105d, 8) | (register, 0x4000, 8) | inferred |
| 470 | 0x6666f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 471 | 0x6666f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 472 | 0x6666fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000828, 8) | exact |
| 473 | 0x6666fc | (unique, 0x10000828, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000828, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 474 | 0x666700 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 475 | 0x666704 | *((unique, 0x10000830, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x10000830, 8), (unique, 0x23700, 8) | exact |
| 476 | 0x666704 | (unique, 0x10000830, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000830, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 477 | 0x666708 | *((register, 0x4048, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (register, 0x4048, 8), (unique, 0x74700, 1) | exact |
| 478 | 0x666708 | (unique, 0x74700, 1) = subpiece((unique, 0x4a500, 2), (const, 0x0, 4)) | (unique, 0x74700, 1) | (unique, 0x4a500, 2), (const, 0x0, 4) | inferred |
| 479 | 0x66670c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x66670c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 481 | 0x666710 | (register, 0x4048, 8) = (register, 0x4048, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 482 | 0x666714 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 483 | 0x666714 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 484 | 0x666718 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 485 | 0x666718 | if ((unique, 0x31400, 1)) goto (ram, 0x66674c, 1) |  | (ram, 0x66674c, 1), (unique, 0x31400, 1) | inferred |
| 486 | 0x66671c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 487 | 0x66671c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 488 | 0x666724 | (register, 0x4000, 1) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 489 | 0x66672c | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 490 | 0x66672c | if ((unique, 0x31300, 1)) goto (ram, 0x66674c, 1) |  | (ram, 0x66674c, 1), (unique, 0x31300, 1) | inferred |
| 491 | 0x666730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000850, 8) | exact |
| 492 | 0x666730 | (unique, 0x10000850, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000850, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x66673c | *((unique, 0xc000, 8)) = (const, 0x18, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x18, 4) | exact |
| 494 | 0x66673c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 495 | 0x666740 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000858, 8) | exact |
| 496 | 0x666740 | (unique, 0x10000858, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000858, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 497 | 0x666744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e99, 8) | exact |
| 498 | 0x666744 | (unique, 0x10000e99, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000e99, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 499 | 0x666748 | (register, 0x4040, 8)((unique, 0x10001065, 8)) |  | (register, 0x4040, 8), (unique, 0x10001065, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 119 | **Edges:** 192

```mermaid
flowchart TD
    BB0["Block 0\n0x6661b4\n0x6661ec"]
    BB1["Block 1\n0x6661f0\n0x666200"]
    BB2["Block 2\n0x666204\n0x66621c"]
    BB3["Block 3\n0x666220\n0x666244"]
    BB4["Block 4\n0x666248\n0x666258"]
    BB5["Block 5\n0x66625c\n0x666274"]
    BB6["Block 6\n0x666278\n0x666280"]
    BB7["Block 7\n0x666284\n0x6662a8"]
    BB8["Block 8\n0x6662ac\n0x6662bc"]
    BB9["Block 9\n0x6662c0\n0x6662d8"]
    BB10["Block 10\n0x6662dc\n0x666300"]
    BB11["Block 11\n0x666304\n0x666314"]
    BB12["Block 12\n0x666318\n0x666330"]
    BB13["Block 13\n0x666334\n0x666354"]
    BB14["Block 14\n0x666358\n0x666368"]
    BB15["Block 15\n0x66636c\n0x666384"]
    BB16["Block 16\n0x666388\n0x6663ac"]
    BB17["Block 17\n0x6663b0\n0x6663c0"]
    BB18["Block 18\n0x6663c4\n0x6663dc"]
    BB19["Block 19\n0x6663e0\n0x666404"]
    BB20["Block 20\n0x666408\n0x666418"]
    BB21["Block 21\n0x66641c\n0x666434"]
    BB22["Block 22\n0x666438\n0x66645c"]
    BB23["Block 23\n0x666460\n0x666470"]
    BB24["Block 24\n0x666474\n0x66648c"]
    BB25["Block 25\n0x666490\n0x6664b4"]
    BB26["Block 26\n0x6664b8\n0x6664c8"]
    BB27["Block 27\n0x6664cc\n0x6664e4"]
    BB28["Block 28\n0x6664e8\n0x66650c"]
    BB29["Block 29\n0x666510\n0x666520"]
    BB30["Block 30\n0x666524\n0x66653c"]
    BB31["Block 31\n0x666540\n0x666560"]
    BB32["Block 32\n0x666564\n0x666574"]
    BB33["Block 33\n0x666578\n0x666590"]
    BB34["Block 34\n0x666594\n0x6665b8"]
    BB35["Block 35\n0x6665bc\n0x6665cc"]
    BB36["Block 36\n0x6665d0\n0x6665e8"]
    BB37["Block 37\n0x6665ec\n0x666610"]
    BB38["Block 38\n0x666614\n0x666624"]
    BB39["Block 39\n0x666628\n0x666640"]
    BB40["Block 40\n0x666644\n0x666668"]
    BB41["Block 41\n0x66666c\n0x66667c"]
    BB42["Block 42\n0x666680\n0x666698"]
    BB43["Block 43\n0x66669c\n0x6666c4"]
    BB44["Block 44\n0x6666c8\n0x6666d8"]
    BB45["Block 45\n0x6666dc\n0x6666f4"]
    BB46["Block 46\n0x6666f8\n0x666718"]
    BB47["Block 47\n0x66671c\n0x66672c"]
    BB48["Block 48\n0x666730\n0x666748"]
    BB49["Block 49\n0x66674c\n0x666774"]
    BB50["Block 50\n0x666778\n0x666788"]
    BB51["Block 51\n0x66678c\n0x6667a4"]
    BB52["Block 52\n0x6667a8\n0x6667c8"]
    BB53["Block 53\n0x6667cc\n0x6667dc"]
    BB54["Block 54\n0x6667e0\n0x6667f8"]
    BB55["Block 55\n0x6667fc\n0x66681c"]
    BB56["Block 56\n0x666820\n0x666830"]
    BB57["Block 57\n0x666834\n0x66684c"]
    BB58["Block 58\n0x666850\n0x666870"]
    BB59["Block 59\n0x666874\n0x666884"]
    BB60["Block 60\n0x666888\n0x66688c"]
    BB61["Block 61\n0x666e38\n0x666e58"]
    BB62["Block 62\n0x666e58\n0x666e58"]
    BB63["Block 63\n0x666e5c\n0x666e64"]
    BB64["Block 64\n0x666890\n0x6668b4"]
    BB65["Block 65\n0x6668b8\n0x6668c8"]
    BB66["Block 66\n0x6668cc\n0x6668e4"]
    BB67["Block 67\n0x6668e8\n0x66690c"]
    BB68["Block 68\n0x666910\n0x666920"]
    BB69["Block 69\n0x666924\n0x66693c"]
    BB70["Block 70\n0x666940\n0x666960"]
    BB71["Block 71\n0x666964\n0x666974"]
    BB72["Block 72\n0x666978\n0x666990"]
    BB73["Block 73\n0x666994\n0x6669b8"]
    BB74["Block 74\n0x6669bc\n0x6669cc"]
    BB75["Block 75\n0x6669d0\n0x6669e8"]
    BB76["Block 76\n0x6669ec\n0x666a10"]
    BB77["Block 77\n0x666a14\n0x666a24"]
    BB78["Block 78\n0x666a28\n0x666a40"]
    BB79["Block 79\n0x666a44\n0x666a68"]
    BB80["Block 80\n0x666a6c\n0x666a7c"]
    BB81["Block 81\n0x666a80\n0x666a98"]
    BB82["Block 82\n0x666a9c\n0x666ac0"]
    BB83["Block 83\n0x666ac4\n0x666ad4"]
    BB84["Block 84\n0x666ad8\n0x666af0"]
    BB85["Block 85\n0x666af4\n0x666b18"]
    BB86["Block 86\n0x666b1c\n0x666b2c"]
    BB87["Block 87\n0x666b30\n0x666b48"]
    BB88["Block 88\n0x666b4c\n0x666b70"]
    BB89["Block 89\n0x666b74\n0x666b84"]
    BB90["Block 90\n0x666b88\n0x666ba0"]
    BB91["Block 91\n0x666ba4\n0x666bc4"]
    BB92["Block 92\n0x666bc8\n0x666bd8"]
    BB93["Block 93\n0x666bdc\n0x666bf4"]
    BB94["Block 94\n0x666bf8\n0x666c1c"]
    BB95["Block 95\n0x666c20\n0x666c30"]
    BB96["Block 96\n0x666c34\n0x666c4c"]
    BB97["Block 97\n0x666c50\n0x666c70"]
    BB98["Block 98\n0x666c74\n0x666c84"]
    BB99["Block 99\n0x666c88\n0x666ca0"]
    BB100["Block 100\n0x666ca4\n0x666cc4"]
    BB101["Block 101\n0x666cc8\n0x666cd8"]
    BB102["Block 102\n0x666cdc\n0x666cf4"]
    BB103["Block 103\n0x666cf8\n0x666d18"]
    BB104["Block 104\n0x666d1c\n0x666d2c"]
    BB105["Block 105\n0x666d30\n0x666d48"]
    BB106["Block 106\n0x666d4c\n0x666d6c"]
    BB107["Block 107\n0x666d70\n0x666d80"]
    BB108["Block 108\n0x666d84\n0x666d9c"]
    BB109["Block 109\n0x666da0\n0x666da8"]
    BB110["Block 110\n0x666dc0\n0x666dc4"]
    BB111["Block 111\n0x666dac\n0x666db0"]
    BB112["Block 112\n0x666db4\n0x666dbc"]
    BB113["Block 113\n0x666dc8\n0x666dd8"]
    BB114["Block 114\n0x666ddc\n0x666dec"]
    BB115["Block 115\n0x666df0\n0x666dfc"]
    BB116["Block 116\n0x666e00\n0x666e10"]
    BB117["Block 117\n0x666e14\n0x666e34"]
    BB118["Block 118\n0x666e5c\n0x666e64"]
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
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB60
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
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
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
    BB46 -->|"branch false"| BB49
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB55
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB118
    BB64 -->|"branch false"| BB67
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB76
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB79
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB82
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB85
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB94
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB97
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB100
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB103
    BB100 -->|"branch true"| BB101
    BB101 -->|"branch false"| BB103
    BB101 -->|"branch true"| BB102
    BB102 -->|"fallthrough"| BB103
    BB103 -->|"branch false"| BB106
    BB103 -->|"branch true"| BB104
    BB104 -->|"branch false"| BB106
    BB104 -->|"branch true"| BB105
    BB105 -->|"fallthrough"| BB106
    BB106 -->|"branch false"| BB109
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB113
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB114
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"fallthrough"| BB115
    BB114 -->|"fallthrough"| BB115
    BB115 -->|"branch false"| BB118
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6661b4 | 0x6661ec | 0 | 2 |
| 1 | 0x6661f0 | 0x666200 | 1 | 2 |
| 2 | 0x666204 | 0x66621c | 1 | 1 |
| 3 | 0x666220 | 0x666244 | 3 | 2 |
| 4 | 0x666248 | 0x666258 | 1 | 2 |
| 5 | 0x66625c | 0x666274 | 1 | 1 |
| 6 | 0x666278 | 0x666280 | 3 | 2 |
| 7 | 0x666284 | 0x6662a8 | 1 | 2 |
| 8 | 0x6662ac | 0x6662bc | 1 | 2 |
| 9 | 0x6662c0 | 0x6662d8 | 1 | 1 |
| 10 | 0x6662dc | 0x666300 | 3 | 2 |
| 11 | 0x666304 | 0x666314 | 1 | 2 |
| 12 | 0x666318 | 0x666330 | 1 | 1 |
| 13 | 0x666334 | 0x666354 | 3 | 2 |
| 14 | 0x666358 | 0x666368 | 1 | 2 |
| 15 | 0x66636c | 0x666384 | 1 | 1 |
| 16 | 0x666388 | 0x6663ac | 3 | 2 |
| 17 | 0x6663b0 | 0x6663c0 | 1 | 2 |
| 18 | 0x6663c4 | 0x6663dc | 1 | 1 |
| 19 | 0x6663e0 | 0x666404 | 3 | 2 |
| 20 | 0x666408 | 0x666418 | 1 | 2 |
| 21 | 0x66641c | 0x666434 | 1 | 1 |
| 22 | 0x666438 | 0x66645c | 3 | 2 |
| 23 | 0x666460 | 0x666470 | 1 | 2 |
| 24 | 0x666474 | 0x66648c | 1 | 1 |
| 25 | 0x666490 | 0x6664b4 | 3 | 2 |
| 26 | 0x6664b8 | 0x6664c8 | 1 | 2 |
| 27 | 0x6664cc | 0x6664e4 | 1 | 1 |
| 28 | 0x6664e8 | 0x66650c | 3 | 2 |
| 29 | 0x666510 | 0x666520 | 1 | 2 |
| 30 | 0x666524 | 0x66653c | 1 | 1 |
| 31 | 0x666540 | 0x666560 | 3 | 2 |
| 32 | 0x666564 | 0x666574 | 1 | 2 |
| 33 | 0x666578 | 0x666590 | 1 | 1 |
| 34 | 0x666594 | 0x6665b8 | 3 | 2 |
| 35 | 0x6665bc | 0x6665cc | 1 | 2 |
| 36 | 0x6665d0 | 0x6665e8 | 1 | 1 |
| 37 | 0x6665ec | 0x666610 | 3 | 2 |
| 38 | 0x666614 | 0x666624 | 1 | 2 |
| 39 | 0x666628 | 0x666640 | 1 | 1 |
| 40 | 0x666644 | 0x666668 | 3 | 2 |
| 41 | 0x66666c | 0x66667c | 1 | 2 |
| 42 | 0x666680 | 0x666698 | 1 | 1 |
| 43 | 0x66669c | 0x6666c4 | 3 | 2 |
| 44 | 0x6666c8 | 0x6666d8 | 1 | 2 |
| 45 | 0x6666dc | 0x6666f4 | 1 | 1 |
| 46 | 0x6666f8 | 0x666718 | 3 | 2 |
| 47 | 0x66671c | 0x66672c | 1 | 2 |
| 48 | 0x666730 | 0x666748 | 1 | 1 |
| 49 | 0x66674c | 0x666774 | 3 | 2 |
| 50 | 0x666778 | 0x666788 | 1 | 2 |
| 51 | 0x66678c | 0x6667a4 | 1 | 1 |
| 52 | 0x6667a8 | 0x6667c8 | 3 | 2 |
| 53 | 0x6667cc | 0x6667dc | 1 | 2 |
| 54 | 0x6667e0 | 0x6667f8 | 1 | 1 |
| 55 | 0x6667fc | 0x66681c | 3 | 2 |
| 56 | 0x666820 | 0x666830 | 1 | 2 |
| 57 | 0x666834 | 0x66684c | 1 | 1 |
| 58 | 0x666850 | 0x666870 | 3 | 2 |
| 59 | 0x666874 | 0x666884 | 1 | 2 |
| 60 | 0x666888 | 0x66688c | 3 | 1 |
| 61 | 0x666e38 | 0x666e58 | 1 | 1 |
| 62 | 0x666e58 | 0x666e58 | 2 | 2 |
| 63 | 0x666e5c | 0x666e64 | 1 | 0 |
| 64 | 0x666890 | 0x6668b4 | 1 | 2 |
| 65 | 0x6668b8 | 0x6668c8 | 1 | 2 |
| 66 | 0x6668cc | 0x6668e4 | 1 | 1 |
| 67 | 0x6668e8 | 0x66690c | 3 | 2 |
| 68 | 0x666910 | 0x666920 | 1 | 2 |
| 69 | 0x666924 | 0x66693c | 1 | 1 |
| 70 | 0x666940 | 0x666960 | 3 | 2 |
| 71 | 0x666964 | 0x666974 | 1 | 2 |
| 72 | 0x666978 | 0x666990 | 1 | 1 |
| 73 | 0x666994 | 0x6669b8 | 3 | 2 |
| 74 | 0x6669bc | 0x6669cc | 1 | 2 |
| 75 | 0x6669d0 | 0x6669e8 | 1 | 1 |
| 76 | 0x6669ec | 0x666a10 | 3 | 2 |
| 77 | 0x666a14 | 0x666a24 | 1 | 2 |
| 78 | 0x666a28 | 0x666a40 | 1 | 1 |
| 79 | 0x666a44 | 0x666a68 | 3 | 2 |
| 80 | 0x666a6c | 0x666a7c | 1 | 2 |
| 81 | 0x666a80 | 0x666a98 | 1 | 1 |
| 82 | 0x666a9c | 0x666ac0 | 3 | 2 |
| 83 | 0x666ac4 | 0x666ad4 | 1 | 2 |
| 84 | 0x666ad8 | 0x666af0 | 1 | 1 |
| 85 | 0x666af4 | 0x666b18 | 3 | 2 |
| 86 | 0x666b1c | 0x666b2c | 1 | 2 |
| 87 | 0x666b30 | 0x666b48 | 1 | 1 |
| 88 | 0x666b4c | 0x666b70 | 3 | 2 |
| 89 | 0x666b74 | 0x666b84 | 1 | 2 |
| 90 | 0x666b88 | 0x666ba0 | 1 | 1 |
| 91 | 0x666ba4 | 0x666bc4 | 3 | 2 |
| 92 | 0x666bc8 | 0x666bd8 | 1 | 2 |
| 93 | 0x666bdc | 0x666bf4 | 1 | 1 |
| 94 | 0x666bf8 | 0x666c1c | 3 | 2 |
| 95 | 0x666c20 | 0x666c30 | 1 | 2 |
| 96 | 0x666c34 | 0x666c4c | 1 | 1 |
| 97 | 0x666c50 | 0x666c70 | 3 | 2 |
| 98 | 0x666c74 | 0x666c84 | 1 | 2 |
| 99 | 0x666c88 | 0x666ca0 | 1 | 1 |
| 100 | 0x666ca4 | 0x666cc4 | 3 | 2 |
| 101 | 0x666cc8 | 0x666cd8 | 1 | 2 |
| 102 | 0x666cdc | 0x666cf4 | 1 | 1 |
| 103 | 0x666cf8 | 0x666d18 | 3 | 2 |
| 104 | 0x666d1c | 0x666d2c | 1 | 2 |
| 105 | 0x666d30 | 0x666d48 | 1 | 1 |
| 106 | 0x666d4c | 0x666d6c | 3 | 2 |
| 107 | 0x666d70 | 0x666d80 | 1 | 2 |
| 108 | 0x666d84 | 0x666d9c | 1 | 1 |
| 109 | 0x666da0 | 0x666da8 | 3 | 2 |
| 110 | 0x666dc0 | 0x666dc4 | 1 | 1 |
| 111 | 0x666dac | 0x666db0 | 1 | 2 |
| 112 | 0x666db4 | 0x666dbc | 1 | 1 |
| 113 | 0x666dc8 | 0x666dd8 | 2 | 1 |
| 114 | 0x666ddc | 0x666dec | 1 | 1 |
| 115 | 0x666df0 | 0x666dfc | 2 | 2 |
| 116 | 0x666e00 | 0x666e10 | 1 | 2 |
| 117 | 0x666e14 | 0x666e34 | 1 | 0 |
| 118 | 0x666e5c | 0x666e64 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 117 | **Edges:** 192

```mermaid
flowchart TD
    BB0["Block 0\n0x6661b4\n0x6661ef"]
    BB1["Block 1\n0x6661f0\n0x666203"]
    BB2["Block 2\n0x666204\n0x66621f"]
    BB3["Block 3\n0x666220\n0x666247"]
    BB4["Block 4\n0x666248\n0x66625b"]
    BB5["Block 5\n0x66625c\n0x666277"]
    BB6["Block 6\n0x666278\n0x666283"]
    BB7["Block 7\n0x666284\n0x6662ab"]
    BB8["Block 8\n0x6662ac\n0x6662bf"]
    BB9["Block 9\n0x6662c0\n0x6662db"]
    BB10["Block 10\n0x6662dc\n0x666303"]
    BB11["Block 11\n0x666304\n0x666317"]
    BB12["Block 12\n0x666318\n0x666333"]
    BB13["Block 13\n0x666334\n0x666357"]
    BB14["Block 14\n0x666358\n0x66636b"]
    BB15["Block 15\n0x66636c\n0x666387"]
    BB16["Block 16\n0x666388\n0x6663af"]
    BB17["Block 17\n0x6663b0\n0x6663c3"]
    BB18["Block 18\n0x6663c4\n0x6663df"]
    BB19["Block 19\n0x6663e0\n0x666407"]
    BB20["Block 20\n0x666408\n0x66641b"]
    BB21["Block 21\n0x66641c\n0x666437"]
    BB22["Block 22\n0x666438\n0x66645f"]
    BB23["Block 23\n0x666460\n0x666473"]
    BB24["Block 24\n0x666474\n0x66648f"]
    BB25["Block 25\n0x666490\n0x6664b7"]
    BB26["Block 26\n0x6664b8\n0x6664cb"]
    BB27["Block 27\n0x6664cc\n0x6664e7"]
    BB28["Block 28\n0x6664e8\n0x66650f"]
    BB29["Block 29\n0x666510\n0x666523"]
    BB30["Block 30\n0x666524\n0x66653f"]
    BB31["Block 31\n0x666540\n0x666563"]
    BB32["Block 32\n0x666564\n0x666577"]
    BB33["Block 33\n0x666578\n0x666593"]
    BB34["Block 34\n0x666594\n0x6665bb"]
    BB35["Block 35\n0x6665bc\n0x6665cf"]
    BB36["Block 36\n0x6665d0\n0x6665eb"]
    BB37["Block 37\n0x6665ec\n0x666613"]
    BB38["Block 38\n0x666614\n0x666627"]
    BB39["Block 39\n0x666628\n0x666643"]
    BB40["Block 40\n0x666644\n0x66666b"]
    BB41["Block 41\n0x66666c\n0x66667f"]
    BB42["Block 42\n0x666680\n0x66669b"]
    BB43["Block 43\n0x66669c\n0x6666c7"]
    BB44["Block 44\n0x6666c8\n0x6666db"]
    BB45["Block 45\n0x6666dc\n0x6666f7"]
    BB46["Block 46\n0x6666f8\n0x66671b"]
    BB47["Block 47\n0x66671c\n0x66672f"]
    BB48["Block 48\n0x666730\n0x66674b"]
    BB49["Block 49\n0x66674c\n0x666777"]
    BB50["Block 50\n0x666778\n0x66678b"]
    BB51["Block 51\n0x66678c\n0x6667a7"]
    BB52["Block 52\n0x6667a8\n0x6667cb"]
    BB53["Block 53\n0x6667cc\n0x6667df"]
    BB54["Block 54\n0x6667e0\n0x6667fb"]
    BB55["Block 55\n0x6667fc\n0x66681f"]
    BB56["Block 56\n0x666820\n0x666833"]
    BB57["Block 57\n0x666834\n0x66684f"]
    BB58["Block 58\n0x666850\n0x666873"]
    BB59["Block 59\n0x666874\n0x666887"]
    BB60["Block 60\n0x666888\n0x66688f"]
    BB61["Block 61\n0x666890\n0x6668b7"]
    BB62["Block 62\n0x6668b8\n0x6668cb"]
    BB63["Block 63\n0x6668cc\n0x6668e7"]
    BB64["Block 64\n0x6668e8\n0x66690f"]
    BB65["Block 65\n0x666910\n0x666923"]
    BB66["Block 66\n0x666924\n0x66693f"]
    BB67["Block 67\n0x666940\n0x666963"]
    BB68["Block 68\n0x666964\n0x666977"]
    BB69["Block 69\n0x666978\n0x666993"]
    BB70["Block 70\n0x666994\n0x6669bb"]
    BB71["Block 71\n0x6669bc\n0x6669cf"]
    BB72["Block 72\n0x6669d0\n0x6669eb"]
    BB73["Block 73\n0x6669ec\n0x666a13"]
    BB74["Block 74\n0x666a14\n0x666a27"]
    BB75["Block 75\n0x666a28\n0x666a43"]
    BB76["Block 76\n0x666a44\n0x666a6b"]
    BB77["Block 77\n0x666a6c\n0x666a7f"]
    BB78["Block 78\n0x666a80\n0x666a9b"]
    BB79["Block 79\n0x666a9c\n0x666ac3"]
    BB80["Block 80\n0x666ac4\n0x666ad7"]
    BB81["Block 81\n0x666ad8\n0x666af3"]
    BB82["Block 82\n0x666af4\n0x666b1b"]
    BB83["Block 83\n0x666b1c\n0x666b2f"]
    BB84["Block 84\n0x666b30\n0x666b4b"]
    BB85["Block 85\n0x666b4c\n0x666b73"]
    BB86["Block 86\n0x666b74\n0x666b87"]
    BB87["Block 87\n0x666b88\n0x666ba3"]
    BB88["Block 88\n0x666ba4\n0x666bc7"]
    BB89["Block 89\n0x666bc8\n0x666bdb"]
    BB90["Block 90\n0x666bdc\n0x666bf7"]
    BB91["Block 91\n0x666bf8\n0x666c1f"]
    BB92["Block 92\n0x666c20\n0x666c33"]
    BB93["Block 93\n0x666c34\n0x666c4f"]
    BB94["Block 94\n0x666c50\n0x666c73"]
    BB95["Block 95\n0x666c74\n0x666c87"]
    BB96["Block 96\n0x666c88\n0x666ca3"]
    BB97["Block 97\n0x666ca4\n0x666cc7"]
    BB98["Block 98\n0x666cc8\n0x666cdb"]
    BB99["Block 99\n0x666cdc\n0x666cf7"]
    BB100["Block 100\n0x666cf8\n0x666d1b"]
    BB101["Block 101\n0x666d1c\n0x666d2f"]
    BB102["Block 102\n0x666d30\n0x666d4b"]
    BB103["Block 103\n0x666d4c\n0x666d6f"]
    BB104["Block 104\n0x666d70\n0x666d83"]
    BB105["Block 105\n0x666d84\n0x666d9f"]
    BB106["Block 106\n0x666da0\n0x666dab"]
    BB107["Block 107\n0x666dac\n0x666db3"]
    BB108["Block 108\n0x666db4\n0x666dbf"]
    BB109["Block 109\n0x666dc0\n0x666dc7"]
    BB110["Block 110\n0x666dc8\n0x666ddb"]
    BB111["Block 111\n0x666ddc\n0x666def"]
    BB112["Block 112\n0x666df0\n0x666dff"]
    BB113["Block 113\n0x666e00\n0x666e13"]
    BB114["Block 114\n0x666e14\n0x666e37"]
    BB115["Block 115\n0x666e38\n0x666e5b"]
    BB116["Block 116\n0x666e5c\n0x666e67"]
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
    BB6 -->|"CONDITIONAL JUMP"| BB60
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
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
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
    BB28 -->|"CONDITIONAL JUMP"| BB31
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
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
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB52
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB115
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB116
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB73
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB76
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB79
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB79
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB85
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB88
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB91
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB94
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB97
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB100
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB100
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB103
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB106
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB106
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB109
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"CONDITIONAL JUMP"| BB111
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"UNCONDITIONAL JUMP"| BB110
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB112
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"CONDITIONAL JUMP"| BB116
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"CONDITIONAL JUMP"| BB116
    BB113 -->|"FALL THROUGH"| BB114
    BB115 -->|"CONDITIONAL JUMP"| BB61
    BB115 -->|"FALL THROUGH"| BB116
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6661b4 | 0x6661ef | 15 |
| 1 | 0x6661f0 | 0x666203 | 5 |
| 2 | 0x666204 | 0x66621f | 7 |
| 3 | 0x666220 | 0x666247 | 10 |
| 4 | 0x666248 | 0x66625b | 5 |
| 5 | 0x66625c | 0x666277 | 7 |
| 6 | 0x666278 | 0x666283 | 3 |
| 7 | 0x666284 | 0x6662ab | 10 |
| 8 | 0x6662ac | 0x6662bf | 5 |
| 9 | 0x6662c0 | 0x6662db | 7 |
| 10 | 0x6662dc | 0x666303 | 10 |
| 11 | 0x666304 | 0x666317 | 5 |
| 12 | 0x666318 | 0x666333 | 7 |
| 13 | 0x666334 | 0x666357 | 9 |
| 14 | 0x666358 | 0x66636b | 5 |
| 15 | 0x66636c | 0x666387 | 7 |
| 16 | 0x666388 | 0x6663af | 10 |
| 17 | 0x6663b0 | 0x6663c3 | 5 |
| 18 | 0x6663c4 | 0x6663df | 7 |
| 19 | 0x6663e0 | 0x666407 | 10 |
| 20 | 0x666408 | 0x66641b | 5 |
| 21 | 0x66641c | 0x666437 | 7 |
| 22 | 0x666438 | 0x66645f | 10 |
| 23 | 0x666460 | 0x666473 | 5 |
| 24 | 0x666474 | 0x66648f | 7 |
| 25 | 0x666490 | 0x6664b7 | 10 |
| 26 | 0x6664b8 | 0x6664cb | 5 |
| 27 | 0x6664cc | 0x6664e7 | 7 |
| 28 | 0x6664e8 | 0x66650f | 10 |
| 29 | 0x666510 | 0x666523 | 5 |
| 30 | 0x666524 | 0x66653f | 7 |
| 31 | 0x666540 | 0x666563 | 9 |
| 32 | 0x666564 | 0x666577 | 5 |
| 33 | 0x666578 | 0x666593 | 7 |
| 34 | 0x666594 | 0x6665bb | 10 |
| 35 | 0x6665bc | 0x6665cf | 5 |
| 36 | 0x6665d0 | 0x6665eb | 7 |
| 37 | 0x6665ec | 0x666613 | 10 |
| 38 | 0x666614 | 0x666627 | 5 |
| 39 | 0x666628 | 0x666643 | 7 |
| 40 | 0x666644 | 0x66666b | 10 |
| 41 | 0x66666c | 0x66667f | 5 |
| 42 | 0x666680 | 0x66669b | 7 |
| 43 | 0x66669c | 0x6666c7 | 11 |
| 44 | 0x6666c8 | 0x6666db | 5 |
| 45 | 0x6666dc | 0x6666f7 | 7 |
| 46 | 0x6666f8 | 0x66671b | 9 |
| 47 | 0x66671c | 0x66672f | 5 |
| 48 | 0x666730 | 0x66674b | 7 |
| 49 | 0x66674c | 0x666777 | 11 |
| 50 | 0x666778 | 0x66678b | 5 |
| 51 | 0x66678c | 0x6667a7 | 7 |
| 52 | 0x6667a8 | 0x6667cb | 9 |
| 53 | 0x6667cc | 0x6667df | 5 |
| 54 | 0x6667e0 | 0x6667fb | 7 |
| 55 | 0x6667fc | 0x66681f | 9 |
| 56 | 0x666820 | 0x666833 | 5 |
| 57 | 0x666834 | 0x66684f | 7 |
| 58 | 0x666850 | 0x666873 | 9 |
| 59 | 0x666874 | 0x666887 | 5 |
| 60 | 0x666888 | 0x66688f | 2 |
| 61 | 0x666890 | 0x6668b7 | 10 |
| 62 | 0x6668b8 | 0x6668cb | 5 |
| 63 | 0x6668cc | 0x6668e7 | 7 |
| 64 | 0x6668e8 | 0x66690f | 10 |
| 65 | 0x666910 | 0x666923 | 5 |
| 66 | 0x666924 | 0x66693f | 7 |
| 67 | 0x666940 | 0x666963 | 9 |
| 68 | 0x666964 | 0x666977 | 5 |
| 69 | 0x666978 | 0x666993 | 7 |
| 70 | 0x666994 | 0x6669bb | 10 |
| 71 | 0x6669bc | 0x6669cf | 5 |
| 72 | 0x6669d0 | 0x6669eb | 7 |
| 73 | 0x6669ec | 0x666a13 | 10 |
| 74 | 0x666a14 | 0x666a27 | 5 |
| 75 | 0x666a28 | 0x666a43 | 7 |
| 76 | 0x666a44 | 0x666a6b | 10 |
| 77 | 0x666a6c | 0x666a7f | 5 |
| 78 | 0x666a80 | 0x666a9b | 7 |
| 79 | 0x666a9c | 0x666ac3 | 10 |
| 80 | 0x666ac4 | 0x666ad7 | 5 |
| 81 | 0x666ad8 | 0x666af3 | 7 |
| 82 | 0x666af4 | 0x666b1b | 10 |
| 83 | 0x666b1c | 0x666b2f | 5 |
| 84 | 0x666b30 | 0x666b4b | 7 |
| 85 | 0x666b4c | 0x666b73 | 10 |
| 86 | 0x666b74 | 0x666b87 | 5 |
| 87 | 0x666b88 | 0x666ba3 | 7 |
| 88 | 0x666ba4 | 0x666bc7 | 9 |
| 89 | 0x666bc8 | 0x666bdb | 5 |
| 90 | 0x666bdc | 0x666bf7 | 7 |
| 91 | 0x666bf8 | 0x666c1f | 10 |
| 92 | 0x666c20 | 0x666c33 | 5 |
| 93 | 0x666c34 | 0x666c4f | 7 |
| 94 | 0x666c50 | 0x666c73 | 9 |
| 95 | 0x666c74 | 0x666c87 | 5 |
| 96 | 0x666c88 | 0x666ca3 | 7 |
| 97 | 0x666ca4 | 0x666cc7 | 9 |
| 98 | 0x666cc8 | 0x666cdb | 5 |
| 99 | 0x666cdc | 0x666cf7 | 7 |
| 100 | 0x666cf8 | 0x666d1b | 9 |
| 101 | 0x666d1c | 0x666d2f | 5 |
| 102 | 0x666d30 | 0x666d4b | 7 |
| 103 | 0x666d4c | 0x666d6f | 9 |
| 104 | 0x666d70 | 0x666d83 | 5 |
| 105 | 0x666d84 | 0x666d9f | 7 |
| 106 | 0x666da0 | 0x666dab | 3 |
| 107 | 0x666dac | 0x666db3 | 2 |
| 108 | 0x666db4 | 0x666dbf | 3 |
| 109 | 0x666dc0 | 0x666dc7 | 2 |
| 110 | 0x666dc8 | 0x666ddb | 5 |
| 111 | 0x666ddc | 0x666def | 5 |
| 112 | 0x666df0 | 0x666dff | 4 |
| 113 | 0x666e00 | 0x666e13 | 5 |
| 114 | 0x666e14 | 0x666e37 | 9 |
| 115 | 0x666e38 | 0x666e5b | 9 |
| 116 | 0x666e5c | 0x666e67 | 3 |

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
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 13 | 14 |
| 14 | 15 |
| 13 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 20 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 28 | 29 |
| 29 | 30 |
| 28 | 31 |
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
| 46 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 52 | 53 |
| 53 | 54 |
| 52 | 55 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 58 | 59 |
| 6 | 60 |
| 59 | 61 |
| 6 | 62 |
| 62 | 64 |
| 64 | 65 |
| 65 | 66 |
| 64 | 67 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 70 | 71 |
| 71 | 72 |
| 70 | 73 |
| 73 | 74 |
| 74 | 75 |
| 73 | 76 |
| 76 | 77 |
| 77 | 78 |
| 76 | 79 |
| 79 | 80 |
| 80 | 81 |
| 79 | 82 |
| 82 | 83 |
| 83 | 84 |
| 82 | 85 |
| 85 | 86 |
| 86 | 87 |
| 85 | 88 |
| 88 | 89 |
| 89 | 90 |
| 88 | 91 |
| 91 | 92 |
| 92 | 93 |
| 91 | 94 |
| 94 | 95 |
| 95 | 96 |
| 94 | 97 |
| 97 | 98 |
| 98 | 99 |
| 97 | 100 |
| 100 | 101 |
| 101 | 102 |
| 100 | 103 |
| 103 | 104 |
| 104 | 105 |
| 103 | 106 |
| 106 | 107 |
| 107 | 108 |
| 106 | 109 |
| 109 | 110 |
| 109 | 111 |
| 111 | 112 |
| 109 | 113 |
| 111 | 114 |
| 109 | 115 |
| 115 | 116 |
| 116 | 117 |
| 62 | 118 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | cinfo | typedef j_compress_ptr jpeg_compress_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000438, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000478, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000ff5, 8) |
| global_write | addr: (unique, 0x100004d0, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000510, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000550, 8) |
| global_write | addr: (register, 0x4048, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    write_file_header["write_file_header"]
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
    None_callee[""]
    write_file_header --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6661f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66621c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666250` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666274` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6662b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6662d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66630c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666330` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666360` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666384` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6663b8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6663dc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666410` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666434` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666468` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66648c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6664c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6664e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666518` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66653c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66656c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666590` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6665c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6665e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66661c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666640` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666674` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666698` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6666d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6666f4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666724` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666748` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666780` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6667a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6667d4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6667f8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666828` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66684c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66687c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6668c0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6668e4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666918` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66693c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x66696c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666990` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6669c4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6669e8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666a1c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666a40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666a74` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666a98` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666acc` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666af0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666b24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666b48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666b7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666ba0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666bd0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666bf4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666c28` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666c4c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666c7c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666ca0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666cd0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666cf4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666d24` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666d48` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666d78` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666d9c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666e08` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x666e34` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x666e50` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87b8c0` | — | — | INDIRECTION | No | Yes |
| `0x8dd3a0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | write_file_header | — | WRITE | Yes | Yes |
